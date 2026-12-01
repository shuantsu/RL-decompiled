/* class_141d55c68::vf8 @ 0x140b4f9d0
 * name: class_141d55c68::vf8 (vtable); C name class_141d55c68__vf8
 * 30 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d55c68 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141d55c68 vtable_141d55c68 [code]
 * interface:
 *   signature: i64@rax class_141d55c68__vf8(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b4f9d0 class_141d55c68__vf8 (30 bytes)
// likely: the result (heuristic)
void *class_141d55c68__vf8(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffe;
    *(uint128_u *)(a2 + 4) = 0;
    *(uint128_u *)(a2 + 20) = 0;
    *(uint128_u *)(a2 + 36) = 0;
    *(uint128_u *)(a2 + 52) = 0;
    *(uint128_u *)(a2 + 68) = 0;
    return a2;
}
