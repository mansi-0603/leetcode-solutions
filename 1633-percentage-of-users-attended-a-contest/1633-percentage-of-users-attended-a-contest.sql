select r.contest_id, round((count(r.user_id) / (SELECT COUNT(*) FROM Users) * 100), 2) as percentage
from Users as u
right join Register as r
on u.user_id = r.user_id
GROUP BY r.contest_id
order by percentage desc , r.contest_id ASC;