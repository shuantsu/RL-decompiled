/* class_1420a4788::vf9 @ 0x141956af0
 * name: class_1420a4788::vf9 (vtable); C name class_1420a4788__vf9
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4788 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x1420a4788 vtable_1420a4788 [code]
 * interface:
 *   signature: i32@rax class_1420a4788__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4788; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141956af0 class_1420a4788__vf9 (19 bytes)
// likely: the result (heuristic)
int32_t class_1420a4788__vf9(struct class_1420a4788 *this)
{
    return this->f0x18_64 == 0 ? (uint32_t)1 : 3;
}
