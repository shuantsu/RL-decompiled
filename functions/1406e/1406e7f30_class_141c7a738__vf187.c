/* class_141c7a738::vf187 @ 0x1406e7f30
 * name: class_141c7a738::vf187 (vtable); C name class_141c7a738__vf187
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c7a738 (slot 187, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 187 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 187 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: i8@rax class_141c7a738__vf187(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x310_64 */

// 0x1406e7f30 class_141c7a738__vf187 (19 bytes)
// likely: the result (heuristic)
int8_t class_141c7a738__vf187(struct class_141c7a738 *this, uint64_t a2, int32_t a3)
{
    return *(uint8_t *)(a3 + this->f0x310_64) != 0;
}
