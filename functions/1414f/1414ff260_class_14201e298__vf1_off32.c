/* class_14201e298::vf1_off32 @ 0x1414ff260
 * name: class_14201e298::vf1_off32 (vtable); C name class_14201e298__vf1_off32
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201e298 (slot 1 of its table at +0x20, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 1 of 0x14201e2e0 vtable_14201e2e0 [code]
 * interface:
 *   signature: i64@rax class_14201e298__vf1_off32(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414ff260 class_14201e298__vf1_off32 (8 bytes)
// likely: the result (heuristic)
uint64_t class_14201e298__vf1_off32(struct class_14201a6b0 *this)
{
    return *(uint64_u *)*(uint64_u *)((void *)this + 72);
}
