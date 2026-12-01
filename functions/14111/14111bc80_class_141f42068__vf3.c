/* class_141f42068::vf3 @ 0x14111bc80
 * name: class_141f42068::vf3 (vtable); C name class_141f42068__vf3
 * 221 bytes, 3 blocks, 38 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f42068 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f42068 vtable_141f42068 [code]
 * interface:
 *   signature: i64@rax class_141f42068__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42068; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (29 in all) */

// 0x14111bc80 class_141f42068__vf3 (221 bytes)
// likely: the result (heuristic)
uint64_t class_141f42068__vf3(struct class_141f42068 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    this->f0x8_32 = 0xc1a00000;
    this->f0xc_32 = 0x40800000;
    this->f0x10_32 = 0x3c23d70a;
    this->f0x14_32 = 0x3dcccccd;
    this->f0x18_32 = 0x3f800000;
    this->f0x1c_32 = 0xc1a00000;
    this->f0x20_32 = 0x40800000;
    this->f0x24_32 = 0x3c23d70a;
    this->f0x28_32 = 0x3dcccccd;
    this->f0x2c_32 = 0x3f800000;
    this->f0x30_32 = 0xc1a00000;
    this->f0x34_32 = 0x40800000;
    this->f0x38_32 = 0x3c23d70a;
    this->f0x3c_32 = 0x3dcccccd;
    this->f0x40_32 = 0x3f800000;
    this->f0x44_32 = 0xc1a00000;
    this->f0x48_32 = 0x40800000;
    this->f0x4c_32 = 0x3c23d70a;
    this->f0x50_32 = 0x3dcccccd;
    this->f0x54_64 = 0x3f800000;
    this->f0x6c_32 = 0x43960000;
    this->f0x70_32 = 0x44fa0000;
    this->f0x74_32 = 0x45fa0000;
    this->f0x68_16 = a4;
    this->f0x6a_8 = a4;
    this->f0x78_32 = 0x1010101;
    this->f0x5c_32 = a4;
    this->f0x64_32 = a4;
    this->f0x60_8 = 1;
    return 1;
}
