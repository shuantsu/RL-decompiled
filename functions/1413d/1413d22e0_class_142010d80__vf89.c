/* class_142010d80::vf89 @ 0x1413d22e0
 * name: class_142010d80::vf89 (vtable); C name class_142010d80__vf89
 * 83 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2309 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 89, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 89 of 0x142010d80 vtable_142010d80 [code]
 *   slot 89 of 0x142011168 vtable_142011168 [code]
 *   slot 89 of 0x142011a40 vtable_142011a40 [code]
 *   slot 89 of 0x142052d08 vtable_142052d08 [code]
 *   slot 89 of 0x142053880 vtable_142053880 [code]
 *   slot 89 of 0x142053f30 vtable_142053f30 [code]
 *   slot 89 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf89(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011a40::vf97 at 0x1413ea52c, through class_142011a40::vf89
 * virtual caller (likely): class_142070868::vf97 at 0x14173edac, through class_142070868::vf89
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x1413d22e0 class_142010d80__vf89 (83 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142010d80__vf89(struct class_142010d80 *this, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0xb8_32 & 0x180;
    if (v1 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 384);
    }
    v2 = this->vt->vf69(this, 1) /* likely */;
    if (v2 == 0 || v2 == (uint64_t)this) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return VCALL(v2, 89)(v2) /* likely */;
}
