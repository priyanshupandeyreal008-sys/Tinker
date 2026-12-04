<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>My Portfolio</title>
    <style>
        * { box-sizing: border-box; }
        body { margin: 0; font-family: Arial, sans-serif; color: #243447;
               background: #f5f7fa; line-height: 1.6; }
        header { background: #172b4d; color: white; padding: 28px 8%;
                display: flex; justify-content: space-between; align-items: center;
                flex-wrap: wrap; }
        nav { display: flex; gap: 18px; flex-wrap: wrap; }
        nav a { color: white; text-decoration: none; }
        main { max-width: 1000px; margin: auto; padding: 24px; }
        section { background: white; padding: 24px; margin: 18px 0;
                  border-radius: 12px; }
        .projects { display: flex; flex-wrap: wrap; gap: 16px; }
        .project { flex: 1 1 220px; background: #eef3f8; padding: 16px;
                   border-radius: 8px; }
        .project img { width: 100%; height: 130px; object-fit: cover;
                       border-radius: 6px; }
        label { display: block; margin-top: 12px; }
        input, textarea { width: 100%; padding: 10px; margin-top: 5px; }
        button { background: #24527a; color: white; border: 0;
                 padding: 11px 18px; margin-top: 12px; border-radius: 5px; }
        footer { text-align: center; background: #172b4d; color: white; padding: 15px; }
        @media (max-width: 600px) {
            header { display: block; padding: 20px; }
            nav { margin-top: 12px; gap: 12px; }
            main { padding: 12px; }
            section { padding: 16px; }
        }
    </style>
</head>
<body>
    <header>
        <div>
            <h1>My Portfolio</h1>
            <p>Student | Learner | Creative Thinker</p>
        </div>
        <nav>
            <a href="#about">About</a>
            <a href="#skills">Skills</a>
            <a href="#projects">Projects</a>
            <a href="#contact">Contact</a>
        </nav>
    </header>
 
    <main>
        <section id="about">
            <h2>About Me</h2>
            <p>Hello! I am a student interested in technology, design and learning new skills.
               This website presents my work and interests.</p>
        </section>
 
        <section id="skills">
            <h2>My Skills</h2>
            <ul>
                <li>HTML and CSS</li>
                <li>Programming fundamentals</li>
                <li>Presentation and creative design</li>
            </ul>
        </section>
 
        <section id="projects">
            <h2>My Projects</h2>
            <div class="projects">
                <article class="project">
                    <img src="https://placehold.co/400x200?text=Project+One"
                         alt="Project one preview">
                    <h3>Project One</h3>
                    <p>A short description of my first project.</p>
                </article>
                <article class="project">
                    <img src="https://placehold.co/400x200?text=Project+Two"
                         alt="Project two preview">
                    <h3>Project Two</h3>
                    <p>A short description of my second project.</p>
                </article>
                <article class="project">
                    <img src="https://placehold.co/400x200?text=Project+Three"
                         alt="Project three preview">
                    <h3>Project Three</h3>
                    <p>A short description of my third project.</p>
                </article>
            </div>
        </section>
 
        <section id="contact">
            <h2>Contact Me</h2>
            <form action="mailto:yourname@example.com" method="post" enctype="text/plain">
                <label for="name">Name</label>
                <input id="name" name="name" type="text" required>
                <label for="email">Email</label>
                <input id="email" name="email" type="email" required>
                <label for="message">Message</label>
                <textarea id="message" name="message" rows="4" required></textarea>
                <button type="submit">Send Message</button>
            </form>
            <p>Note: This sample contact form uses the visitor's email application.
               A real website needs a server-side form service.</p>
        </section>
    </main>
 
    <footer>&copy; 2026 My Portfolio</footer>
</body>
</html>
