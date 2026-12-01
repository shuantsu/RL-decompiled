/* sub_14140e7f0 @ 0x14140e7f0
 * 64 bytes, 1 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d798 slot 10, class_142016c80 slot 10
 * vtable slots:
 *   slot 10 of 0x14200d798 vtable_14200d798 [code]
 *   slot 10 of 0x142016c80 vtable_142016c80 [code]
 * interface:
 *   signature: i64@rax sub_14140e7f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140e7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e7f0_0) == 9, "");

// 0x14140e7f0 sub_14140e7f0 (64 bytes)
// likely: the result (heuristic)
void *sub_14140e7f0(struct s_14140e7f0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t v2;

    v1 = a1->f0x8_8;
    v2 = *(uint8_t *)((void *)a1 + (v1 < 0 ? (uint32_t)9 : 1) + 8);
    *(uint16_u *)a2 = (uint8_t)(((((v2 & 0xfe) << 1) | (v2 & 1)) << 5) | (v1 & 0x5f));
    return a2;
}
