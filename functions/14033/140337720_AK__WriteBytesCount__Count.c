/* virtual int AK::WriteBytesCount::Count(void) const @ 0x140337720
 * name: ?Count@WriteBytesCount@AK@@UEBAHXZ (symbol); C name AK__WriteBytesCount__Count
 * 4 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86258 slot 13, class_141b8b8f0 slot 1, class_141c4b6c8 slot 22, class_141c4b858 slot 22, class_142056170 slot 5, class_142070758 slot 1, class_142071118 slot 22, class_142071540 slot 22, … (13 in all)
 * vtable slots:
 *   slot 13 of 0x141b86258 vtable_141b86258 [code]
 *   slot 1 of 0x141b8b8f0 vtable_141b8b8f0 [code]
 *   slot 22 of 0x141c4b6c8 vtable_141c4b6c8 [code]
 *   slot 22 of 0x141c4b858 vtable_141c4b858 [code]
 *   slot 5 of 0x142056178 vtable_142056178 [code]
 *   slot 1 of 0x142070758 vtable_142070758 [code]
 *   slot 22 of 0x142071118 vtable_142071118 [code]
 *   slot 22 of 0x142071540 vtable_142071540 [code]
 *   slot 2 of 0x142075ad8 vtable_142075ad8 [code]
 *   slot 7 of 0x142078720 vtable_142078720 [code]
 *   slot 16 of 0x142078b30 vtable_142078b30 [code]
 *   slot 3 of 0x14207a418 vtable_14207a418 [code]
 *   slot 13 of 0x14207c708 vtable_14207c708 [code]
 * interface:
 *   signature: i32@rax AK__WriteBytesCount__Count(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337720_0) == 12, "");

// 0x140337720 AK__WriteBytesCount__Count (4 bytes)
// likely: the result (heuristic)
int32_t AK__WriteBytesCount__Count(struct s_140337720_0 *a1)
{
    return a1->f0x8_32;
}
