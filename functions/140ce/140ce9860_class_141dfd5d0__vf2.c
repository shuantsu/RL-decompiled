/* class_141dfd5d0::vf2 @ 0x140ce9860
 * name: class_141dfd5d0::vf2 (vtable); C name class_141dfd5d0__vf2
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd5d0 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x141dfd5d0 vtable_141dfd5d0 [code]
 *   slot 2 of 0x141dffc38 vtable_141dffc38 [code]
 * interface:
 *   signature: i32@rax class_141dfd5d0__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9860_1) == 32, "");

// 0x140ce9860 class_141dfd5d0__vf2 (18 bytes)
// likely: the result (heuristic)
int32_t class_141dfd5d0__vf2(uint64_t a1, struct s_140ce9860_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    return 0;
}
