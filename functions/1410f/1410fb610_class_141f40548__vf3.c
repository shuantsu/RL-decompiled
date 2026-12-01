/* class_141f40548::vf3 @ 0x1410fb610
 * name: class_141f40548::vf3 (vtable); C name class_141f40548__vf3
 * 67 bytes, 3 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f40548 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f40548 vtable_141f40548 [code]
 * interface:
 *   signature: i64@rax class_141f40548__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40548; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_64, f0x1c_8, f0x20_64, f0x28_8, f0x2c_32 */

// 0x1410fb610 class_141f40548__vf3 (67 bytes)
// likely: the result (heuristic)
uint64_t class_141f40548__vf3(struct class_141f40548 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    this->f0xc_32 = 0x3dcccccd;
    this->f0x8_32 = 0;
    this->f0x1c_8 = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = 0;
    this->f0x2c_32 = 0;
    this->f0x10_32 = 0xc2400000;
    this->f0x14_64 = 0x40c00000;
    return 1;
}
