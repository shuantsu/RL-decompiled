/* class_1420822e8::vf8 @ 0x141817250
 * name: class_1420822e8::vf8 (vtable); C name class_1420822e8__vf8
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420822e8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i64@rax class_1420822e8__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x141817250 class_1420822e8__vf8 (8 bytes)
// likely: the result (heuristic)
struct class_142082ee0 *class_1420822e8__vf8(struct class_1420822e8 *this)
{
    return (struct class_142082ee0 *)this->f0xd8_64;
}
