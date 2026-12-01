/* sub_14144bf60 @ 0x14144bf60
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144bf70 sub_1413871c0
 * tail calls:
 *   sub_1413d8cb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144bf60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_14200cec0; /* likely: a class, its layout is in types.h */

// 0x14144bf60 sub_14144bf60 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14144bf60(struct class_1420150a0 *a1)
{
    sub_1413871c0(a1->f0x88_64);
    sub_1413d8cb0(a1, a1->f0x88_64, 0); return;
}
