/* class_141a61f78::vf1 @ 0x1402a6e20
 * name: class_141a61f78::vf1 (vtable); C name class_141a61f78__vf1
 * 53 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61f78 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: i32@rax class_141a61f78__vf1(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a6e20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6e20_2) == 16, "");

struct s_1402a6e20_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6e20_3) == 16, "");

// 0x1402a6e20 class_141a61f78__vf1 (53 bytes)
// likely: the result (heuristic)
int32_t class_141a61f78__vf1(uint64_t a1, uint64_t a2, struct s_1402a6e20_2 *a3, struct s_1402a6e20_3 *a4)
{
    a3->f0x0_32 = 0xdd5e0b6b;
    a3->f0xc_32 = 0;
    a3->f0x4_32 = 0xdd5e0b6b;
    a3->f0x8_32 = 0xdd5e0b6b;
    a4->f0x0_32 = 0x5d5e0b6b;
    a4->f0x4_32 = 0x5d5e0b6b;
    a4->f0x8_64 = 0x5d5e0b6b;
    return 0;
}
