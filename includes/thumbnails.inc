<script src="https://cdn.jsdelivr.net/npm/jquery@3.8.0/dist/jquery.min.js" integrity="sha256-Qsm+tn0R947bY3ltDZv7B00PwaILR61y/Lf7Dz3Gpv4=" crossorigin="anonymous"></script>
<link rel="stylesheet" href="https://cdn.jsdelivr.net/npm/@fancyapps/fancybox@3.5.7/dist/jquery.fancybox.min.css" integrity="sha256-Vzbj7sDDS/woiFS3uNKo8eIuni59rjyNGtXfstRzStA=" crossorigin="anonymous">
<script src="https://cdn.jsdelivr.net/npm/@fancyapps/fancybox@3.5.7/dist/jquery.fancybox.min.js" integrity="sha256-yt2kYMy0w8AbtF89WXb2P1rfjcP/HTHLT7097U8Y5b8=" crossorigin="anonymous"></script>

{% for thumbnail in image_files %}<a href="{{ thumbnail.path  | replace: 'thumbnails', 'fullsize' | replace: 'png', 'jpg' | replace: 'gif', 'jpg' | uri_escape  | relative_url }}" style="display:inline" data-fancybox="gallery"><img src="{{ thumbnail.path | uri_escape  | relative_url }}" alt="*" width="100" height="100" style="display:inline" /></a>{% endfor %}
