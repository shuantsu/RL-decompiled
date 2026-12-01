/* sub_1405743a0 @ 0x1405743a0
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bff830 (slot 21, overrides _purecall) [likely]
 * class: class_141bff830 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141bff830 vtable_141bff830 [code]
 *   slot 22 of 0x141bff830 vtable_141bff830 [code]
 * interface:
 *   signature: i64@rax sub_1405743a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff830; /* likely: a class, its layout is in types.h */

// 0x1405743a0 sub_1405743a0 (19 bytes)
// likely: the result (heuristic)
void *sub_1405743a0(struct class_141bff830 *this, uint32_t a2)
{
    return (void *)this + ((uint64_t)a2 * 840 + 1024);
}
