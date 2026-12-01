/* sub_1402b1dc0 @ 0x1402b1dc0
 * 114 bytes, 7 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402b1dc0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x130_32 */

// 0x1402b1dc0 sub_1402b1dc0 (114 bytes)
// likely: the result (heuristic)
uint32_t sub_1402b1dc0(struct class_141a625c8 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = this->f0x130_32 * 0x19660d + 0x3c6ef35f;
    this->f0x130_32 = v1;
    if (a2 > 0x10000) {
        v2 = v1;
        return v2 % a2;
    }
    v3 = (v1 >> 16) ^ v1;
    if (a2 > 256) {
        v2 = v3;
        return v2 % a2;
    }
    v4 = v3 ^ (v3 >> 8);
    if (a2 > 16) {
        v2 = v4;
    } else {
        v5 = v4 ^ (v4 >> 4);
        if (a2 > 4) {
            v2 = v5;
        } else {
            v6 = v5 ^ (v5 >> 2);
            if (a2 > 2) {
                v2 = v6;
            } else {
                v2 = v6 ^ (v6 >> 1);
            }
        }
    }
    return v2 % a2;
}
