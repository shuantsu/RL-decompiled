/* class_141b842f8::vf98 @ 0x140544ea0
 * name: class_141b842f8::vf98 (vtable); C name class_141b842f8__vf98
 * 122 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544f00 sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b842f8 (slot 98, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 98 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 98 of 0x141b84838 vtable_141b84838 [code]
 *   slot 98 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 98 of 0x141baf820 vtable_141baf820 [code]
 *   slot 98 of 0x141c90c58 vtable_141c90c58 [code]
 *   slot 98 of 0x141d04710 vtable_141d04710 [code]
 *   slot 98 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 98 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 98 of 0x141d05748 vtable_141d05748 [code]
 *   slot 98 of 0x141d05cb0 vtable_141d05cb0 [code]
 *   slot 98 of 0x141d61468 vtable_141d61468 [code]
 *   slot 98 of 0x141e9db08 vtable_141e9db08 [code]
 * interface:
 *   signature: void class_141b842f8__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_64, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

// 0x140544ea0 class_141b842f8__vf98 (122 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf98(struct class_141b842f8 *this)
{
    this->f0xa4_64 = 0;
    this->f0xac_32 = 0;
    this->f0xb0_32 = 0x49000000;
    this->f0xb4_32 = 0x49000000;
    this->f0xb8_32 = 0x49000000;
    this->f0xbc_32 = 0x495db3d7;
    return;
}
