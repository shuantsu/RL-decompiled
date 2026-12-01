/* class_141f3fba0::vf3 @ 0x1410e9e00
 * name: class_141f3fba0::vf3 (vtable); C name class_141f3fba0__vf3
 * 64 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3fba0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f3fba0 vtable_141f3fba0 [code]
 * interface:
 *   signature: i64@rax class_141f3fba0__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fba0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_16, f0x18_32, f0x1c_16 */

// 0x1410e9e00 class_141f3fba0__vf3 (64 bytes)
// likely: the result (heuristic)
uint64_t class_141f3fba0__vf3(struct class_141f3fba0 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    this->f0x18_32 = 0x3f000000;
    this->f0x8_32 = a4;
    this->f0xc_32 = 0x3f000000;
    this->f0x10_32 = 0x3f800000;
    this->f0x14_16 = 256;
    this->f0x1c_16 = 257;
    return 1;
}
