/* sub_140453c70 @ 0x140453c70
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b94248 slot 12, class_141bb0250 slot 12, class_141c09600 slot 12, class_141d23e50 slot 12, class_141d2a728 slot 12, class_141d2ece0 slot 12, class_141d2ed48 slot 12, class_141d2edb0 slot 12
 * vtable slots:
 *   slot 12 of 0x141b94248 vtable_141b94248 [code]
 *   slot 12 of 0x141bb0250 vtable_141bb0250 [code]
 *   slot 12 of 0x141c09600 vtable_141c09600 [code]
 *   slot 12 of 0x141d23e50 vtable_141d23e50 [code]
 *   slot 12 of 0x141d2a728 vtable_141d2a728 [code]
 *   slot 12 of 0x141d2ece0 vtable_141d2ece0 [code]
 *   slot 12 of 0x141d2ed48 vtable_141d2ed48 [code]
 *   slot 12 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: i32@rax sub_140453c70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140453c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140453c70_0) == 564, "");

// 0x140453c70 sub_140453c70 (12 bytes)
// likely: the result (heuristic)
int32_t sub_140453c70(struct s_140453c70_0 *a1)
{
    return (a1->f0x230_32 >> 1) & 1;
}
