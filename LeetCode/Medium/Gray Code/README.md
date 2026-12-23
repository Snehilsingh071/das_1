# Gray Code

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 23, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/gray-code/) |
| **Runtime** | 0 ms |
| **Memory** | 14 MB |

## Problem Description

<div class="lce-company-row" id="lce-company-row"><button class="lce-company-chip" title="IBM has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=ibm.com&amp;sz=32">IBM</button><button class="lce-company-chip" title="Amazon has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=amazon.com&amp;sz=32">Amazon</button><button class="lce-company-chip" title="Bloomberg has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=bloomberg.com&amp;sz=32">Bloomberg</button><button class="lce-company-chip" title="Google has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=google.com&amp;sz=32">Google</button><button class="lce-company-chip" title="Microsoft has asked this, but not in the last 6 months"><img src="https://www.google.com/s2/favicons?domain=microsoft.com&amp;sz=32">Microsoft</button></div><p>An <strong>n-bit gray code sequence</strong> is a sequence of <code>2<sup>n</sup></code> integers where:</p>

<ul>
	<li>Every integer is in the <strong>inclusive</strong> range <code>[0, 2<sup>n</sup> - 1]</code>,</li>
	<li>The first integer is <code>0</code>,</li>
	<li>An integer appears <strong>no more than once</strong> in the sequence,</li>
	<li>The binary representation of every pair of <strong>adjacent</strong> integers differs by <strong>exactly one bit</strong>, and</li>
	<li>The binary representation of the <strong>first</strong> and <strong>last</strong> integers differs by <strong>exactly one bit</strong>.</li>
</ul>

<p>Given an integer <code>n</code>, return <em>any valid <strong>n-bit gray code sequence</strong></em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground" fdprocessedid="3fk4sf">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground" fdprocessedid="e3nyd">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre style="display: block;"><strong>Input:</strong> n = 2
<strong>Output:</strong> [0,1,3,2]
<strong>Explanation:</strong>
The binary representation of [0,1,3,2] is [00,01,11,10].
- 0<u>0</u> and 0<u>1</u> differ by one bit
- <u>0</u>1 and <u>1</u>1 differ by one bit
- 1<u>1</u> and 1<u>0</u> differ by one bit
- <u>1</u>0 and <u>0</u>0 differ by one bit
[0,2,3,1] is also a valid gray code sequence, whose binary representation is [00,10,11,01].
- <u>0</u>0 and <u>1</u>0 differ by one bit
- 1<u>0</u> and 1<u>1</u> differ by one bit
- <u>1</u>1 and <u>0</u>1 differ by one bit
- 0<u>1</u> and 0<u>0</u> differ by one bit
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre style="display: block;"><strong>Input:</strong> n = 1
<strong>Output:</strong> [0,1]
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= n &lt;= 16</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Backtracking C++ solution
**Author**: [@YuSi](https://leetcode.com/YuSi/)
**Upvotes**: 149 👍
**Link**: [View Original Post](https://leetcode.com/problems/gray-code/solutions/29880/)

---

    class Solution {
        void utils(bitset<32>& bits, vector<int>& result, int k){
            if (k==0) {
                result.push_back(bits.to_ulong());
            }
            else {
                utils(bits, result, k-1);
                bits.flip(k-1);
                utils(bits, result, k-1);
            }
        }
    public:
        vector<int> grayCode(int n) {
            bitset<32> bits;
            vector<int> result;
            utils(bits, result, n);
            return result;
        }
    };

</details>
