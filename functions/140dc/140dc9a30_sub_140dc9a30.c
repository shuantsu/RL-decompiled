/* sub_140dc9a30 @ 0x140dc9a30
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e42290 slot 29, class_14200cf98 slot 15
 * vtable slots:
 *   slot 29 of 0x141e422a8 vtable_141e422a8 [code]
 *   slot 15 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i32@rax sub_140dc9a30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc9a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9a30_0) == 236, "");

// 0x140dc9a30 sub_140dc9a30 (7 bytes)
// likely: the result (heuristic)
int32_t sub_140dc9a30(struct s_140dc9a30_0 *a1)
{
    return a1->f0xe8_32;
}
