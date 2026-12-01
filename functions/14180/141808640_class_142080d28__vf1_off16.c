/* class_142080d28::vf1_off16 @ 0x141808640
 * name: class_142080d28::vf1_off16 (vtable); C name class_142080d28__vf1_off16
 * 63 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180865b (indirect)
 *   0x141808661 sub_141863170
 * tail calls:
 *   sub_141808390
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080d28 (slot 1 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 1 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void class_142080d28__vf1_off16(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x141808640 class_142080d28__vf1_off16 (63 bytes)
// likely: that there is no result (heuristic)
void class_142080d28__vf1_off16(struct class_142080c40 *this)
{
    void *v1;

    if (this->f0x60_32 != 0) {
        v1 = (void *)this - 16;
        VCALL(v1, 5)(v1) /* likely */;
        sub_141863170(this->f0x60_32);
        this->f0x60_32 = 0;
    }
    sub_141808390(this); return;
}
