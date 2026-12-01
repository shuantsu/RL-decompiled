/* sub_14139ede0 @ 0x14139ede0
 * 31 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420148d0 slot 8, class_142014950 slot 8, class_142016450 slot 8, class_1420164d0 slot 8
 * vtable slots:
 *   slot 8 of 0x1420148d0 vtable_1420148d0 [code]
 *   slot 8 of 0x142014950 vtable_142014950 [code]
 *   slot 8 of 0x142016450 vtable_142016450 [code]
 *   slot 8 of 0x1420164d0 vtable_1420164d0 [code]
 * interface:
 *   signature: i64@rax sub_14139ede0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139ede0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ede0_1) == 32, "");

// 0x14139ede0 sub_14139ede0 (31 bytes)
// likely: the result (heuristic)
struct s_14139ede0_1 *sub_14139ede0(uint64_t a1, struct s_14139ede0_1 *a2)
{
    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x14_64 = 0x3f800000;
    return a2;
}
