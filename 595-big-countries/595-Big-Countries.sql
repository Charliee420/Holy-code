-- Write your PostgreSQL query statement below
select name ,  population, area
FROM World w
WHERE area >=3000000 or population >=25000000;