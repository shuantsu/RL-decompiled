/* class_141d2e8d8::vf6 @ 0x140aae700
 * name: class_141d2e8d8::vf6 (vtable); C name class_141d2e8d8__vf6
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2e8d8 (slot 6, overrides _purecall; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141d2e8d8 vtable_141d2e8d8 [code]
 *   slot 6 of 0x141d2e958 vtable_141d2e958 [code]
 *   slot 6 of 0x141d301d8 vtable_141d301d8 [code]
 *   slot 6 of 0x141d30260 vtable_141d30260 [code]
 *   slot 6 of 0x141d302f0 vtable_141d302f0 [code]
 *   slot 6 of 0x141d39008 vtable_141d39008 [code]
 *   slot 6 of 0x141d39090 vtable_141d39090 [code]
 *   slot 6 of 0x141d39128 vtable_141d39128 [code]
 *   slot 6 of 0x141d391c0 vtable_141d391c0 [code]
 *   slot 6 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: i64@rax class_141d2e8d8__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h */

// 0x140aae700 class_141d2e8d8__vf6 (11 bytes)
// likely: the result (heuristic)
uint64_t class_141d2e8d8__vf6(struct class_141d2e8d8 *this, uint32_t a2)
{
    return *(uint64_u *)((void *)this + ((uint64_t)a2 << 3) + 152);
}
