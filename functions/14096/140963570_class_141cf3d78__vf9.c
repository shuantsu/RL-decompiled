/* class_141cf3d78::vf9 @ 0x140963570
 * name: class_141cf3d78::vf9 (vtable); C name class_141cf3d78__vf9
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140963579 sub_1403a7810
 * tail calls:
 *   sub_140993090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf3d78 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141cf3d78 vtable_141cf3d78 [code]
 * interface:
 *   signature: void class_141cf3d78__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf3d78; /* likely: a class, its layout is in types.h */

// 0x140963570 class_141cf3d78__vf9 (28 bytes)
// likely: that there is no result (heuristic)
void class_141cf3d78__vf9(struct class_141cf3d78 *this)
{
    sub_1403a7810(this);
    sub_140993090((void *)this + 112); return;
}
