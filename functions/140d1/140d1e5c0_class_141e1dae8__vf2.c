/* class_141e1dae8::vf2 @ 0x140d1e5c0
 * name: class_141e1dae8::vf2 (vtable); C name class_141e1dae8__vf2
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * class: class_141e1dae8 (slot 2, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 2 of 0x141e1dae8 vtable_141e1dae8 [code]
 * interface:
 *   signature: i8@rax class_141e1dae8__vf2()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e5c0_32) == 248, "");

// 0x140d1e5c0 class_141e1dae8__vf2 (20 bytes)
// likely: the result (heuristic)
int8_t class_141e1dae8__vf2(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14250dd08 + 240) != 0;
}
