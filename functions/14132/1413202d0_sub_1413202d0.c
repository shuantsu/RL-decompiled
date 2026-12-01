/* sub_1413202d0 @ 0x1413202d0
 * source (likely, from 1 reporter call): providers\implementations\exchange\ecx_exch.c:191
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413202d7 __chkstk
 *   0x1413202e6 sub_141239e90
 *   0x1413202ef sub_141239e90
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2c60 "providers\\implementations\\exchange\\ecx_exch.c"
 * interface:
 *   signature: void sub_1413202d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413202d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141239e90_0 * */
    uint64_t f0x10_64; /* struct s_141239e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413202d0_0) == 24, "");

struct s_141239e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413202d0 sub_1413202d0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1413202d0(struct s_1413202d0_0 *a1)
{
    __chkstk();
    sub_141239e90(a1->f0x8_64);
    sub_141239e90(a1->f0x10_64);
    sub_1411e1720(); return;
}
