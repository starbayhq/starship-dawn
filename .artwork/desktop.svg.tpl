<svg xmlns="http://www.w3.org/2000/svg" width="1920" height="1080" font-family="JetBrainsMono Nerd Font,monospace" fill="$foreground">
  <defs>
    <linearGradient id="border" x2="0" y2="1">
      <stop stop-color="$rose"/>
      <stop offset="1" stop-color="$apricot"/>
    </linearGradient>
  </defs>
  <rect width="1920" height="52" fill="$background"/>
  <g font-size="24" text-anchor="middle">
    <path fill="$accent" d="M34 9 Q35 24 48 26 Q35 27 34 43 Q33 27 20 26 Q33 24 34 9"/>
    <rect x="75" y="9" width="34" height="34" fill="$accent"/>
    <text x="92" y="35" fill="$background" font-weight="bold">1</text>
    <text x="139" y="35">2</text><text x="186" y="35">3</text><text x="233" y="35">4</text>
    <text x="960" y="35" xml:space="preserve">Friday  05:42</text>
    <text x="1870" y="35">92%</text>
  </g>
  <g transform="translate(1680 13)" stroke="$foreground" stroke-width="3.5" stroke-linecap="round" fill="none">
    <path d="M0 6 Q17 -8 34 6 M6 13 Q17 3 28 13 M12 20 Q17 15 22 20"/>
    <circle cx="17" cy="25" r="2" fill="$foreground" stroke="none"/>
    <path d="M55 9h7l9 -8v24l-9 -8h-7z M78 7q6 6 0 12 M84 1q12 12 0 24"/>
    <rect x="112" y="3" width="35" height="20" rx="3"/>
    <path d="M152 10v6"/><rect x="116" y="7" width="24" height="12" fill="$foreground" stroke="none"/>
  </g>
  <g transform="translate(105 212)">
    <rect x="9" y="12" width="770" height="676" fill="$darker_background" opacity=".38"/>
    <rect width="770" height="676" stroke="url(#border)" stroke-opacity=".933" stroke-width="5" fill="$background"/>
    <g transform="translate(55 40)" font-size="33.33">
      <g id="prompt">
        <text y="31" fill="$cyan">~/dawn</text>
        <text x="140" y="31" fill="$accent">❯</text>
      </g>
      <text x="180" y="31">./sample</text>
      <g transform="translate(0 80)">$sample</g>
      <use href="#prompt" y="560"/>
      <rect x="180" y="563" width="19" height="35" fill="$bright_foreground"/>
    </g>
  </g>
</svg>
