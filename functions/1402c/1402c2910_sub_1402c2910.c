/* sub_1402c2910 @ 0x1402c2910
 * 105 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c2951 sub_1402c6820
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402c2910(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x190_64 */

struct s_1402c6820_0; /* likely: accessed elsewhere (types.h) */

// 0x1402c2910 sub_1402c2910 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1402c2910(struct class_141a62750 *this, uint128_t a2)
{
    uint64_t v1;
    int32_t v2, v3;

    if ((int32_t)this->f0x184_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1402c6820(*(uint64_u *)(this->f0x190_64 + v1), this, a2);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)this->f0x184_32);
    }
    return;
}
