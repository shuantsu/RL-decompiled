/* sub_140fe08b0 @ 0x140fe08b0
 * 28 bytes, 5 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fe08b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe08b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe08b0_1) == 64, "");

// 0x140fe08b0 sub_140fe08b0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140fe08b0(uint64_t a1, struct s_140fe08b0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x3c_32;
    if (v1 == 0) {
        a2->f0x3c_32 = 1;
        return;
    }
    if (v1 == 3) {
        a2->f0x3c_32 = 2;
    }
    return;
}
