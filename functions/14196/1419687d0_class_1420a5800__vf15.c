/* class_1420a5800::vf15 @ 0x1419687d0
 * name: class_1420a5800::vf15 (vtable); C name class_1420a5800__vf15
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419687e0 sub_14195e0c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5800 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: void class_1420a5800__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xbc_8 */

struct s_14195e0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419687d0 class_1420a5800__vf15 (34 bytes)
// likely: that there is no result (heuristic)
void class_1420a5800__vf15(struct class_1420a5800 *this)
{
    sub_14195e0c0(this->f0x8_64, this);
    this->f0xbc_8 = 0;
    return;
}
