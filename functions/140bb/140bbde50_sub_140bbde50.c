/* sub_140bbde50 @ 0x140bbde50
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbde58 sub_140bcb440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bbde50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbde50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140bcb440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbde50_0) == 24, "");

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbde50 sub_140bbde50 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140bbde50(struct s_140bbde50_0 *a1)
{
    sub_140bcb440(a1->f0x10_64);
    return;
}
