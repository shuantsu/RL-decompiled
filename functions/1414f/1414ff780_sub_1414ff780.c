/* sub_1414ff780 @ 0x1414ff780
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201e688 slot 4, class_14201e778 slot 4
 * vtable slots:
 *   slot 4 of 0x14201e688 vtable_14201e688 [code]
 *   slot 4 of 0x14201e778 vtable_14201e778 [code]
 * interface:
 *   signature: i64@rax sub_1414ff780(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ff780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff780_0) == 112, "");

struct s_1414ff780_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff780_1) == 16, "");

// 0x1414ff780 sub_1414ff780 (15 bytes)
// likely: the result (heuristic)
struct s_1414ff780_1 *sub_1414ff780(struct s_1414ff780_0 *a1, struct s_1414ff780_1 *a2)
{
    a2->f0x8_64 = a1->f0x68_64;
    a2->f0x0_8 = 3;
    return a2;
}
