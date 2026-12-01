/* class_141c84828::vf18 @ 0x140716350
 * name: class_141c84828::vf18 (vtable); C name class_141c84828__vf18
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071636f sub_14036d810
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84828 (slot 18, overrides sub_1403b22b0; also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c84828 vtable_141c84828 [code]
 *   slot 18 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 18 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 18 of 0x141c85678 vtable_141c85678 [code]
 *   slot 18 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 18 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 18 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 18 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 18 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 18 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 18 of 0x141e36220 vtable_141e36220 [code]
 *   slot 18 of 0x141ec1c30 vtable_141ec1c30 [code]
 *   slot 18 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 18 of 0x141ec29b0 vtable_141ec29b0 [code]
 *   slot 18 of 0x141ec3590 vtable_141ec3590 [code]
 *   slot 18 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: void class_141c84828__vf18(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

// 0x140716350 class_141c84828__vf18 (57 bytes)
// likely: that there is no result (heuristic)
void class_141c84828__vf18(struct class_141c84828 *this)
{
    sub_14036d810((void *)this + 200, this->f0xe0_32);
    sub_1403b22b0(this); return;
}
