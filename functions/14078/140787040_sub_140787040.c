/* sub_140787040 @ 0x140787040
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142014a58 slot 9, class_142014a58 slot 11, class_1420822e8 slot 28, class_1420a2590 slot 42
 * vtable slots:
 *   slot 9 of 0x142014a58 vtable_142014a58 [code]
 *   slot 11 of 0x142014a58 vtable_142014a58 [code]
 *   slot 28 of 0x1420822e8 vtable_1420822e8 [code]
 *   slot 42 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i32@rax sub_140787040(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf1 at 0x141816ce4, through class_1420822e8::vf28
 */
struct s_140787040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787040_0) == 124, "");

// 0x140787040 sub_140787040 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140787040(struct s_140787040_0 *a1)
{
    return a1->f0x78_32;
}
