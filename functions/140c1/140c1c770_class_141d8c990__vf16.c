/* class_141d8c990::vf16 @ 0x140c1c770
 * name: class_141d8c990::vf16 (vtable); C name class_141d8c990__vf16
 * 97 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c78a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c990 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i64@rax class_141d8c990__vf16(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32, f0xb0_64 */

// 0x140c1c770 class_141d8c990__vf16 (97 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c990__vf16(struct class_141d8c990 *this)
{
    void *v1, *v2;
    uint32_t v3;

    if (this->f0xb0_64 != 0) {
        return 0;
    }
    v1 = (void *)this->f0x20_64;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ != 1) {
        v2 = (void *)this->f0x20_64;
        return VCALL(v2, 16)(v2) /* likely */;
    }
    v3 = this->f0x38_32;
    if (v3 == 3) {
        return 1;
    }
    return v3 == 4;
}
