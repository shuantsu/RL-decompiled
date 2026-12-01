/* class_141f205d8::vf5 @ 0x141068530
 * name: class_141f205d8::vf5 (vtable); C name class_141f205d8__vf5
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f205d8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f205d8 vtable_141f205d8 [code]
 * interface:
 *   signature: i32@rax class_141f205d8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f205d8::vf3 at 0x1410684ef, through class_141f205d8::vf5
 */
struct class_141f205d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_32 */

// 0x141068530 class_141f205d8__vf5 (15 bytes)
// likely: the result (heuristic)
int32_t class_141f205d8__vf5(struct class_141f205d8 *this, void *a2)
{
    this->f0xc_32 = *(uint32_u *)a2;
    this->f0x8_8 = 255;
    return 1;
}
