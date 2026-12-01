/* class_142009098::vf15 @ 0x141372fa0
 * name: class_142009098::vf15 (vtable); C name class_142009098__vf15
 * 101 bytes, 1 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142520510 g_142520510 read 8
 * class: class_142009098 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141372fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372fa0_32) == 48, "");

// 0x141372fa0 class_142009098__vf15 (101 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf15(uint64_t a1, uint64_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_142520510 + (a2 >> 52 << 4) + 8) + ((uint64_t)((uint32_t)(a2 >> 40) & 0xfff) << 4)) + ((uint64_t)((uint32_t)(a2 >> 28) & 0xfff) << 4)) + ((uint64_t)(uint8_t)(a2 >> 20) << 4)) + ((uint64_t)(uint8_t)(a2 >> 12) << 3)) + 40);
}
