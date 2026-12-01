/* class_141be4af0::vf20 @ 0x140419fc0
 * name: class_141be4af0::vf20 (vtable); C name class_141be4af0__vf20
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 20, introduced; also inherited by 41 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 20 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 20 of 0x141b87058 vtable_141b87058 [code]
 *   slot 20 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 20 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 20 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 20 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 20 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 20 of 0x141bad690 vtable_141bad690 [code]
 *   slot 20 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 20 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 20 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 20 of 0x141be2600 vtable_141be2600 [code]
 *   slot 20 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 20 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 20 of 0x141be7d60 vtable_141be7d60 [code]
 * interface:
 *   signature: i32@rax class_141be4af0__vf20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140419fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419fc0_1) == 12, "");

struct s_140419fc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419fc0_2) == 16, "");

// 0x140419fc0 class_141be4af0__vf20 (20 bytes)
// likely: the result (heuristic)
int32_t class_141be4af0__vf20(uint64_t a1, struct s_140419fc0_1 *a2, struct s_140419fc0_2 *a3)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0x3f800000;
    return 0;
}
