/* sub_1417d9cf0 @ 0x1417d9cf0
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14207a418 slot 7, class_1420a1c48 slot 21, class_1420a1e28 slot 21, class_1420a2008 slot 21, class_1420a2590 slot 46
 * vtable slots:
 *   slot 7 of 0x14207a418 vtable_14207a418 [code]
 *   slot 21 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 21 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 21 of 0x1420a2008 vtable_1420a2008 [code]
 *   slot 46 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_1417d9cf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d9cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9cf0_0) == 36, "");

// 0x1417d9cf0 sub_1417d9cf0 (6 bytes)
// likely: the result (heuristic)
float sub_1417d9cf0(struct s_1417d9cf0_0 *a1)
{
    return as_f32(a1->f0x20_32);
}
