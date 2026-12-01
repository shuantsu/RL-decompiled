/* sub_1400fcc80 @ 0x1400fcc80
 * 63 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fcca3 sub_14008bd30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400fcc80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fcc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcc80_0) == 58, "");

// 0x1400fcc80 sub_1400fcc80 (63 bytes)
// likely: the result (heuristic)
int8_t sub_1400fcc80(struct s_1400fcc80_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint16_t local_2;

    if (a1->f0x39_8 == 0) {
        v1 = sub_14008bd30(a1->f0x28_64, &local_2, 1);
        v2 = (local_2 == 0) & (v1 == 2);
    } else {
        v2 = a1->f0x30_64 == 0;
    }
    return v2;
}
