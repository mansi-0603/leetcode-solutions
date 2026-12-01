DELETE FROM Person
WHERE id NOT IN (
    SELECT id
    FROM (
        SELECT email, min(id) as id
        FROM Person
        GROUP BY email
) as temp
);