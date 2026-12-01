/* sub_14140e7e0 @ 0x14140e7e0
 * 16 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d6d8 slot 10, class_142016bc0 slot 10, class_142016c20 slot 10
 * vtable slots:
 *   slot 10 of 0x14200d6d8 vtable_14200d6d8 [code]
 *   slot 10 of 0x142016bc0 vtable_142016bc0 [code]
 *   slot 10 of 0x142016c20 vtable_142016c20 [code]
 * interface:
 *   signature: i64@rax sub_14140e7e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140e7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e7e0_0) == 9, "");

// 0x14140e7e0 sub_14140e7e0 (16 bytes)
// likely: the result (heuristic)
void *sub_14140e7e0(struct s_14140e7e0_0 *a1, void *a2)
{
    *(uint16_u *)a2 = a1->f0x8_8 & 0x5f;
    return a2;
}
