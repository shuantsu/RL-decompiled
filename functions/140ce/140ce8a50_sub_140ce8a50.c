/* sub_140ce8a50 @ 0x140ce8a50
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfda10 slot 5, class_141dff730 slot 8, class_142010328 slot 5, class_142093a48 slot 32, class_142097020 slot 32, class_142097438 slot 32, class_142097848 slot 32, class_142097c68 slot 32, … (14 in all)
 * vtable slots:
 *   slot 5 of 0x141dfda10 vtable_141dfda10 [code]
 *   slot 8 of 0x141dff730 vtable_141dff730 [code]
 *   slot 5 of 0x142010328 vtable_142010328 [code]
 *   slot 32 of 0x142093a48 vtable_142093a48 [code]
 *   slot 32 of 0x142097020 vtable_142097020 [code]
 *   slot 32 of 0x142097438 vtable_142097438 [code]
 *   slot 32 of 0x142097848 vtable_142097848 [code]
 *   slot 32 of 0x142097c68 vtable_142097c68 [code]
 *   slot 32 of 0x142098088 vtable_142098088 [code]
 *   slot 32 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 32 of 0x142098900 vtable_142098900 [code]
 *   slot 32 of 0x142098d38 vtable_142098d38 [code]
 *   slot 32 of 0x142099160 vtable_142099160 [code]
 *   slot 32 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i32@rax sub_140ce8a50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce8a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8a50_0) == 100, "");

// 0x140ce8a50 sub_140ce8a50 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140ce8a50(struct s_140ce8a50_0 *a1)
{
    return a1->f0x60_32;
}
