/* sub_140590350 @ 0x140590350
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c098a0 slot 11, class_1420822e8 slot 22
 * vtable slots:
 *   slot 11 of 0x141c098a0 vtable_141c098a0 [code]
 *   slot 22 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i32@rax sub_140590350(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf1 at 0x141816cae, through class_1420822e8::vf22
 */
struct s_140590350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590350_0) == 112, "");

// 0x140590350 sub_140590350 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140590350(struct s_140590350_0 *a1)
{
    return a1->f0x6c_32;
}
