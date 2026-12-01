/* sub_1413a3040 @ 0x1413a3040
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200eaf0 slot 5, class_14200eb30 slot 5, class_14200ebc8 slot 5, class_14200ec80 slot 5, class_14200eef0 slot 5, class_14200ef88 slot 5, class_14200f020 slot 5, class_14200f0e0 slot 5, … (9 in all)
 * vtable slots:
 *   slot 5 of 0x14200eaf0 vtable_14200eaf0 [code]
 *   slot 5 of 0x14200eb30 vtable_14200eb30 [code]
 *   slot 5 of 0x14200ebc8 vtable_14200ebc8 [code]
 *   slot 5 of 0x14200ec80 vtable_14200ec80 [code]
 *   slot 5 of 0x14200eef0 vtable_14200eef0 [code]
 *   slot 5 of 0x14200ef88 vtable_14200ef88 [code]
 *   slot 5 of 0x14200f020 vtable_14200f020 [code]
 *   slot 5 of 0x14200f0e0 vtable_14200f0e0 [code]
 *   slot 5 of 0x14200f138 vtable_14200f138 [code]
 * interface:
 *   signature: i32@rax sub_1413a3040(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3040_0) == 24, "");

// 0x1413a3040 sub_1413a3040 (13 bytes)
// likely: the result (heuristic)
int32_t sub_1413a3040(struct s_1413a3040_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x10_64;
    return 1;
}
