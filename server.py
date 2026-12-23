import subprocess
from http.server import SimpleHTTPRequestHandler, HTTPServer
from urllib.parse import urlparse, parse_qs

class Handler(SimpleHTTPRequestHandler):
    def do_GET(self):
        parsed = urlparse(self.path)
        params = parse_qs(parsed.query)

        if parsed.path == "/api/add":
            y = params["year"][0]
            m = params["month"][0]
            c = params["category"][0]
            a = params["amount"][0]
            out = subprocess.check_output(["./expense", "add", y, m, c, a], text=True)
            self._send_text(out)
        elif parsed.path == "/api/list":
            out = subprocess.check_output(["./expense", "list"], text=True)
            self._send_text(out)
        elif parsed.path == "/api/total":
            y = params["year"][0]
            m = params["month"][0]
            out = subprocess.check_output(["./expense", "total", y, m], text=True)
            self._send_text(out)
        else:
            super().do_GET()

    def _send_text(self, text):
        self.send_response(200)
        self.send_header("Content-Type", "text/plain")
        self.end_headers()
        self.wfile.write(text.encode())

print("Running at http://localhost:8000")
HTTPServer(("localhost", 8000), Handler).serve_forever()