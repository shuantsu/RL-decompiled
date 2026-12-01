/* sub_14093bd90 @ 0x14093bd90
 * 129 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093bda5 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc78 g_1424ffc78 read|write 8
 * interface:
 *   signature: i64@rax sub_14093bd90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093bd90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bd90_32) == 88, "");

// 0x14093bd90 sub_14093bd90 (129 bytes)
// likely: the result (heuristic)
void *sub_14093bd90(void)
{
    struct s_14093bd90_32 *v1;

    v1 = *(ptr_u *)&g_1424ffc78;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_14093bd90_32 *)sub_14038f5c0(88) /* likely */;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)&v1->f0x20_64 = 0;
        *(uint128_u *)&v1->f0x30_64 = 0;
        *(uint128_u *)&v1->f0x40_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    *(ptr_u *)&g_1424ffc78 = v1;
    v1->f0x50_64 = 0x3f800000;
    return (void *)v1;
}
