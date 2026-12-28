:root {
  --bg: #faf9f6;
  --surface: #ffffff;
  --text: #1f2421;
  --muted: #5a635d;
  --accent: #2f5d50;
  --accent-dark: #23473d;
  --border: #e5e3dc;
}

* {
  box-sizing: border-box;
  margin: 0;
  padding: 0;
}

body {
  font-family: system-ui, -apple-system, sans-serif;
  background: var(--bg);
  color: var(--text);
  line-height: 1.6;
}

.hero {
  background: var(--accent);
  color: #fff;
  padding: 1.5rem 5% 4rem;
}

.nav {
  display: flex;
  justify-content: space-between;
  align-items: center;
  max-width: 1000px;
  margin: 0 auto 3.5rem;
}

.logo {
  font-weight: 700;
  font-size: 1.2rem;
}

.nav-links a {
  color: #fff;
  text-decoration: none;
  margin-left: 1.25rem;
  font-size: 0.95rem;
}

.hero-content {
  max-width: 650px;
  margin: 0 auto;
  text-align: center;
}

.hero-content h1 {
  font-size: clamp(1.9rem, 4vw, 2.8rem);
  margin-bottom: 1rem;
  line-height: 1.2;
}

.hero-content p {
  opacity: 0.9;
  margin-bottom: 1.75rem;
}

.btn {
  display: inline-block;
  background: #fff;
  color: var(--accent-dark);
  padding: 0.75rem 1.5rem;
  border-radius: 6px;
  text-decoration: none;
  font-weight: 600;
}

.section {
  max-width: 1000px;
  margin: 0 auto;
  padding: 3.5rem 5%;
  text-align: center;
}

.section.alt {
  background: #f1efe9;
  max-width: 100%;
}

.section h2 {
  font-size: 1.75rem;
  margin-bottom: 1.25rem;
}

.filters {
  margin-bottom: 2rem;
  display: flex;
  justify-content: center;
  gap: 0.75rem;
}

.filter-btn {
  padding: 0.5rem 1.1rem;
  border: 1px solid var(--accent);
  background: transparent;
  color: var(--accent);
  border-radius: 999px;
  cursor: pointer;
  font-weight: 500;
}

.filter-btn.active {
  background: var(--accent);
  color: #fff;
}

.grid {
  display: grid;
  grid-template-columns: repeat(auto-fit, minmax(220px, 1fr));
  gap: 1.25rem;
  text-align: left;
}

.card {
  background: var(--surface);
  border: 1px solid var(--border);
  border-radius: 10px;
  padding: 1.25rem;
}

.card h3 {
  margin-bottom: 0.4rem;
}

.card p {
  color: var(--muted);
  font-size: 0.92rem;
  margin-bottom: 0.75rem;
}

.price {
  font-weight: 700;
  color: var(--accent);
}

.footer {
  text-align: center;
  padding: 2rem 5%;
  color: var(--muted);
  font-size: 0.9rem;
  border-top: 1px solid var(--border);
}
