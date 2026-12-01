/* class_141f23b68::vf10 @ 0x1410a4f40
 * name: class_141f23b68::vf10 (vtable); C name class_141f23b68__vf10
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410a7d40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23b68 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a7d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a4f40 class_141f23b68__vf10 (11 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf10(uint64_t a1, struct s_1410a7d40_0 *a2, uint64_t a3)
{
    return sub_1410a7d40(a2, a3);
}
