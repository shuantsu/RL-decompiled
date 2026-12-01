/* sub_141496b20 @ 0x141496b20
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016660 slot 2, class_142080cc8 slot 4
 * vtable slots:
 *   slot 2 of 0x142016660 vtable_142016660 [code]
 *   slot 4 of 0x142080cc8 vtable_142080cc8 [code]
 * interface:
 *   signature: i8@rax sub_141496b20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142016660::vf1 at 0x141495488, through class_142016660::vf2
 * virtual caller (likely): class_142016660::vf8 at 0x141496e14, through class_142016660::vf2
 */
struct s_141496b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b20_0) == 161, "");

// 0x141496b20 sub_141496b20 (10 bytes)
// likely: the result (heuristic)
int8_t sub_141496b20(struct s_141496b20_0 *a1)
{
    return a1->f0xa0_8 & 1;
}
