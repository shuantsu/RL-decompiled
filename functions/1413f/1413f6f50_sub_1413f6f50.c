/* sub_1413f6f50 @ 0x1413f6f50
 * 15 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420125d0 slot 5, class_142012828 slot 5, class_142012938 slot 5, class_142012b48 slot 5, class_142012c08 slot 5, class_1420138a8 slot 5, class_142015fe0 slot 5
 * vtable slots:
 *   slot 5 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 5 of 0x142012828 vtable_142012828 [code]
 *   slot 5 of 0x142012938 vtable_142012938 [code]
 *   slot 5 of 0x142012b48 vtable_142012b48 [code]
 *   slot 5 of 0x142012c08 vtable_142012c08 [code]
 *   slot 5 of 0x1420138a8 vtable_1420138a8 [code]
 *   slot 5 of 0x142015fe0 vtable_142015fe0 [code]
 * interface:
 *   signature: i64@rax sub_1413f6f50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012828::vf12 at 0x1413f8032, through class_142012828::vf5
 * virtual caller (likely): class_142012828::vf12 at 0x1413f80c7, through class_142012828::vf5
 * virtual caller (likely): class_142012b48::vf12 at 0x1413f9ebb, through class_142012b48::vf5
 * virtual caller (likely): class_1420138a8::vf12 at 0x14140b5a6, through class_1420138a8::vf5
 */
struct s_1413f6f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6f50_0) == 28, "");

struct s_1413f6f50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6f50_1) == 8, "");

// 0x1413f6f50 sub_1413f6f50 (15 bytes)
// likely: the result (heuristic)
struct s_1413f6f50_1 *sub_1413f6f50(struct s_1413f6f50_0 *a1, struct s_1413f6f50_1 *a2)
{
    a2->f0x0_32 = a1->f0x14_32;
    a2->f0x4_32 = a1->f0x18_32;
    return a2;
}
