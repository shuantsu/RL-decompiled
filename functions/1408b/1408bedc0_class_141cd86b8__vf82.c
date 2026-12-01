/* class_141cd86b8::vf82 @ 0x1408bedc0
 * name: class_141cd86b8::vf82 (vtable); C name class_141cd86b8__vf82
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cd86b8 (slot 82, introduced; also inherited by 15 classes)
 * vtable slots:
 *   slot 82 of 0x141cd86b8 vtable_141cd86b8 [code]
 *   slot 82 of 0x141cd8958 vtable_141cd8958 [code]
 *   slot 82 of 0x141cd8bf8 vtable_141cd8bf8 [code]
 *   slot 82 of 0x141cd8eb8 vtable_141cd8eb8 [code]
 *   slot 82 of 0x141cd9158 vtable_141cd9158 [code]
 *   slot 82 of 0x141cd9438 vtable_141cd9438 [code]
 *   slot 82 of 0x141cd96f0 vtable_141cd96f0 [code]
 *   slot 82 of 0x141cd99a0 vtable_141cd99a0 [code]
 *   slot 82 of 0x141cd9c48 vtable_141cd9c48 [code]
 *   slot 82 of 0x141cd9ef8 vtable_141cd9ef8 [code]
 *   slot 82 of 0x141cda1a8 vtable_141cda1a8 [code]
 *   slot 82 of 0x141cda448 vtable_141cda448 [code]
 *   slot 82 of 0x141cda700 vtable_141cda700 [code]
 *   slot 82 of 0x141cda9b8 vtable_141cda9b8 [code]
 *   slot 82 of 0x141cdac60 vtable_141cdac60 [code]
 *   slot 82 of 0x141e798f0 vtable_141e798f0 [code]
 * interface:
 *   signature: i64@rax class_141cd86b8__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd86b8; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x1408bedc0 class_141cd86b8__vf82 (9 bytes)
// likely: the result (heuristic)
void *class_141cd86b8__vf82(struct class_141cd86b8 *this, void *a2)
{
    *(uint32_u *)a2 = this->f0x60_32;
    return a2;
}
