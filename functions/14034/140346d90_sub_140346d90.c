/* sub_140346d90 @ 0x140346d90
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce3f10 slot 12, class_141ce3fb8 slot 12, class_14200cec0 slot 6, class_1420119b0 slot 3, class_142012cc8 slot 18, class_142014b98 slot 3
 * vtable slots:
 *   slot 12 of 0x141ce3f10 vtable_141ce3f10 [code]
 *   slot 12 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 *   slot 6 of 0x14200cec0 vtable_14200cec0 [code]
 *   slot 3 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 18 of 0x142012cc8 vtable_142012cc8 [code]
 *   slot 3 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: i32@rax sub_140346d90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140346d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346d90_0) == 84, "");

// 0x140346d90 sub_140346d90 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140346d90(struct s_140346d90_0 *a1)
{
    return a1->f0x50_32;
}
