/* sub_1413268e0 @ 0x1413268e0
 * source (likely, from 2 reporter calls): providers\implementations\signature\mac_legacy_sig.c:168-171
 * 84 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413268e7 __chkstk
 *   0x141326903 sub_1411e1720
 *   0x14132690c sub_141216f80
 *   0x141326915 sub_14131f280
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4790 "providers\\implementations\\signature\\mac_legacy_sig.c"
 * interface:
 *   signature: void sub_1413268e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413268e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14131f280_0 * */
    uint64_t f0x18_64; /* struct s_141216f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413268e0_0) == 32, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

struct s_14131f280_0; /* likely: accessed elsewhere (types.h) */

// 0x1413268e0 sub_1413268e0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_1413268e0(struct s_1413268e0_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_141216f80(a1->f0x18_64);
    sub_14131f280(a1->f0x10_64);
    sub_1411e1720(); return;
}
