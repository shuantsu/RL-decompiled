/* sub_140b2d050 @ 0x140b2d050
 * 23 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d470c0 slot 11, class_141d8c8d0 slot 11, class_141e486e8 slot 11
 * vtable slots:
 *   slot 11 of 0x141d470c0 vtable_141d470c0 [code]
 *   slot 11 of 0x141d8c8d0 vtable_141d8c8d0 [code]
 *   slot 11 of 0x141e486e8 vtable_141e486e8 [code]
 * interface:
 *   signature: i32@rax sub_140b2d050(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2d050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d050_0) == 40, "");

// 0x140b2d050 sub_140b2d050 (23 bytes)
// likely: the result (heuristic)
int32_t sub_140b2d050(struct s_140b2d050_0 *a1)
{
    if (a1->f0x10_32 != 0 || a1->f0x20_64 != 0) {
        return 0;
    }
    return 1;
}
