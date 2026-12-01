/* sub_140b4a190 @ 0x140b4a190
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d53cc0 slot 164, class_142098d38 slot 97
 * vtable slots:
 *   slot 164 of 0x141d53cc0 vtable_141d53cc0 [code]
 *   slot 97 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: f32@xmm0 sub_140b4a190(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a190_0) == 632, "");

// 0x140b4a190 sub_140b4a190 (9 bytes)
// likely: the result (heuristic)
float sub_140b4a190(struct s_140b4a190_0 *a1)
{
    return as_f32(a1->f0x274_32);
}
