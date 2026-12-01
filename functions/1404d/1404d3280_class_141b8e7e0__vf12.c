/* class_141b8e7e0::vf12 @ 0x1404d3280
 * name: class_141b8e7e0::vf12 (vtable); C name class_141b8e7e0__vf12
 * 157 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d329d (indirect)
 *   0x1404d32be (indirect)
 *   0x1404d32df (indirect)
 *   0x1404d32f6 (indirect)
 *   0x1404d330d (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 12 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x7f0_64, f0x7f8_64, f0x800_64, f0x808_64, f0x810_64 */

struct class_141b8ba20; /* likely: a class, its layout is in types.h */

struct class_141bd2b60; /* likely: a class, its layout is in types.h */

// 0x1404d3280 class_141b8e7e0__vf12 (157 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf12(struct class_141b8e7e0 *this)
{
    struct class_141b8ba20 *v1;
    struct class_141b8ba20 *v2;
    struct class_141bd2b60 *v3;
    struct class_141bd2b60 *v4;
    struct class_141bd2b60 *v5;

    v1 = (struct class_141b8ba20 *)this->f0x7f0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        this->f0x7f0_64 = 0;
    }
    v2 = (struct class_141b8ba20 *)this->f0x7f8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        this->f0x7f8_64 = 0;
    }
    v3 = (struct class_141bd2b60 *)this->f0x800_64;
    if (v3 != NULL) {
        v3->vt->vf7_deleting_dtor(v3, 1) /* likely */;
    }
    v4 = (struct class_141bd2b60 *)this->f0x808_64;
    if (v4 != NULL) {
        v4->vt->vf7_deleting_dtor(v4, 1) /* likely */;
    }
    v5 = (struct class_141bd2b60 *)this->f0x810_64;
    if (v5 != NULL) {
        v5->vt->vf7_deleting_dtor(v5, 1) /* likely */;
    }
    sub_1403aa140(this); return;
}
