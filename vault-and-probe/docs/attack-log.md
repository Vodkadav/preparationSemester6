# Attack & Defend log

One entry per vulnerability. This file is a portfolio artifact — write it well.

## Template
### <CWE / OWASP name> — e.g. SQL Injection (CWE-89)
- **Where:** endpoint / parameter
- **Exploit (vulnerable branch):** the request you sent + what it leaked (screenshot)
- **Root cause:** why it worked
- **Fix (main branch):** the change (parameterised query / output encoding / ...)
- **Verify:** the same exploit now fails (screenshot)
- **Lesson:** one sentence

---
(add entries for: SQLi · stored XSS · CSRF · auth/session findings · scan results)
