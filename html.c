<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <!-- This meta tag is essential for responsive design -->
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>The Sweet Crumb | Artisan Bakery</title>
    
    <!-- Load Google Fonts -->
    <link rel="preconnect" href="https://fonts.googleapis.com">
    <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
    <link href="https://fonts.googleapis.com/css2?family=Lora:ital,wght@0,400..700;1,400..700&family=Inter:wght@400;500;700&display=swap" rel="stylesheet">

    <!-- All CSS is contained in this <style> tag -->
    <style>
        /* --- 1. CSS Variables & Global Reset --- */
        
        /* Define the color palette and fonts for easy changes */
        :root {
            --color-primary: #8B4513; /* A rich, saddle brown */
            --color-secondary: #FDF8F0; /* A very light, creamy beige */
            --color-accent: #D2B48C; /* A soft, tan accent */
            --color-text: #4A3C31; /* A dark, warm brown for text */
            --font-heading: 'Lora', serif;
            --font-body: 'Inter', sans-serif;
        }

        /* A modern CSS reset */
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }

        html {
            /* This enables smooth scrolling when clicking nav links */
            scroll-behavior: smooth;
        }

        body {
            font-family: var(--font-body);
            color: var(--color-text);
            background-color: #FFFFFF;
            line-height: 1.6;
        }

        img {
            max-width: 100%;
            height: auto;
            display: block;
            border-radius: 8px; /* Rounded corners for all images */
        }

        h1, h2, h3, h4, h5, h6 {
            font-family: var(--font-heading);
            color: var(--color-primary);
            margin-bottom: 1rem;
        }

        p {
            margin-bottom: 1rem;
        }

        /* Reusable container for centered content */
        .container {
            max-width: 1100px;
            margin: 0 auto;
            padding: 0 1.5rem;
        }

        /* --- 2. Header & Navigation --- */
        .main-header {
            background-color: #FFFFFF;
            border-bottom: 1px solid #E0E0E0;
            padding: 1rem 0;
            /* Sticky header that stays at the top */
            position: sticky;
            top: 0;
            z-index: 100;
        }

        .main-header .container {
            display: flex;
            justify-content: space-between;
            align-items: center;
        }

        .logo {
            font-family: var(--font-heading);
            font-size: 1.75rem;
            font-weight: 700;
            color: var(--color-primary);
            text-decoration: none;
        }

        .nav-links {
            list-style: none;
            display: flex;
            gap: 2rem;
        }

        .nav-links li a {
            text-decoration: none;
            color: var(--color-text);
            font-weight: 500;
            transition: color 0.3s ease;
        }

        .nav-links li a:hover {
            color: var(--color-primary);
        }

        /* Hamburger menu icon - hidden on desktop */
        .hamburger-menu {
            display: none;
            cursor: pointer;
            width: 28px;
            height: 22px;
            flex-direction: column;
            justify-content: space-between;
        }

        .hamburger-menu .bar {
            height: 3px;
            width: 100%;
            background-color: var(--color-primary);
            border-radius: 2px;
            transition: all 0.3s ease;
        }

        /* --- 3. Page Sections --- */
        section {
            /* Generous padding for a minimal, clean look */
            padding: 5rem 0;
        }

        /* Alternate section background color for visual separation */
        section:nth-of-type(even) {
            background-color: var(--color-secondary);
        }

        /* Hero (Home) Section */
        #home {
            display: flex;
            align-items: center;
            justify-content: center;
            text-align: center;
            min-height: 80vh;
            background-color: var(--color-secondary);
            padding: 2rem;
            /* --- NEW: Added for floating items --- */
            position: relative;
            overflow: hidden; /* Keeps items contained */
        }
        
        .hero-content {
            /* --- NEW: Added for floating items --- */
            position: relative;
            z-index: 2; /* Ensures text is on top */
        }

        .hero-content h1 {
            font-size: 3.5rem;
            line-height: 1.2;
        }

        .hero-content p {
            font-size: 1.25rem;
            margin-bottom: 2rem;
        }

        .cta-button {
            display: inline-block;
            background-color: var(--color-primary);
            color: #FFFFFF;
            padding: 0.8rem 1.8rem;
            border-radius: 50px; /* Pill-shaped button */
            text-decoration: none;
            font-weight: 500;
            font-size: 1rem;
            transition: transform 0.3s ease, background-color 0.3s ease;
        }

        .cta-button:hover {
            background-color: #6a340c; /* Darker brown on hover */
            transform: translateY(-3px); /* Lifts the button slightly */
        }
        
        /* Section Heading */
        .section-title {
            text-align: center;
            font-size: 2.5rem;
            margin-bottom: 3rem;
        }

        /* Menu Section */
        .menu-grid {
            display: grid;
            /* This creates a responsive grid: */
            /* - It fits as many 300px columns as it can */
            /* - It grows them to fill the space (1fr) */
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 2rem;
        }

        .menu-item {
            background-color: #FFFFFF;
            border-radius: 8px;
            box-shadow: 0 4px 12px rgba(0, 0, 0, 0.05);
            overflow: hidden; /* Keeps image corners rounded */
            transition: transform 0.3s ease, box-shadow 0.3s ease;
            
            /* --- UPDATED: Scroll Transition Start State (Swipe from left) --- */
            opacity: 0;
            transform: translateX(-50px); /* CHANGED */
            /* We'll add a 'is-visible' class with JS */
            transition: opacity 0.5s ease-out, transform 0.5s ease-out; /* UPDATED */
            transition-delay: 0.1s; /* Base delay */
        }
        
        /* --- UPDATED: Scroll Transition End State --- */
        .menu-item.is-visible {
            opacity: 1;
            transform: translateX(0); /* CHANGED */
        }
        
        /* --- NEW: Staggered "one by one" animation delays --- */
        .menu-item:nth-child(2) {
            transition-delay: 0.2s;
        }
        .menu-item:nth-child(3) {
            transition-delay: 0.3s;
        }
        .menu-item:nth-child(4) {
            transition-delay: 0.4s;
        }
        .menu-item:nth-child(5) {
            transition-delay: 0.5s;
        }
        .menu-item:nth-child(6) {
            transition-delay: 0.6s;
        }
        
        /* --- NEW: Add subtle zoom effect to image on hover --- */
        .menu-item img {
            transition: transform 0.3s ease;
        }

        .menu-item:hover img {
            transform: scale(1.05);
        }

        .menu-item:hover {
            transform: translateY(-5px);
            box-shadow: 0 6px 16px rgba(0, 0, 0, 0.1);
        }

        .menu-item-content {
            padding: 1.5rem;
        }
        
        .menu-item-content h3 {
            font-size: 1.5rem;
        }
        
        .menu-item-content .price {
            font-size: 1.2rem;
            font-weight: 700;
            color: var(--color-primary);
            margin-top: 0.5rem;
        }

        /* About Section */
        #about .container {
            /* Center the text and limit its width for readability */
            max-width: 800px;
            text-align: center;
        }

        /* Contact Section */
        #contact .container {
            max-width: 800px;
            text-align: center;
        }
        
        .contact-info p {
            font-size: 1.1rem;
            line-height: 1.8;
            margin-bottom: 0.5rem;
        }

        /* --- 4. Footer --- */
        .main-footer {
            background-color: var(--color-text);
            color: var(--color-secondary);
            text-align: center;
            padding: 2rem 0;
            margin-top: 3rem;
        }

        /* --- 5. Responsive Design (Mobile-First) --- */
        
        /* This media query targets tablets and desktops */
        @media (max-width: 768px) {
            .logo {
                font-size: 1.5rem;
            }

            /* Show the hamburger menu */
            .hamburger-menu {
                display: flex;
            }

            /* Hide the desktop navigation */
            .nav-links {
                /* Position it off-screen to the right */
                position: fixed;
                top: 65px; /* Height of the header */
                right: -100%;
                
                background-color: #FFFFFF;
                width: 80%;
                height: 100vh;
                
                /* Change flex to column for mobile nav */
                flex-direction: column;
                align-items: center;
                gap: 1rem;
                padding-top: 3rem;
                
                box-shadow: -5px 0 15px rgba(0, 0, 0, 0.1);
                transition: right 0.3s ease-in-out;
            }

            /* This class will be toggled by JavaScript */
            .nav-links.active {
                right: 0;
            }
            
            .nav-links li a {
                font-size: 1.2rem; /* Make tap targets larger */
            }
            
            /* Animate hamburger to an 'X' */
            .hamburger-menu.active .bar:nth-child(1) {
                transform: translateY(9px) rotate(45deg);
            }
            .hamburger-menu.active .bar:nth-child(2) {
                opacity: 0;
            }
            .hamburger-menu.active .bar:nth-child(3) {
                transform: translateY(-9px) rotate(-45deg);
            }

            /* Adjust hero text for smaller screens */
            .hero-content h1 {
                font-size: 2.5rem;
            }
            .hero-content p {
                font-size: 1.1rem;
            }
            
            section {
                padding: 3rem 0;
            }
        }
        
        /* --- 6. NEW: Floating Animation Styles --- */

        .floating-items {
            position: absolute;
            top: 0;
            left: 0;
            width: 100%;
            height: 100%;
            z-index: 1; /* Behind hero content */
            pointer-events: none; /* Allows clicking through */
        }

        .float-wrapper {
            position: absolute;
            /* This transition smooths the JS-driven parallax movement */
            transition: transform 0.2s ease-out;
        }

        .float-item {
            font-size: 3rem; /* Size of the emoji */
            opacity: 0.3; /* Make them subtle */
            /* This animation handles the "bobbing" */
            animation: float 6s ease-in-out infinite;
        }

        /* Keyframe animation for bobbing */
        @keyframes float {
            0% { transform: translateY(0px) rotate(0deg); }
            50% { transform: translateY(-20px) rotate(15deg); }
            100% { transform: translateY(0px) rotate(0deg); }
        }

        /* Position and stagger the items */
        .float-wrapper:nth-child(1) { top: 10%; left: 15%; }
        .float-wrapper:nth-child(2) { top: 60%; left: 10%; }
        .float-wrapper:nth-child(3) { top: 20%; left: 80%; }
        .float-wrapper:nth-child(4) { top: 70%; left: 75%; }
        .float-wrapper:nth-child(5) { top: 40%; left: 45%; }

        /* Vary animations for a more natural look */
        .float-wrapper:nth-child(2) .float-item {
            font-size: 4rem;
            animation-duration: 8s;
            animation-delay: 1s;
        }
        .float-wrapper:nth-child(3) .float-item {
            font-size: 2.5rem;
            animation-duration: 5s;
            animation-delay: 0.5s;
        }
        .float-wrapper:nth-child(4) .float-item {
            font-size: 3.5rem;
            animation-duration: 7s;
            animation-delay: 2s;
        }
         .float-wrapper:nth-child(5) .float-item {
            font-size: 2rem;
            animation-duration: 6s;
            animation-delay: 1.5s;
        }
        
        /* Hide floating items on mobile to save performance */
        @media (max-width: 768px) {
            .floating-items {
                display: none;
            }
        }

    </style>
</head>
<body>

    <!-- Header & Navigation -->
    <header class="main-header">
        <div class="container">
            <a href="#home" class="logo">The Sweet Crumb</a>
            
            <nav>
                <ul class="nav-links" id="nav-menu">
                    <li><a href="#home">Home</a></li>
                    <li><a href="#menu">Menu</a></li>
                    <li><a href="#about">About</a></li>
                    <li><a href="#contact">Contact</a></li>
                </ul>
            </nav>
            
            <!-- Hamburger menu button -->
            <div class="hamburger-menu" id="hamburger-button">
                <div class="bar"></div>
                <div class="bar"></div>
                <div class="bar"></div>
            </div>
        </div>
    </header>

    <!-- Main content area -->
    <main>

        <!-- Home / Hero Section -->
        <section id="home">
            <!-- NEW: Floating items for background animation -->
            <div class="floating-items">
                <div class="float-wrapper" data-depth="0.1">
                    <span class="float-item">🥐</span>
                </div>
                <div class="float-wrapper" data-depth="0.05">
                    <span class="float-item">🍞</span>
                </div>
                <div class="float-wrapper" data-depth="0.15">
                    <span class="float-item">🍪</span>
                </div>
                <div class="float-wrapper" data-depth="0.08">
                    <span class="float-item">🧁</span>
                </div>
                <div class="float-wrapper" data-depth="0.12">
                    <span class="float-item">🥖</span>
                </div>
            </div>

            <div class="hero-content">
                <h1>Baked with Love.</h1>
                <p>Discover our range of artisan breads, pastries, and cakes.</p>
                <a href="#menu" class="cta-button">View Our Menu</a>
            </div>
        </section>

        <!-- Menu Section -->
        <section id="menu">
            <div class="container">
                <h2 class="section-title">Our Daily Menu</h2>
                <div class="menu-grid">
                    <!-- Menu Item 1 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?artisan-sourdough-bread" alt="A loaf of artisan sourdough bread">
                        <div class="menu-item-content">
                            <h3>Artisan Sourdough</h3>
                            <p>Our signature naturally-leavened bread with a crisp crust and chewy crumb.</p>
                            <span class="price">$8.00</span>
                        </div>
                    </div>
                    <!-- Menu Item 2 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?butter-croissant" alt="A flaky butter croissant">
                        <div class="menu-item-content">
                            <h3>Butter Croissant</h3>
                            <p>Flaky, buttery, and made with traditional French techniques. A perfect morning treat.</p>
                            <span class="price">$4.50</span>
                        </div>
                    </div>
                    <!-- Menu Item 3 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?chocolate-cupcake" alt="A chocolate cupcake with frosting">
                        <div class="menu-item-content">
                            <h3>Chocolate Cupcake</h3>
                            <p>Rich, moist chocolate cake topped with a velvety smooth buttercream frosting.</p>
                            <span class="price">$3.75</span>
                        </div>
                    </div>
                    <!-- NEW: Menu Item 4 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?blueberry-muffin" alt="A blueberry muffin">
                        <div class="menu-item-content">
                            <h3>Blueberry Muffin</h3>
                            <p>Bursting with fresh blueberries and topped with a sweet, crumbly streusel.</p>
                            <span class="price">$3.50</span>
                        </div>
                    </div>
                    <!-- NEW: Menu Item 5 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?cinnamon-roll" alt="A warm cinnamon roll">
                        <div class="menu-item-content">
                            <h3>Classic Cinnamon Roll</h3>
                            <p>A soft, gooey roll swirled with cinnamon and topped with cream cheese icing.</p>
                            <span class="price">$4.25</span>
                        </div>
                    </div>
                    <!-- NEW: Menu Item 6 -->
                    <div class="menu-item">
                        <img src="https://source.unsplash.com/random/600x400/?baguette" alt="A crusty baguette">
                        <div class="menu-item-content">
                            <h3>Crusty Baguette</h3>
                            <p>A classic French baguette with a crisp crust and a soft, airy interior.</p>
                            <span class="price">$3.00</span>
                        </div>
                    </div>
                </div>
            </div>
        </section>

        <!-- About Section -->
        <section id="about">
            <div class="container">
                <h2 class="section-title">Our Story</h2>
                <p>Founded in 2023, The Sweet Crumb was born from a simple idea: to bake with passion, using only the finest local ingredients. We believe in the magic of traditional baking and the joy of sharing good food with our community. Every loaf, pastry, and cake is handcrafted with care, patience, and a little bit of love.</p>
                <a href="#contact" class="cta-button">Visit Us</a>
            </div>
        </section>

        <!-- Contact Section -->
        <section id="contact">
            <div class="container">
                <h2 class="section-title">Get in Touch</h2>
                <div class="contact-info">
                    <p>We'd love to see you! Find us at:</p>
                    <p><strong>123 Bakery Lane, Pastryville, TX 75001</strong></p>
                    <br>
                    <p>Give us a call:</p>
                    <p><strong>(555) 123-4567</strong></p>
                    <br>
                    <p>Opening Hours:</p>
                    <p><strong>Tuesday - Sunday | 7:00 AM - 3:00 PM</strong></p>
                </div>
            </div>
        </section>

    </main>

    <!-- Footer -->
    <footer class="main-footer">
        <p>&copy; 2025 The Sweet Crumb Bakery. All Rights Reserved.</p>
    </footer>

    <!-- All JavaScript is contained in this <script> tag -->
    <script>
        // We wrap our code in 'DOMContentLoaded' to ensure the HTML
        // is fully loaded before the script tries to find elements.
        document.addEventListener('DOMContentLoaded', () => {
            
            // --- 1. Mobile Menu Toggle ---
            const hamburgerButton = document.getElementById('hamburger-button');
            const navMenu = document.getElementById('nav-menu');
            const navLinks = navMenu.querySelectorAll('a');

            function toggleMenu() {
                navMenu.classList.toggle('active');
                hamburgerButton.classList.toggle('active');
            }

            hamburgerButton.addEventListener('click', toggleMenu);

            navLinks.forEach(link => {
                link.addEventListener('click', () => {
                    if (navMenu.classList.contains('active')) {
                        toggleMenu();
                    }
                });
            });

            // --- 2. NEW: Parallax Floating Items ---
            const floatWrappers = document.querySelectorAll('.float-wrapper');
            
            window.addEventListener('mousemove', (e) => {
                // Get mouse position relative to center of screen
                const x = (e.clientX - window.innerWidth / 2);
                const y = (e.clientY - window.innerHeight / 2);

                floatWrappers.forEach(wrapper => {
                    // Get the 'data-depth' value (e.g., 0.1)
                    const depth = wrapper.dataset.depth || 0.1; 
                    
                    // Calculate movement. Deeper items (smaller depth) move less.
                    const moveX = x * depth;
                    const moveY = y * depth;
                    
                    // Apply the transform
                    wrapper.style.transform = `translate(${moveX}px, ${moveY}px)`;
                });
            });

            // --- 3. NEW: Menu Item Scroll Animation ---
            const menuItems = document.querySelectorAll('.menu-item');

            // Set up the observer options
            const observerOptions = {
                root: null, // Observe viewport
                threshold: 0.2 // Trigger when 20% of item is visible
            };

            // Create the observer
            const observer = new IntersectionObserver((entries, observer) => {
                entries.forEach(entry => {
                    // If the item is on screen
                    if (entry.isIntersecting) {
                        // Add the 'is-visible' class to trigger animation
                        entry.target.classList.add('is-visible');
                        // Stop observing this item (animation only happens once)
                        observer.unobserve(entry.target);
                    }
                });
            }, observerOptions);

            // Observe each menu item
            menuItems.forEach(item => {
                observer.observe(item);
            });

        });
    </script>

</body>
</html>