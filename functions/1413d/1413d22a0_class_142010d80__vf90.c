/* class_142010d80::vf90 @ 0x1413d22a0
 * name: class_142010d80::vf90 (vtable); C name class_142010d80__vf90
 * 57 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d22ba (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 90, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 90 of 0x142010d80 vtable_142010d80 [code]
 *   slot 90 of 0x142011168 vtable_142011168 [code]
 *   slot 90 of 0x142053880 vtable_142053880 [code]
 *   slot 90 of 0x142053f30 vtable_142053f30 [code]
 *   slot 90 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf90(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413d22a0 class_142010d80__vf90 (57 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142010d80__vf90(struct class_142010d80 *this, uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
    return VCALL(v3, 20)(v3, a2) /* likely */;
}
