/* sub_1418f6af0 @ 0x1418f6af0
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142093ef8 slot 0, class_1420a18b8 slot 0, class_1420a1978 slot 0
 * vtable slots:
 *   slot 0 of 0x142093ef8 vtable_142093ef8 [code]
 *   slot 0 of 0x1420a18b8 vtable_1420a18b8 [code]
 *   slot 0 of 0x1420a1978 vtable_1420a1978 [code]
 * interface:
 *   signature: i64@rax sub_1418f6af0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6af0_0) == 64, "");

// 0x1418f6af0 sub_1418f6af0 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f6af0(struct s_1418f6af0_0 *a1)
{
    return a1->f0x38_64;
}
