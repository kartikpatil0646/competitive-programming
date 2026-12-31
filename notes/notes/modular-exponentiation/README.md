# Modular Exponentiation (`modpow`)

## Kartik's Intuitive Proof
![Kartik's OpenBoard Proof](./kartik-openboard.png)

---

## Intuitive Proofs (Written)

### Core Rule
For any integers $x, y$ and positive integer $m$:
$$(x \cdot y) \bmod m = \big((x \bmod m) \cdot (y \bmod m)\big) \bmod m$$

### Intuitive Proof 1: Grouping Powers
Write $a^b \bmod m$ as repeated multiplication and group the terms:
$$a^b \bmod m = (\underbrace{a \cdot a \cdots a}_{b \text{ times}}) \bmod m = \big((a^{k_1} \cdot a^{k_2}) \cdot a^{k_3}\big) \bmod m$$

Expanding this grouping maps directly to the repeated update step:
```cpp
res = (res * a) % m;
```

### Intuitive Proof 2: Unrolling & Shrinking the Brackets
Unrolling `res = (res * a) % m` produces nested remainders:
$$\Big(\big(((a_1 \bmod m) \cdot (a_2 \bmod m)) \bmod m \cdot (a_3 \bmod m)\big) \bmod m \cdot (a_4 \bmod m)\Big) \bmod m \cdots$$

Because $(x \cdot y) \bmod m = \big((x \bmod m) \cdot (y \bmod m)\big) \bmod m$, we can shrink the brackets from the inside out:
$$\underbrace{\big((a_1 \bmod m) \cdot (a_2 \bmod m)\big) \bmod m}_{\text{from } \texttt{res = (res * a) \% m}} = (a_1 \cdot a_2) \bmod m$$

Applying this rule successively collapses the entire nested expression into:
$$(a_1 \cdot a_2 \cdot a_3 \cdots a_n) \bmod m$$

For $a_1 = a_2 = a_3 = \dots = a_n = a$, we get:
$$a^n \bmod m = \text{(result of the loop)}$$

---

## Formal Proof (`modpow` Loop Invariant)

Let $A, B, m$ be the original inputs ($B \ge 0, m \ge 2$). At the start of every iteration of `while (b > 0)`, the following invariant holds:

$$\text{res} \cdot a^b \equiv A^B \pmod m$$

* **Initialization:** $\text{res} = 1$, $a = A \bmod m \equiv A \pmod m$, $b = B \implies 1 \cdot (A \bmod m)^B \equiv A^B \pmod m$.
* **Maintenance:**
  * If $b = 2k$ (even): $\text{res}' = \text{res}$, $a' \equiv a^2 \pmod m$, $b' = k \implies \text{res} \cdot (a^2)^k = \text{res} \cdot a^{2k} \equiv A^B \pmod m$.
  * If $b = 2k+1$ (odd): $\text{res}' \equiv \text{res} \cdot a \pmod m$, $a' \equiv a^2 \pmod m$, $b' = k \implies (\text{res} \cdot a)(a^2)^k = \text{res} \cdot a^{2k+1} \equiv A^B \pmod m$.
* **Termination:** $b$ halves each step until $b = 0$, leaving $\text{res} \cdot a^0 \equiv A^B \pmod m$. Since every update takes `% m`, $0 \le \text{res} < m$, so `res` is exactly $A^B \bmod m$. $\blacksquare$

---

## Add Your Proof
Drop your image/diagram (`.png` / `.jpg` / `.svg`) in this folder as `<your-name>-proof.png`, then add a section right above this one:

```markdown
## <Your Name>'s Proof
![<Your Name>'s Proof](./<your-name>-proof.png)
```
