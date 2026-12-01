/* class_141f1fd50::vf13 @ 0x141062e90
 * name: class_141f1fd50::vf13 (vtable); C name class_141f1fd50__vf13
 * 76 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062eaf sub_141022320
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fd50 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1fd50 vtable_141f1fd50 [code]
 * interface:
 *   signature: void class_141f1fd50__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1fd50::vf15 at 0x141062f8c, through class_141f1fd50::vf13 (vf13__purecall)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x36_8, f0x55_8 */

// 0x141062e90 class_141f1fd50__vf13 (76 bytes)
// likely: that there is no result (heuristic)
void class_141f1fd50__vf13(struct class_141f1fd50 *this, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 352);
    v2 = sub_141022320(this);
    ((fn_t)v1)(a2, this->f0x55_8, (uint32_t)this->f0x36_8 & 0x1f, (uint32_t)v2) /* likely */; return;
}
