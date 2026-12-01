/* class_1420147b8::vf3 @ 0x1413e1490
 * name: class_1420147b8::vf3 (vtable); C name class_1420147b8__vf3
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1499 class_142014750::vf3
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420147b8 (slot 3, overrides class_142014750::vf3; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x142011920 vtable_142011920 [code]
 *   slot 3 of 0x1420147b8 vtable_1420147b8 [code]
 *   slot 3 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420147b8__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8 */

// 0x1413e1490 class_1420147b8__vf3 (27 bytes)
// likely: that there is no result (heuristic)
void class_1420147b8__vf3(struct class_1420147b8 *this)
{
    class_142014750__vf3((struct class_142014750 *)this);
    this->f0xa0_8 = 1;
    return;
}
