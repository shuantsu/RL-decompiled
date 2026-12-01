/* class_141f1fd50::vf12 @ 0x141062ee0
 * name: class_141f1fd50::vf12 (vtable); C name class_141f1fd50__vf12
 * 109 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062f08 sub_141022320
 *   0x141062f35 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fd50 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141f1fd50 vtable_141f1fd50 [code]
 * interface:
 *   signature: void class_141f1fd50__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1fd50::vf14 at 0x141062fdc, through class_141f1fd50::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141084f9f, through class_141f20f10::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085169, through class_141f20f10::vf12 (vf12__purecall)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x36_8, f0x55_8 */

// 0x141062ee0 class_141f1fd50__vf12 (109 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f1fd50__vf12(struct class_141f1fd50 *this, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 344);
    v2 = (uint32_t)sub_141022320(this);
    ((fn_t)v1)(a2, this->f0x55_8, a3, 0, 0, (uint32_t)this->f0x36_8 & 0x1f, v2) /* likely */;
    return;
}
