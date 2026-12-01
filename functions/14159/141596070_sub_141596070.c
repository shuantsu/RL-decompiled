/* sub_141596070 @ 0x141596070
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159607d sub_1415fed00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141596070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415fed00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596070_0) == 16, "");

struct s_1415fed00_0; /* likely: accessed elsewhere (types.h) */

// 0x141596070 sub_141596070 (27 bytes)
// likely: the result (heuristic)
int32_t sub_141596070(struct s_141596070_0 *a1)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1415fed00(a1->f0x8_64, &shadow_0);
    return shadow_0;
}
