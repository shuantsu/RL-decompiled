/* class_141f3f210::vf3 @ 0x1410d8040
 * name: class_141f3f210::vf3 (vtable); C name class_141f3f210__vf3
 * 92 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3f210 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f3f210 vtable_141f3f210 [code]
 * interface:
 *   signature: i64@rax class_141f3f210__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f210; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x40_32, f0x44_32 */

// 0x1410d8040 class_141f3f210__vf3 (92 bytes)
// likely: the result (heuristic)
uint64_t class_141f3f210__vf3(struct class_141f3f210 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    this->f0x40_32 = 0x40400000;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x1c_32 = 0x3f800000;
    this->f0x14_32 = 0x3f000000;
    this->f0x44_32 = 0x1000001;
    this->f0x38_32 = 0x3f800000;
    this->f0x34_32 = 0x3f800000;
    this->f0x3c_8 = 1;
    return 1;
}
