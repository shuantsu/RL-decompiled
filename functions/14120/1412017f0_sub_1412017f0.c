/* sub_1412017f0 @ 0x1412017f0
 * 40 bytes, 7 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412017f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412017f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412017f0_0) == 66, "");

// 0x1412017f0 sub_1412017f0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_1412017f0(struct s_1412017f0_0 *a1)
{
    uint8_t v1;

    if (a1->f0x0_32 != 0 || a1->f0x40_8 != 4) {
        return 0;
    }
    v1 = a1->f0x41_8;
    if (v1 == 1) {
        return 668;
    }
    if (v1 == 3) {
        return 794;
    }
    return 0;
}
