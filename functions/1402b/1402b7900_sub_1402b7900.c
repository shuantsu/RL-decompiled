/* sub_1402b7900 @ 0x1402b7900
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a62750 slot 25, class_142011a40 slot 108
 * vtable slots:
 *   slot 25 of 0x141a62750 vtable_141a62750 [code]
 *   slot 108 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i32@rax sub_1402b7900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf5 at 0x1402b73a2, through class_141a62750::vf25
 * virtual caller (likely): class_141a62750::vf37 at 0x1402be039, through class_141a62750::vf25
 * virtual caller (likely): class_141a62750::vf37 at 0x1402be074, through class_141a62750::vf25
 * virtual caller (likely): class_141a62750::vf37 at 0x1402be0af, through class_141a62750::vf25
 */
struct s_1402b7900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7900_0) == 288, "");

// 0x1402b7900 sub_1402b7900 (7 bytes)
// likely: the result (heuristic)
int32_t sub_1402b7900(struct s_1402b7900_0 *a1)
{
    return a1->f0x11c_32;
}
