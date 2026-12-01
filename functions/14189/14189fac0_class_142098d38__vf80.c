/* class_142098d38::vf80 @ 0x14189fac0
 * name: class_142098d38::vf80 (vtable); C name class_142098d38__vf80
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i32@rax class_142098d38__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fac0 class_142098d38__vf80 (10 bytes)
// likely: the result (heuristic)
int32_t class_142098d38__vf80(struct class_142098d38 *this, uint32_t a2)
{
    return *(uint32_u *)((void *)this + ((uint64_t)a2 << 2) + 368);
}
