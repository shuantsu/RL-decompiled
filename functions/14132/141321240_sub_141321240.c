/* sub_141321240 @ 0x141321240
 * source (likely, from 1 reporter call): providers\implementations\exchange\kdf_exch.c:114
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321247 __chkstk
 *   0x141321256 sub_14121eb10
 *   0x14132125f sub_14131e600
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff31a0 "providers\\implementations\\exchange\\kdf_exch.c"
 * interface:
 *   signature: void sub_141321240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121eb10_0 * */
    uint64_t f0x10_64; /* struct s_14131e600_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321240_0) == 24, "");

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_14131e600_0; /* likely: accessed elsewhere (types.h) */

// 0x141321240 sub_141321240 (62 bytes)
// likely: that there is no result (heuristic)
void sub_141321240(struct s_141321240_0 *a1)
{
    __chkstk();
    sub_14121eb10(a1->f0x8_64);
    sub_14131e600(a1->f0x10_64);
    sub_1411e1720(); return;
}
