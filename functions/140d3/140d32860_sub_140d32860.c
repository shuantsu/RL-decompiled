/* sub_140d32860 @ 0x140d32860
 * 46 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32864 sub_140d326a0
 *   0x140d3286d sub_140d42c70
 *   0x140d32877 sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140d32860()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d32860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32860_32) == 804, "");

// 0x140d32860 sub_140d32860 (46 bytes)
// likely: the result (heuristic)
int32_t sub_140d32860(void)
{
    uint32_t v1;

    if ((uint32_t)sub_140d326a0() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800);
    return v1;
}
