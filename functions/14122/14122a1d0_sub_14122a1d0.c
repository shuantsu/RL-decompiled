/* sub_14122a1d0 @ 0x14122a1d0
 * 40 bytes, 8 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14122a1d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122a1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a1d0_0) == 16, "");

// 0x14122a1d0 sub_14122a1d0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_14122a1d0(struct s_14122a1d0_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        return v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 1) {
        return 6;
    }
    if (v2 == 2) {
        return 17;
    }
    return 0;
}
