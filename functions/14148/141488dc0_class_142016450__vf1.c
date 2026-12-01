/* class_142016450::vf1 @ 0x141488dc0
 * name: class_142016450::vf1 (vtable); C name class_142016450__vf1
 * 116 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14139e5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016450 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142016450 vtable_142016450 [code]
 * interface:
 *   signature: i32@rax class_142016450__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016450; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xd0_64, f0xd8_64, … (18 in all) */

// 0x141488dc0 class_142016450__vf1 (116 bytes)
// likely: the result (heuristic)
int32_t class_142016450__vf1(struct class_142016450 *this)
{
    this->f0x50_64 = 0;
    this->f0x48_64 = 0;
    this->f0x40_64 = 0;
    this->f0x58_64 = 0;
    this->f0x78_64 = 0;
    this->f0x70_64 = 0;
    this->f0x68_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    return sub_14139e5d0((void *)this + 16);
}
