/* class_141d55638::vf1 @ 0x140b48080
 * name: class_141d55638::vf1 (vtable); C name class_141d55638__vf1
 * 38 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4808c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55638 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55638 vtable_141d55638 [code]
 * interface:
 *   signature: i64@rax class_141d55638__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x12d8_32 */

// 0x140b48080 class_141d55638__vf1 (38 bytes)
// likely: the result (heuristic)
uint64_t class_141d55638__vf1(struct class_141d55638 *this)
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->vt->vf3(this) /* likely */;
    if (this->f0x190_32 == 0) {
        v2 = this->f0x12d8_32;
        this->f0x12d8_32 = 0;
        v1 = v2;
    }
    return v1;
}
