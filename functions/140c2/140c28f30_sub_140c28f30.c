/* sub_140c28f30 @ 0x140c28f30
 * 23 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c6e8 slot 11, class_141d8c758 slot 11
 * vtable slots:
 *   slot 11 of 0x141d8c6e8 vtable_141d8c6e8 [code]
 *   slot 11 of 0x141d8c758 vtable_141d8c758 [code]
 * interface:
 *   signature: i32@rax sub_140c28f30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c28f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28f30_0) == 72, "");

// 0x140c28f30 sub_140c28f30 (23 bytes)
// likely: the result (heuristic)
int32_t sub_140c28f30(struct s_140c28f30_0 *a1)
{
    if (a1->f0x30_32 != 0 || a1->f0x40_64 != 0) {
        return 0;
    }
    return 1;
}
