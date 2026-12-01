/* sub_14086f030 @ 0x14086f030
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f055 sub_14039d940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14086f030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086f030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f030_1) == 16, "");

struct s_14039d940_0; /* likely: accessed elsewhere (types.h) */

// 0x14086f030 sub_14086f030 (51 bytes)
// likely: the result (heuristic)
struct s_14086f030_1 *sub_14086f030(uint64_t a1, struct s_14086f030_1 *a2, struct s_14039d940_0 *a3)
{
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    sub_14039d940(a3, a2);
    return a2;
}
