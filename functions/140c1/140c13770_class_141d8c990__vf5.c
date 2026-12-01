/* class_141d8c990::vf5 @ 0x140c13770
 * name: class_141d8c990::vf5 (vtable); C name class_141d8c990__vf5
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13787 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c990 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i64@rax class_141d8c990__vf5(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d839f0::vf4 at 0x140c136d7, through class_141d839f0::vf5 (vf5__purecall)
 * virtual caller (likely): class_141d8c990::vf32 at 0x140c42363, through class_141d8c990::vf5 (vf5__purecall)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32 */

// 0x140c13770 class_141d8c990__vf5 (54 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c990__vf5(struct class_141d8c990 *this)
{
    uint64_t rdx; // = rdx at entry
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 6)(v1, rdx, (void *)this + 136) /* likely */;
    if ((uint32_t)v2 != 0) {
        this->f0x38_32 = 1;
        return 1;
    }
    return v2;
}
