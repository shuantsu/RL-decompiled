/* class_142071a38::vf6 @ 0x1417a87c0
 * name: class_142071a38::vf6 (vtable); C name class_142071a38__vf6
 * 36 bytes, 7 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071a38 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i32@rax class_142071a38__vf6(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a87c0 class_142071a38__vf6 (36 bytes)
// likely: the result (heuristic)
int32_t class_142071a38__vf6(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        return 0;
    }
    if (a3 == 0 || a3 == 1 || a3 == 2 || a3 == 3) {
        return 12;
    }
    return 0;
}
