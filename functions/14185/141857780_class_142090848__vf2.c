/* class_142090848::vf2 @ 0x141857780
 * name: class_142090848::vf2 (vtable); C name class_142090848__vf2
 * 37 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090848 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142090848 vtable_142090848 [code]
 * interface:
 *   signature: i64@rax class_142090848__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142090848::vf4 at 0x1418577fc, through class_142090848::vf2
 */
struct class_142090848; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x141857780 class_142090848__vf2 (37 bytes)
// likely: the result (heuristic)
uint64_t class_142090848__vf2(struct class_142090848 *this, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint32_t v1;

    v1 = this->f0x10_32;
    if ((a2 & v1) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t)a2 & 2) == 0) {
        this->f0x10_32 = ~a2 & v1;
        return this->vt->vf5(this) /* likely */;
    }
    return (rax & 0xffffffffffffff00) | 0;
}
