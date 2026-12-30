# Write your MySQL query statement below

-- SELECT A1.player_id,A1.event_date AS first_login
-- FROM Activity A1
-- INNER JOIN Activity A2
-- ON A1.player_id=A2.player_id
-- WHERE A1.event_date <= A2.event_date;

SELECT player_id,MIN(event_date) AS first_login
FROM Activity
GROUP BY player_id;