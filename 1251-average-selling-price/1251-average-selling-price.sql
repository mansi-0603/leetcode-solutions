select p.product_id, COALESCE(ROUND(SUM(p.price * u.units) / SUM(u.units),2),0) AS average_price
FROM Prices AS p
LEFT JOIN UnitsSold AS u
ON p.product_id = u.product_id AND purchase_date BETWEEN start_date AND end_date
GROUP BY product_id;