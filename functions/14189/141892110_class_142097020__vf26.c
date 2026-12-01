/* class_142097020::vf26 @ 0x141892110
 * name: class_142097020::vf26 (vtable); C name class_142097020__vf26
 * 72 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189213d sub_141861850
 * tail calls:
 *   class_142093a48::vf26
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097020 (slot 26, overrides class_142093a48::vf26) [likely]
 * vtable slots:
 *   slot 26 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: ? class_142097020__vf26(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x68_8, f0x1dc_32 */

// 0x141892110 class_142097020__vf26 (72 bytes)
uint64_t class_142097020__vf26(struct class_142097020 *this, uint8_t a2)
{
    uint32_t v1;

    if (a2 != this->f0x68_8) {
        v1 = this->f0x1dc_32;
        if (v1 != 0) {
            sub_141861850(v1, 19, a2 != 0) /* likely */;
        }
    }
    return class_142093a48__vf26((struct class_142093a48 *)this, a2);
}
