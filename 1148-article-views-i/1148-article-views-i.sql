SELECT DISTINCT author_id as id
FROM Views
where Views.author_id = Views.viewer_id
ORDER BY id