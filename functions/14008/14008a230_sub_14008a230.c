/* sub_14008a230 @ 0x14008a230
 * 141 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008a2c0
 * calls:
 *   0x14008a277 sub_14170a484
 *   0x14008a290 sub_1400857c0
 *   0x14008a2aa atexit
 *   0x14008a2b6 sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff0b0 g_141fff0b0 stored
 *   0x14251bc80 g_14251bc80 write|addr|arg 8
 *   0x14251bc88 g_14251bc88 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_14008a230()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008a230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008a230_32) == 96, "");

struct s_14008a230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008a230_33) == 100, "");

// 0x14008a230 sub_14008a230 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_14008a230(void)
{
    struct s_14008a230_32 *gs_base; // = gs_base at entry
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251bc88 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bc88);
        if (*(uint32_u *)&g_14251bc88 == -1) {
            sub_1400857c0(&g_14251bc80, 1);
            *(ptr_u *)&g_14251bc80 = (void *)&g_141fff0b0;
            atexit(sub_14008a2f0);
            sub_14170a418(&g_14251bc88);
        }
    }
    return (uint64_t)&g_14251bc80;
}
