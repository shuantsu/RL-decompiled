/* sub_1410c81b0 @ 0x1410c81b0
 * 68 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c81b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x134_8, f0x148_64, f0x158_64 */

struct s_1410c81b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c81b0_32) == 153, "");

// 0x1410c81b0 sub_1410c81b0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1410c81b0(struct class_141f3e6c0 *this)
{
    uint64_t v1;
    uint32_t v2;

    if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
        if (this->f0x134_8 != 0) {
            v1 = 0;
            do {
                v2 = (uint32_t)v1 + 1;
                *(uint128_u *)(v1 * 160 + this->f0x148_64) = 0;
                v1 = v2;
            } while (v2 < this->f0x134_8);
        }
    }
    return;
}
