/* sub_1402fe570 @ 0x1402fe570
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c588 slot 11, class_141b558d8 slot 11, class_141b559f0 slot 11
 * vtable slots:
 *   slot 11 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 11 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 11 of 0x141b559f0 vtable_141b559f0 [code]
 * interface:
 *   signature: i32@rax sub_1402fe570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 */
struct s_1402fe570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe570_0) == 148, "");

// 0x1402fe570 sub_1402fe570 (8 bytes)
// likely: the result (heuristic)
int32_t sub_1402fe570(struct s_1402fe570_0 *a1)
{
    return a1->f0x90_32;
}
