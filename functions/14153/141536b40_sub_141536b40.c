/* sub_141536b40 @ 0x141536b40
 * 203 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536b99 sub_14170a484
 *   0x141536c01 sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142530720 g_142530720 write|addr 4
 *   0x142530724 g_142530724 write 4
 *   0x142530728 g_142530728 write 16
 *   0x142530738 g_142530738 write 4
 *   0x14253073c g_14253073c write 1
 *   0x14253073d g_14253073d write 4
 *   0x142530741 g_142530741 write 2
 *   0x142530743 g_142530743 write 1
 *   0x142530744 g_142530744 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141536b40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141536b40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141536b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536b40_32) == 96, "");

struct s_141536b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141536b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536b40_0) == 112, "");

struct s_141536b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536b40_33) == 100, "");

struct s_141536b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536b40_34) == 20, "");

// 0x141536b40 sub_141536b40 (203 bytes)
// likely: the result (heuristic)
void *sub_141536b40(struct s_141536b40_0 *a1)
{
    struct s_141536b40_32 *gs_base; // = gs_base at entry
    struct s_141536b40_34 *v1;

    if (*(int32_u *)&g_142530744 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142530744);
        if (*(uint32_u *)&g_142530744 == -1) {
            *(uint64_u *)&g_142530728 = 0x42c8000042c80000;
            *(uint64_u *)((void *)&g_142530728 + 8) = 0;
            *(uint32_u *)&g_142530720 = 0;
            *(uint32_u *)&g_142530738 = 0x3f800000;
            *(uint32_u *)&g_142530724 = 1;
            *(uint32_u *)&g_14253073d = 0xff0000;
            *(uint8_t *)&g_14253073c = 0;
            *(uint16_u *)&g_142530741 = 0;
            *(uint8_t *)&g_142530743 = 0;
            sub_14170a418(&g_142530744);
        }
    }
    v1 = (struct s_141536b40_34 *)a1->f0x68_64;
    if (v1 == NULL || v1->f0x10_32 > 5) {
        return (void *)&g_142530720;
    }
    return (void *)v1 + 24;
}
