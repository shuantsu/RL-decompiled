/* sub_141571350 @ 0x141571350
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 16, class_142029520 slot 16, class_1420296e8 slot 16, class_1420298a0 slot 16, class_142029a58 slot 16, class_142029c10 slot 16
 * vtable slots:
 *   slot 16 of 0x142029220 vtable_142029220 [code]
 *   slot 16 of 0x142029520 vtable_142029520 [code]
 *   slot 16 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 16 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 16 of 0x142029a58 vtable_142029a58 [code]
 *   slot 16 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_141571350(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141571350 sub_141571350 (22 bytes)
// likely: the result (heuristic)
void *sub_141571350(uint64_t a1, void *a2, uint32_t a3)
{
    if (a3 == 0) {
        *(uint32_u *)a2 = 1;
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
