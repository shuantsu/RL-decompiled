/* class_141f3eec0::vf3 @ 0x1410d2f20
 * name: class_141f3eec0::vf3 (vtable); C name class_141f3eec0__vf3
 * 124 bytes, 3 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3eec0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f3eec0 vtable_141f3eec0 [code]
 * interface:
 *   signature: i64@rax class_141f3eec0__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_8, f0x1c_64, f0x24_32, f0x28_32, f0x2c_8, f0x30_64, f0x38_32, f0x3c_32, f0x40_8, f0x44_32, f0x48_8, f0x4c_16, f0x4e_8 */

// 0x1410d2f20 class_141f3eec0__vf3 (124 bytes)
// likely: the result (heuristic)
uint64_t class_141f3eec0__vf3(struct class_141f3eec0 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    this->f0x8_64 = 4;
    this->f0x44_32 = 0;
    this->f0x10_32 = 0x42f00000;
    this->f0x14_32 = 0x40a00000;
    this->f0x18_8 = 1;
    this->f0x1c_64 = 6;
    this->f0x24_32 = 0x44fa0000;
    this->f0x28_32 = 0x40a00000;
    this->f0x2c_8 = 1;
    this->f0x30_64 = 5;
    this->f0x38_32 = 0x459c4000;
    this->f0x3c_32 = 0x40a00000;
    this->f0x40_8 = 1;
    this->f0x48_8 = 1;
    this->f0x4c_16 = 257;
    this->f0x4e_8 = 1;
    return 1;
}
