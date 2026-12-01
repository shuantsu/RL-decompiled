/* class_141f17088::vf26 @ 0x140f946f0
 * name: class_141f17088::vf26 (vtable); C name class_141f17088__vf26
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f17088 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf26()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f946f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f946f0_32) == 140, "");

// 0x140f946f0 class_141f17088__vf26 (14 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf26(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
}
