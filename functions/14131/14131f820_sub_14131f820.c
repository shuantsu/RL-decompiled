/* sub_14131f820 @ 0x14131f820
 * source (likely, from 3 reporter calls): providers\implementations\exchange\dh_exch.c:246-252
 * 119 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f827 __chkstk
 *   0x14131f843 sub_1411e1720
 *   0x14131f84c sub_141239180
 *   0x14131f855 sub_141239180
 *   0x14131f85e sub_1411f87a0
 *   0x14131f878 sub_1411e1820
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 * interface:
 *   signature: void sub_14131f820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131f820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141239180_0 * */
    uint64_t f0x10_64; /* struct s_141239180_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f820_0) == 72, "");

struct s_141239180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131f820 sub_14131f820 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14131f820(struct s_14131f820_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_141239180(a1->f0x8_64);
    sub_141239180(a1->f0x10_64);
    sub_1411f87a0(a1->f0x20_64);
    sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\exchange\\dh_exch.c", 250) /* likely */;
    sub_1411e1720(); return;
}
