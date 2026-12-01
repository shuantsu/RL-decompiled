/* sub_140d852d0 @ 0x140d852d0
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e2da48 g_141e2da48 stored
 * class: class_141e2da48 (slot 0, introduced)
 * class: class_141e2da48 (slot 1, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2da48 vtable_141e2da48 [code]
 *   slot 1 of 0x141e2da48 vtable_141e2da48 [code]
 * interface:
 *   signature: i64@rax sub_140d852d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2da48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140d852d0 sub_140d852d0 (22 bytes)
// likely: the result (heuristic)
struct class_141e2da48 *sub_140d852d0(struct class_141e2da48 *this, struct class_141e2da48 *a2)
{
    a2->vt = (void *)&g_141e2da48;
    a2->f0x8_64 = this->f0x8_64;
    return a2;
}
