/* sub_14102f0b0 @ 0x14102f0b0
 * 56 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cce0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14102f0b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f0b0_1) == 72, "");

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32 */

// 0x14102f0b0 sub_14102f0b0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14102f0b0(struct class_141f1cce0 *this, struct s_14102f0b0_1 *a2)
{
    *(uint128_u *)((void *)this + 104) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 120) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)this + 136) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)this + 152) = *(uint128_u *)((void *)a2 + 48);
    this->f0xa8_32 = a2->f0x40_32;
    this->f0xac_32 = a2->f0x44_32;
    return;
}
