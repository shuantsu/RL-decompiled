/* class_141e4b9c8::vf18 @ 0x14033dbb0
 * name: class_141e4b9c8::vf18 (vtable); C name class_141e4b9c8__vf18
 * 10 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e4b9c8 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i8@rax class_141e4b9c8__vf18(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033dbb0 class_141e4b9c8__vf18 (10 bytes)
// likely: the result (heuristic)
int8_t class_141e4b9c8__vf18(uint64_t a1, void *a2)
{
    return *(uint64_u *)a2 != -1;
}
