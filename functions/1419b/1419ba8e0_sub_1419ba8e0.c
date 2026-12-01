/* sub_1419ba8e0 @ 0x1419ba8e0
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1403a8df0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419ba8fb sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_1419ba8e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ba8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba8e0_1) == 176, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419ba8e0 sub_1419ba8e0 (49 bytes)
// likely: the result (heuristic)
int32_t sub_1419ba8e0(uint64_t a1, struct s_1419ba8e0_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, a2->f0xa8_64) /* likely */;
    return 0;
}
