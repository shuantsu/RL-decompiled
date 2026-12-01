/* sub_140d1e560 @ 0x140d1e560
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1e678 slot 2, class_141e1e918 slot 2, class_141e1edc8 slot 2, class_141e1f250 slot 2, class_141e1f898 slot 2, class_141e1fb48 slot 2, class_141e20090 slot 2, class_141e20248 slot 2, … (9 in all)
 * vtable slots:
 *   slot 2 of 0x141e1e678 vtable_141e1e678 [code]
 *   slot 2 of 0x141e1e918 vtable_141e1e918 [code]
 *   slot 2 of 0x141e1edc8 vtable_141e1edc8 [code]
 *   slot 2 of 0x141e1f250 vtable_141e1f250 [code]
 *   slot 2 of 0x141e1f898 vtable_141e1f898 [code]
 *   slot 2 of 0x141e1fb48 vtable_141e1fb48 [code]
 *   slot 2 of 0x141e20090 vtable_141e20090 [code]
 *   slot 2 of 0x141e20248 vtable_141e20248 [code]
 *   slot 2 of 0x141e20330 vtable_141e20330 [code]
 * interface:
 *   signature: i8@rax sub_140d1e560()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e560_32) == 240, "");

// 0x140d1e560 sub_140d1e560 (20 bytes)
// likely: the result (heuristic)
int8_t sub_140d1e560(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14250dd08 + 232) != 0;
}
