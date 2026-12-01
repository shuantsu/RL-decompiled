/* sub_1419fdfce @ 0x1419fdfce
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_141806710; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_141807760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419fdfce(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419fdfce_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141807760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fdfce_1) == 72, "");

struct s_141807760_0; /* likely: accessed elsewhere (types.h) */

// 0x1419fdfce sub_1419fdfce (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419fdfce(uint64_t a1, struct s_1419fdfce_1 *a2)
{
    sub_141807760(a2->f0x40_64); return;
}
