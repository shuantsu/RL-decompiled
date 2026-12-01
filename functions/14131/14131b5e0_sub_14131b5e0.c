/* sub_14131b5e0 @ 0x14131b5e0
 * source (likely, from 2 reporter calls): providers\implementations\keymgmt\ecx_kmgmt.c:694-695
 * 66 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b5e7 __chkstk
 *   0x14131b603 sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 * interface:
 *   signature: void sub_14131b5e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131b5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b5e0_0) == 16, "");

// 0x14131b5e0 sub_14131b5e0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14131b5e0(struct s_14131b5e0_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_1411e1720(); return;
}
