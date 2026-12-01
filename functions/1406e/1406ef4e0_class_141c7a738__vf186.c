/* class_141c7a738::vf186 @ 0x1406ef4e0
 * name: class_141c7a738::vf186 (vtable); C name class_141c7a738__vf186
 * 78 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ef4f9 sub_14054ace0
 *   0x1406ef507 sub_14083cee0
 * tail calls:
 *   sub_14054aae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a738 (slot 186, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 186 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 186 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7a738__vf186(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a738::vf9 at 0x1406d8ac9, through class_141c7a738::vf186
 * virtual caller (likely): class_141c7a738::vf17 at 0x1406ee8d9, through class_141c7a738::vf186
 * virtual caller (likely): class_141c7a738::vf171 at 0x1406f183d, through class_141c7a738::vf186
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x300_64 */

// 0x1406ef4e0 class_141c7a738__vf186 (78 bytes)
void class_141c7a738__vf186(struct class_141c7a738 *this)
{
    void *v1;

    v1 = (void *)this->f0x300_64;
    if (v1 == NULL) {
        return;
    }
    sub_14054ace0(v1 + 8);
    sub_14083cee0(this->f0x300_64, 0);
    this->f0x300_64 = 0;
    sub_14054aae0((void *)this + 776); return;
}
