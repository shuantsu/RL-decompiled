/* sub_141260630 @ 0x141260630
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260635 __chkstk
 * tail calls:
 *   sub_1412b6dc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141260630(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141260630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1412b6e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260630_0) == 40, "");

struct s_1412b6e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141260630 sub_141260630 (28 bytes)
// likely: that there is no result (heuristic)
void sub_141260630(struct s_141260630_0 *a1)
{
    __chkstk();
    sub_1412b6dc0(a1->f0x20_64, 0); return;
}
