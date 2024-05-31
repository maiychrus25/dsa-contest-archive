# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Binary Search On Answer]. B1. Find the Smallest Divisor Given a Threshold.

Problem: https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/description/

Take Notes: Don Dieu Giam

Given an array of integers nums and an integer threshold, we will choose a positive integer divisor, divide all the array by it, and sum the division's result. Find the smallest divisor such that the result mentioned above is less than or equal to threshold.

Each result of the division is rounded to the nearest integer greater than or equal to that element. (For example: 7/3 = 3 and 10/2 = 5).

Constraints:

1 <= nums.length <= 5 * 104
1 <= nums[i] <= 106
nums.length <= threshold <= 106

The test cases are generated so that there will be an answer.

**Input**
```
4 6
1 2 5 9
```
**Output**
```
5
```
**Input**
```
5 5
44 22 33 11 1
```

**Output**
```
44
```
### CTDL_002 - [Binary Search On Answer]. Bài 2. Split Array Largest Sum.

Link: https://leetcode.com/problems/split-array-largest-sum/description/

Given an integer array nums and an integer k, split nums into k non-empty subarrays such that the largest sum of any subarray is minimized.

Return the minimized largest sum of the split.

Constraints:

1 <= nums.length <= 1000
0 <= nums[i] <= 106
1 <= k <= min(50, nums.length)

A subarray is a contiguous part of the array.

**Input**
```
5 2
7 2 5 10 8
```
**Output**
```
18
```
Explanation: There are four ways to split nums into two subarrays.
The best way is to split it into [7,2,5] and [10,8], where the largest sum among the two subarrays is only 18.

**Input**
```
5 2
1 2 3 4 5
```
**Output**
```
9
```
Explanation: There are four ways to split nums into two subarrays.
The best way is to split it into [1,2,3] and [4,5], where the largest sum among the two subarrays is only 9.

**Input**
```
5 15
1 2 3 4 5
```
**Output**
```
15
```
### CTDL_003 - [Binary Search On Answer]. Bài 3. Capacity To Ship Packages Within D Days.

Link: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/description/

A conveyor belt has packages that must be shipped from one port to another within days days.

The ith package on the conveyor belt has a weight of weights[i]. Each day, we load the ship with packages on the conveyor belt (in the order given by weights). We may not load more weight than the maximum weight capacity of the ship.

Constraints:

1 <= days <= weights.length <= 5 * 104
1 <= weights[i] <= 500

Return the least weight capacity of the ship that will result in all the packages on the conveyor belt being shipped within days days.

**Input**
```
10 5
1 2 3 4 5 6 7 8 9 10
```
**Output**
```
15
```
Explanation: A ship capacity of 15 is the minimum to ship all the packages in 5 days like this:
1st day: 1, 2, 3, 4, 5
2nd day: 6, 7
3rd day: 8
4th day: 9
5th day: 10

**Input**
```
6 3
3 2 2 4 1 4
```
**Output**
```
6
```
Explanation: A ship capacity of 6 is the minimum to ship all the packages in 3 days like this:
1st day: 3, 2
2nd day: 2, 4
3rd day: 1, 4

**Input**
```
5 4
1 2 3 1 1
```
**Output**
```
3
```
Explanation:
1st day: 1
2nd day: 2
3rd day: 3
4th day: 1, 1

### CTDL_004 - [Binary Search On Answer]. Bài 4. Koko Eating Bananas.

Link: https://leetcode.com/problems/koko-eating-bananas/description/

Koko loves to eat bananas. There are n piles of bananas, the ith pile has piles[i] bananas. The guards have gone and will come back in h hours.

Koko can decide her bananas-per-hour eating speed of k. Each hour, she chooses some pile of bananas and eats k bananas from that pile. If the pile has less than k bananas, she eats all of them instead and will not eat any more bananas during this hour.

Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.

Constraints:

1 <= piles.length <= 104
piles.length <= h <= 109
1 <= piles[i] <= 109

Return the minimum integer k such that she can eat all the bananas within h hours.

**Intput**
```
4 8
3 6 7 11
```
**Output**
```
4
```
**Intput**
```
5 6
30 11 23 4 20
1
1 312884470
```
**Output**
```
30
```
**Intput**
```
1 312884469
312884470
```
**Output**
```
2
```
### CTDL_005 - [Binary Search On Answer]. Bài 5. Minimized Maximum of Products Distributed to Any Store.

Link: https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/description/

You are given an integer n indicating there are n specialty retail stores. There are m product types of varying amounts, which are given as a 0-indexed integer array quantities, where quantities[i] represents the number of products of the ith product type.

You need to distribute all products to the retail stores following these rules:

Constraints:

m == quantities.length
1 <= m <= n <= 105
1 <= quantities[i] <= 105

A store can only be given at most one product type but can be given any amount of it.
After distribution, each store will have been given some number of products (possibly 0). Let x represent the maximum number of products given to any store. You want x to be as small as possible, i.e., you want to minimize the maximum number of products that are given to any store.
Return the minimum possible x.

**Intput 0**
```
6 2
11 6
```
**Output 0**
```
3
```
Explanation: One optimal way is:
- The 11 products of type 0 are distributed to the first four stores in these amounts: 2, 3, 3, 3
- The 6 products of type 1 are distributed to the other two stores in these amounts: 3, 3
The maximum number of products given to any store is max(2, 3, 3, 3, 3, 3) = 3.

**Intput 1**
```
7 3
15 10 10
```
Explanation: One optimal way is:
- The 15 products of type 0 are distributed to the first three stores in these amounts: 5, 5, 5
- The 10 products of type 1 are distributed to the next two stores in these amounts: 5, 5
- The 10 products of type 2 are distributed to the last two stores in these amounts: 5, 5
The maximum number of products given to any store is max(5, 5, 5, 5, 5, 5, 5) = 5.

**Output 1**
```
5
```
### CTDL_006 - [Binary Search On Answer]. Bài 6. Minimum Time to Complete Trips.

Link: https://leetcode.com/problems/minimum-time-to-complete-trips/description/

You are given an array time where time[i] denotes the time taken by the ith bus to complete one trip.

Each bus can make multiple trips successively; that is, the next trip can start immediately after completing the current trip. Also, each bus operates independently; that is, the trips of one bus do not influence the trips of any other bus.

Constraints: 

1 <= time.length <= 105
1 <= time[i], totalTrips <= 107

You are also given an integer totalTrips, which denotes the number of trips all buses should make in total. Return the minimum time required for all buses to complete at least totalTrips trips.

**Intput**
```
3 5
1 2 3 
```
**Output**
```
3
```
Explanation:
- At time t = 1, the number of trips completed by each bus are [1,0,0]. 
  The total number of trips completed is 1 + 0 + 0 = 1.
- At time t = 2, the number of trips completed by each bus are [2,1,0]. 
  The total number of trips completed is 2 + 1 + 0 = 3.
- At time t = 3, the number of trips completed by each bus are [3,1,1]. 
  The total number of trips completed is 3 + 1 + 1 = 5.
So the minimum time needed for all buses to complete at least 5 trips is 3.

**Intput**
```
1 1
2
```
**Output**
```
2
```
Explanation:
There is only one bus, and it will complete its first trip at t = 2.
So the minimum time needed to complete 1 trip is 2.

### CTDL_007 - [Binary Search On Answer]. Bài 7. Minimum Number of Days to Make m Bouquets.

Link: https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/

You are given an integer array bloomDay, an integer m and an integer k.

You want to make m bouquets. To make a bouquet, you need to use k adjacent flowers from the garden.

The garden consists of n flowers, the ith flower will bloom in the bloomDay[i] and then can be used in exactly one bouquet.

Constraints:

bloomDay.length == n
1 <= n <= 105
1 <= bloomDay[i] <= 109
1 <= m <= 106
1 <= k <= n

Return the minimum number of days you need to wait to be able to make m bouquets from the garden. If it is impossible to make m bouquets return -1.

**Intput**
```
5 3 1
1 10 3 10 2
```

**Output**
```
3
```
Explanation: Let us see what happened in the first three days. x means flower bloomed and _ means flower did not bloom in the garden.
We need 3 bouquets each should contain 1 flower.
After day 1: [x, _, _, _, _]   // we can only make one bouquet.
After day 2: [x, _, _, _, x]   // we can only make two bouquets.
After day 3: [x, _, x, _, x]   // we can make 3 bouquets. The answer is 3.

**Intput**
```
5 3 2
1 10 3 10 2
```

**Output**
```
-1
```
Explanation: We need 3 bouquets each has 2 flowers, that means we need 6 flowers. We only have 5 flowers so it is impossible to get the needed bouquets and we return -1.

**Intput**
```
6 2 3
7 7 7 7 12 7 7
```

**Output**
```
12
```

### CTDL_008 - [Binary Search On Answer]. Bài 8. Minimized Maximum of Products Distributed to Any Store.

Link: https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/description/

You are given an integer n indicating there are n specialty retail stores. There are m product types of varying amounts, which are given as a 0-indexed integer array quantities, where quantities[i] represents the number of products of the ith product type.

You need to distribute all products to the retail stores following these rules:

Constraints:

m == quantities.length
1 <= m <= n <= 105
1 <= quantities[i] <= 105

A store can only be given at most one product type but can be given any amount of it.
After distribution, each store will have been given some number of products (possibly 0). Let x represent the maximum number of products given to any store. You want x to be as small as possible, i.e., you want to minimize the maximum number of products that are given to any store.
Return the minimum possible x.

**Intput**
```
6 2
11 6
```

**Output**
```
3
```
Explanation: One optimal way is:
- The 11 products of type 0 are distributed to the first four stores in these amounts: 2, 3, 3, 3
- The 6 products of type 1 are distributed to the other two stores in these amounts: 3, 3
The maximum number of products given to any store is max(2, 3, 3, 3, 3, 3) = 3.

**Intput**
```
7 3
15 10 10
```

**Output**
```
5
```
Explanation: One optimal way is:
- The 15 products of type 0 are distributed to the first three stores in these amounts: 5, 5, 5
- The 10 products of type 1 are distributed to the next two stores in these amounts: 5, 5
- The 10 products of type 2 are distributed to the last two stores in these amounts: 5, 5
The maximum number of products given to any store is max(5, 5, 5, 5, 5, 5, 5) = 5.

**Intput**
```
1 1
100000
```

**Output**
```
100000
```
Explanation: The only optimal way is:
- The 100000 products of type 0 are distributed to the only store.
The maximum number of products given to any store is max(100000) = 100000.

### CTDL_009 - [Binary Search On Answer]. Bài 9. Maximum Tastiness of Candy Basket.

Link: https://leetcode.com/contest/weekly-contest-325/problems/maximum-tastiness-of-candy-basket/

You are given an array of positive integers price where price[i] denotes the price of the ith candy and a positive integer k.

The store sells baskets of k distinct candies. The tastiness of a candy basket is the smallest absolute difference of the prices of any two candies in the basket.

Constraints:

2 <= k <= price.length <= 105
1 <= price[i] <= 109

Return the maximum tastiness of a candy basket.

**Intput**
```
6 3
13 5 1 8 21 2
```

**Output**
```
8
```
Explanation: Choose the candies with the prices [13,5,21].
The tastiness of the candy basket is: min(|13 - 5|, |13 - 21|, |5 - 21|) = min(8, 8, 16) = 8.
It can be proven that 8 is the maximum tastiness that can be achieved.

**Intput**
```
3 2
1 3 1
```

**Output**
```
2
```
Explanation: Choose the candies with the prices [1,3].
The tastiness of the candy basket is: min(|1 - 3|) = min(2) = 2.
It can be proven that 2 is the maximum tastiness that can be achieved.

**Intput**
```
4 2
7 7 7 7
```

**Output**
```
0
```
Explanation: Choosing any two distinct candies from the candies we have will result in a tastiness of 0.

### CTDL_010 - [Binary Search On Answer]. Bài 10. Maximum Running Time of N Computers.

Link: https://leetcode.com/problems/maximum-running-time-of-n-computers/description/

You have n computers. You are given the integer n and a 0-indexed integer array batteries where the ith battery can run a computer for batteries[i] minutes. You are interested in running all n computers simultaneously using the given batteries.

Initially, you can insert at most one battery into each computer. After that and at any integer time moment, you can remove a battery from a computer and insert another battery any number of times. The inserted battery can be a totally new battery or a battery from another computer. You may assume that the removing and inserting processes take no time.

Note that the batteries cannot be recharged.

Constraints:

1 <= n <= batteries.length <= 105
1 <= batteries[i] <= 109

Return the maximum number of minutes you can run all the n computers simultaneously.

Image: https://assets.leetcode.com/uploads/2022/01/06/example1-fit.png

**Intput**
```
2 3
3 3 3
```

**Output**
```
4
```
Explanation: 
Initially, insert battery 0 into the first computer and battery 1 into the second computer.
After two minutes, remove battery 1 from the second computer and insert battery 2 instead. Note that battery 1 can still run for one minute.
At the end of the third minute, battery 0 is drained, and you need to remove it from the first computer and insert battery 1 instead.
By the end of the fourth minute, battery 1 is also drained, and the first computer is no longer running.
We can run the two computers simultaneously for at most 4 minutes, so we return 4.

Image: https://assets.leetcode.com/uploads/2022/01/06/example2.png

**Intput**
```
2 4
1 1 1 1
```

**Output**
```
2
```
Explanation: 
Initially, insert battery 0 into the first computer and battery 2 into the second computer. 
After one minute, battery 0 and battery 2 are drained so you need to remove them and insert battery 1 into the first computer and battery 3 into the second computer. 
After another minute, battery 1 and battery 3 are also drained so the first and second computers are no longer running.
We can run the two computers simultaneously for at most 2 minutes, so we return 2.

### CTDL_011 - [Binary Search On Answer]. Bài 11. Minimum Limit of Balls in a Bag.

Link: https://leetcode.com/problems/minimum-limit-of-balls-in-a-bag/description/

You are given an integer array nums where the ith bag contains nums[i] balls. You are also given an integer maxOperations.

You can perform the following operation at most maxOperations times:

Take any bag of balls and divide it into two new bags with a positive number of balls.
For example, a bag of 5 balls can become two new bags of 1 and 4 balls, or two new bags of 2 and 3 balls.
Your penalty is the maximum number of balls in a bag. You want to minimize your penalty after the operations.

Constraints:

1 <= nums.length <= 105
1 <= maxOperations, nums[i] <= 109

Return the minimum possible penalty after performing the operations.

**Intput**
```
1 2
9
```

**Output**
```
3 
```
Explanation: 
- Divide the bag with 9 balls into two bags of sizes 6 and 3. [9] -> [6,3].
- Divide the bag with 6 balls into two bags of sizes 3 and 3. [6,3] -> [3,3,3].
The bag with the most number of balls has 3 balls, so your penalty is 3 and you should return 3.

**Intput**
```
4 4
2 4 8 2
```

**Output**
```
2 
```
Explanation:
- Divide the bag with 8 balls into two bags of sizes 4 and 4. [2,4,8,2] -> [2,4,4,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,4,4,4,2] -> [2,2,2,4,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,2,2,4,4,2] -> [2,2,2,2,2,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,2,2,2,2,4,2] -> [2,2,2,2,2,2,2,2].
The bag with the most number of balls has 2 balls, so your penalty is 2, and you should return 2.

### CTDL_012 - [Binary Search On Answer]. Bài 12. Minimum Time to Repair Cars.

Link: https://leetcode.com/problems/minimum-time-to-repair-cars/description/

You are given an integer array ranks representing the ranks of some mechanics. ranksi is the rank of the ith mechanic. A mechanic with a rank r can repair n cars in r * n2 minutes.

You are also given an integer cars representing the total number of cars waiting in the garage to be repaired.

Constraints:

1 <= ranks.length <= 105
1 <= ranks[i] <= 100
1 <= cars <= 106

Return the minimum time taken to repair all the cars.

Note: All the mechanics can repair the cars simultaneously.

**Intput**
```
4 10
4 2 3 1
```

**Output**
```
16
```
Explanation: 
- The first mechanic will repair two cars. The time required is 4 * 2 * 2 = 16 minutes.
- The second mechanic will repair two cars. The time required is 2 * 2 * 2 = 8 minutes.
- The third mechanic will repair two cars. The time required is 3 * 2 * 2 = 12 minutes.
- The fourth mechanic will repair four cars. The time required is 1 * 4 * 4 = 16 minutes.
It can be proved that the cars cannot be repaired in less than 16 minutes.​​​​​

**Intput**
```
3 6
5 1 8
```

**Output**
```
16
```
Explanation: 
- The first mechanic will repair one car. The time required is 5 * 1 * 1 = 5 minutes.
- The second mechanic will repair four cars. The time required is 1 * 4 * 4 = 16 minutes.
- The third mechanic will repair one car. The time required is 8 * 1 * 1 = 8 minutes.
It can be proved that the cars cannot be repaired in less than 16 minutes.​​​​​

### CTDL_013 - [Binary Search On Answer]. Bài 13. Minimum Speed to Arrive on Time.

Link: https://leetcode.com/problems/minimum-speed-to-arrive-on-time/description/

You are given a floating-point number hour, representing the amount of time you have to reach the office. To commute to the office, you must take n trains in sequential order. You are also given an integer array dist of length n, where dist[i] describes the distance (in kilometers) of the ith train ride.

Each train can only depart at an integer hour, so you may need to wait in between each train ride.

Constraints:

n == dist.length
1 <= n <= 105
1 <= dist[i] <= 105
1 <= hour <= 109
There will be at most two digits after the decimal point in hour.

For example, if the 1st train ride takes 1.5 hours, you must wait for an additional 0.5 hours before you can depart on the 2nd train ride at the 2 hour mark.
Return the minimum positive integer speed (in kilometers per hour) that all the trains must travel at for you to reach the office on time, or -1 if it is impossible to be on time.

Tests are generated such that the answer will not exceed 107 and hour will have at most two digits after the decimal point.

**Intput**
```
3 6
1 3 2
```

**Output**
```
1 
```
Explanation: At speed 1:
- The first train ride takes 1/1 = 1 hour.
- Since we are already at an integer hour, we depart immediately at the 1 hour mark. The second train takes 3/1 = 3 hours.
- Since we are already at an integer hour, we depart immediately at the 4 hour mark. The third train takes 2/1 = 2 hours.
- You will arrive at exactly the 6 hour mark.

**Intput**
```
3 2.7
1 3 2
```

**Output**
```
3 
```
Explanation: At speed 3:
- The first train ride takes 1/3 = 0.33333 hours.
- Since we are not at an integer hour, we wait until the 1 hour mark to depart. The second train ride takes 3/3 = 1 hour.
- Since we are already at an integer hour, we depart immediately at the 2 hour mark. The third train takes 2/3 = 0.66667 hours.
- You will arrive at the 2.66667 hour mark.

**Intput**
```
3 1.9
1 3 2
```

**Output**
```
-1
```
Explanation: It is impossible because the earliest the third train can depart is at the 2 hour mark.

### CTDL_014 - [Binary Search On Answer]. Bài 14. Maximum Candies Allocated to K Children.

Link: https://leetcode.com/problems/maximum-candies-allocated-to-k-children/description/

You are given a 0-indexed integer array candies. Each element in the array denotes a pile of candies of size candies[i]. You can divide each pile into any number of sub piles, but you cannot merge two piles together.

You are also given an integer k. You should allocate piles of candies to k children such that each child gets the same number of candies. Each child can take at most one pile of candies and some piles of candies may go unused.

Constraints:

1 <= candies.length <= 105
1 <= candies[i] <= 107
1 <= k <= 1012

Return the maximum number of candies each child can get.
 
**Intput**
```
3 3
5 8 6
```

**Output**
```
5
```
Explanation: We can divide candies[1] into 2 piles of size 5 and 3, and candies[2] into 2 piles of size 5 and 1. We now have five piles of candies of sizes 5, 5, 3, 5, and 1. We can allocate the 3 piles of size 5 to 3 children. It can be proven that each child cannot receive more than 5 candies.

**Intput**
```
2 11
2 5
```

**Output**
```
0
```
Explanation: There are 11 children but only 7 candies in total, so it is impossible to ensure each child receives at least one candy. Thus, each child gets no candy and the answer is 0.

### CTDL_015 - [Binary Search On Answer]. Bài 15. Sell Diminishing-Valued Colored Balls.

Link: https://leetcode.com/problems/sell-diminishing-valued-colored-balls/description/

You have an inventory of different colored balls, and there is a customer that wants orders balls of any color.

The customer weirdly values the colored balls. Each colored ball's value is the number of balls of that color you currently have in your inventory. For example, if you own 6 yellow balls, the customer would pay 6 for the first yellow ball. After the transaction, there are only 5 yellow balls left, so the next yellow ball is then valued at 5 (i.e., the value of the balls decreases as you sell more to the customer).

You are given an integer array, inventory, where inventory[i] represents the number of balls of the ith color that you initially own. You are also given an integer orders, which represents the total number of balls that the customer wants. You can sell the balls in any order.

Constraints:

1 <= inventory.length <= 105
1 <= inventory[i] <= 109
1 <= orders <= min(sum(inventory[i]), 109)

Return the maximum total value that you can attain after selling orders colored balls. As the answer may be too large, return it modulo 109 + 7.

Animation: https://assets.leetcode.com/uploads/2020/11/05/jj.gif

**Intput**
```
2 4
2 5
```

**Output**
```
14
```
Explanation: Sell the 1st color 1 time (2) and the 2nd color 3 times (5 + 4 + 3).
The maximum total value is 2 + 5 + 4 + 3 = 14.

**Intput**
```
2 6
3 5
```

**Output**
```
19
```

Explanation: Sell the 1st color 2 times (3 + 2) and the 2nd color 4 times (5 + 4 + 3 + 2).
The maximum total value is 3 + 2 + 5 + 4 + 3 + 2 = 19.

### CTDL_016 - [Binary Search On Answer]. Bài 16. Minimum Limit of Balls in a Bag.

Link: https://leetcode.com/problems/minimum-limit-of-balls-in-a-bag/description/

You are given an integer array nums where the ith bag contains nums[i] balls. You are also given an integer maxOperations.

You can perform the following operation at most maxOperations times:

Take any bag of balls and divide it into two new bags with a positive number of balls.
For example, a bag of 5 balls can become two new bags of 1 and 4 balls, or two new bags of 2 and 3 balls.
Your penalty is the maximum number of balls in a bag. You want to minimize your penalty after the operations.

Constraints:

1 <= nums.length <= 105
1 <= maxOperations, nums[i] <= 109

Return the minimum possible penalty after performing the operations.

**Intput**
```
1 2
9
```

**Output**
```
3 
```
Explanation: 
- Divide the bag with 9 balls into two bags of sizes 6 and 3. [9] -> [6,3].
- Divide the bag with 6 balls into two bags of sizes 3 and 3. [6,3] -> [3,3,3].
The bag with the most number of balls has 3 balls, so your penalty is 3 and you should return 3.

**Intput**
```
4 4
2 4 8 2
```

**Output**
```
2 
```
Explanation:
- Divide the bag with 8 balls into two bags of sizes 4 and 4. [2,4,8,2] -> [2,4,4,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,4,4,4,2] -> [2,2,2,4,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,2,2,4,4,2] -> [2,2,2,2,2,4,2].
- Divide the bag with 4 balls into two bags of sizes 2 and 2. [2,2,2,2,2,4,2] -> [2,2,2,2,2,2,2,2].
The bag with the most number of balls has 2 balls, so your penalty is 2, and you should return 2.

### CTDL_017 - [Binary Search On Answer]. Bài 17. Factory Machines.

Link: https://cses.fi/problemset/task/1620

A factory has n machines which can be used to make products. Your goal is to make a total of t products.
For each machine, you know the number of seconds it needs to make a single product. The machines can work simultaneously, and you can freely decide their schedule.
What is the shortest time needed to make t products?
Input
The first input line has two integers n and t: the number of machines and products.
The next line has n integers k_1,k_2,\dots,k_n: the time needed to make a product using each machine.
Output
Print one integer: the minimum time needed to make t products.

Constraints

1 <= n <= 2*10^5
1 <= t <= 10^9
1 <= ki <= 10^9

**Intput**
```
3 7
3 2 5
```

**Output**
```
8
```
Explanation: Machine 1 makes two products, machine 2 makes four products and machine 3 makes one product.

Problem: Chặt cây xây nhà.
Link: https://laptrinhonline.club/problem/cotyey05012022

### CTDL_018 - [Binary Search On Answer]. Bài 18. Xếp hình domino.

Trong lớp học của Tèo có các thanh domino hình chữ nhật có chiều rộng a và có chiều cao b. Tèo hiện là học sinh lớp 1, thầy giáo có giao cho Tèo một bài toán đó là hãy tìm 1 bảng hình vuông có cạnh nhỏ nhất sao cho có thể xếp n thanh domino vào hình vuông này. Tèo không nhất thiết phải xếp kín cái bảng hình vuông này nhưng không được phép xoay ngang thanh domino. Dưới đây là một ví dụ về cách xếp thanh domino có a = 2, b = 3 vào bảng hình vuông có cạnh 9

Image: https://s3.amazonaws.com/hr-assets/0/1647767965-f389b485c8-848cbd12b2d10d145d552a6cbb35f3bd244b8bed.png

Input Format

3 số a, b, n trên 1 dòng

Constraints

1<=n,a,b<=10^9;

Output Format

In ra chiều dài cạnh của hình vuông nhỏ nhất tìm được.

**Intput**
```
2 3 10
```

**Output**
```
9
```

### CTDL_019 - [Binary Search On Answer]. Bài 19. Trò chơi cắt dây.

thể nhận được.

Input Format

Dòng đầu tiên chứa hai số nguyên n và k. N dòng tiếp theo mỗi dòng ghi một số, chiều dài của sợi dây là a[i].

Constraints

(1≤n, k≤10000); (1≤ai≤10^7);

Output Format

In ra chiều dài của mảnh dây dài nhất mà bạn có thể cắt với 6 số sau dấu phẩy.

**Intput**
```
4 11
802 743 457 539
```

**Output**
```
200.500000
```

### CTDL_020 - [Binary Search On Answer]. Bài 20. Máy photo.

Kì thì cuối kì môn Triết ở trường đại học xyz sắp diễn ra. 
Tèo và bạn bè có ý định sẽ photo phao thi để bán kiếm tiền, hiện tại Tèo 
và bạn của mình đã có bản gốc của phao thi. Theo ước tính của tèo thì có n bạn
sẽ mua phao thi của tèo. Tèo không có ý định bán bản phao gốc của mình nên sẽ đi 
photo n bản nữa để bán, tới quán photo chỉ còn 2 máy photo có thể hoạt động. 
Trong đó máy photo 1 cần x giây để photo xong phao thi cho Tèo, máy thứ 2 cần y giây. 
Vì muốn nhanh chóng đem phao đi bán nên Tèo muốn nhờ bạn tính hộ là anh ấy cần ít nhất 
bao nhiêu giây để có thể photo ra n bản khác từ 1 bản gốc ban đầu. 
Chú ý các máy photo có thể photo từ bản gốc hoặc có thể photo từ bản đã sao đã được in từ bản gốc. 
2 máy này có thể hoạt động một cách đồng thời.

Input Format

1 dòng chứa ba số nguyên n, x và y;

Constraints

(1≤n≤2⋅10^8, 1≤x, y≤10).

Output Format

In ra thời gian tối thiểu mà Tèo cần.

**Intput**
```
5 1 2
```

**Output**
```
4 
```
Explanation 0

Tèo cần photo 5 bản, ban đầu Tèo dùng máy số 1 để photo ra ban sao đầu tiên. Sau đó còn lại 3 giây, Tèo photo được 3 bản từ máy 1 và 1 bản từ máy 2. Vậy là đủ 5 bản.