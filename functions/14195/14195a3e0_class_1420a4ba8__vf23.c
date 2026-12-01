/* class_1420a4ba8::vf23 @ 0x14195a3e0
 * name: class_1420a4ba8::vf23 (vtable); C name class_1420a4ba8__vf23
 * 10 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4ba8 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420a4ba8 vtable_1420a4ba8 [code]
 * interface:
 *   signature: i32@rax class_1420a4ba8__vf23(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4ba8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x14195a3e0 class_1420a4ba8__vf23 (10 bytes)
// likely: the result (heuristic)
int32_t class_1420a4ba8__vf23(struct class_1420a4ba8 *this)
{
    return (this->f0x78_32 >> 6) & 1;
}
