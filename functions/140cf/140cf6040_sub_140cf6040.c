/* sub_140cf6040 @ 0x140cf6040
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff730 slot 4, class_1420125d0 slot 13, class_142012828 slot 13, class_142012938 slot 13, class_142012b48 slot 13, class_142012c08 slot 13, class_1420138a8 slot 13, class_142015fe0 slot 13, … (9 in all)
 * vtable slots:
 *   slot 4 of 0x141dff730 vtable_141dff730 [code]
 *   slot 13 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 13 of 0x142012828 vtable_142012828 [code]
 *   slot 13 of 0x142012938 vtable_142012938 [code]
 *   slot 13 of 0x142012b48 vtable_142012b48 [code]
 *   slot 13 of 0x142012c08 vtable_142012c08 [code]
 *   slot 13 of 0x1420138a8 vtable_1420138a8 [code]
 *   slot 13 of 0x142015fe0 vtable_142015fe0 [code]
 *   slot 9 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: i32@rax sub_140cf6040(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf6040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6040_0) == 32, "");

// 0x140cf6040 sub_140cf6040 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140cf6040(struct s_140cf6040_0 *a1)
{
    return a1->f0x1c_32;
}
