/* sub_14132fcf0 @ 0x14132fcf0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2any.c:952
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132fcf7 __chkstk
 *   0x14132fd06 sub_141266370
 *   0x14132fd0f sub_1411f58b0
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 * interface:
 *   signature: void sub_14132fcf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14132fcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f58b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fcf0_0) == 24, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14132fcf0 sub_14132fcf0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14132fcf0(struct s_14132fcf0_0 *a1)
{
    __chkstk();
    sub_141266370((void *)a1 + 24);
    sub_1411f58b0(a1->f0x10_64);
    sub_1411e1720(); return;
}
