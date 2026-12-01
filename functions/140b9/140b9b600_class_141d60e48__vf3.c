/* class_141d60e48::vf3 @ 0x140b9b600
 * name: class_141d60e48::vf3 (vtable); C name class_141d60e48__vf3
 * 97 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9b615 sub_14054ace0
 *   0x140b9b626 sub_14054ace0
 *   0x140b9b63a (indirect)
 *   0x140b9b640 sub_14054ace0
 * tail calls:
 *   sub_14054ace0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60e48 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141d60e48 vtable_141d60e48 [code]
 * interface:
 *   signature: void class_141d60e48__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_64, f0xa8_64 */

// 0x140b9b600 class_141d60e48__vf3 (97 bytes)
// likely: that there is no result (heuristic)
void class_141d60e48__vf3(struct class_141d60e48 *this)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        sub_14054ace0(v1);
    }
    v2 = (void *)this->f0x90_64;
    if (v2 != NULL) {
        sub_14054ace0(v2);
    }
    v3 = (void *)this->f0x98_64;
    if (v3 != NULL) {
        sub_14054ace0(VCALL(v3, 10)(v3) /* likely */);
    }
    v4 = (void *)this->f0xa0_64;
    if (v4 == NULL) {
        return;
    }
    sub_14054ace0(v4); return;
}
