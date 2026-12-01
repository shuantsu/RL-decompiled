/* sub_14078a7e0 @ 0x14078a7e0
 * 39 bytes, 6 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 1, class_141c99b78 slot 1, class_141ca1128 slot 1, class_141ca12a8 slot 1, class_141ca1420 slot 1
 * vtable slots:
 *   slot 1 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 1 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 1 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 1 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 1 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax sub_14078a7e0(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078a7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[112];
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a7e0_0) == 140, "");

// 0x14078a7e0 sub_14078a7e0 (39 bytes)
// likely: the result (heuristic)
int32_t sub_14078a7e0(struct s_14078a7e0_0 *a1, uint16_t a2)
{
    if (a1->f0x14_16 == a2 || a1->f0x16_16 == a2 || a1->f0x88_16 == a2 || a1->f0x8a_16 == a2) {
        return 1;
    }
    return 0;
}
