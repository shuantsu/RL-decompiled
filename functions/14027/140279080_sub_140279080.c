/* sub_140279080 @ 0x140279080
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a608c0 slot 8, class_141c4b6c8 slot 23, class_141c4b858 slot 23, class_142056170 slot 6, class_142071118 slot 23, class_142071540 slot 23, class_14207a418 slot 4, class_1420a2590 slot 99
 * vtable slots:
 *   slot 8 of 0x141a608c0 vtable_141a608c0 [code]
 *   slot 23 of 0x141c4b6c8 vtable_141c4b6c8 [code]
 *   slot 23 of 0x141c4b858 vtable_141c4b858 [code]
 *   slot 6 of 0x142056178 vtable_142056178 [code]
 *   slot 23 of 0x142071118 vtable_142071118 [code]
 *   slot 23 of 0x142071540 vtable_142071540 [code]
 *   slot 4 of 0x14207a418 vtable_14207a418 [code]
 *   slot 99 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i32@rax sub_140279080(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279080_0) == 16, "");

// 0x140279080 sub_140279080 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140279080(struct s_140279080_0 *a1)
{
    return a1->f0xc_32;
}
