/* sub_1404dc7a0 @ 0x1404dc7a0
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8e7e0 slot 98, class_141b90638 slot 98, class_141d5b210 slot 138, class_141e41fb8 slot 85
 * vtable slots:
 *   slot 98 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 98 of 0x141b90638 vtable_141b90638 [code]
 *   slot 138 of 0x141d5b210 vtable_141d5b210 [code]
 *   slot 85 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: i64@rax sub_1404dc7a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404dc7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc7a0_0) == 640, "");

// 0x1404dc7a0 sub_1404dc7a0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1404dc7a0(struct s_1404dc7a0_0 *a1)
{
    return a1->f0x278_64;
}
