/* sub_140d1e520 @ 0x140d1e520
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e194c0 slot 2, class_141e19518 slot 2, class_141e196b8 slot 2, class_141e19870 slot 2, class_141e19ad8 slot 2, class_141e19f98 slot 2, class_141e1a280 slot 2, class_141e1a440 slot 2, … (27 in all)
 * vtable slots:
 *   slot 2 of 0x141e194c0 vtable_141e194c0 [code]
 *   slot 2 of 0x141e19518 vtable_141e19518 [code]
 *   slot 2 of 0x141e196b8 vtable_141e196b8 [code]
 *   slot 2 of 0x141e19870 vtable_141e19870 [code]
 *   slot 2 of 0x141e19ad8 vtable_141e19ad8 [code]
 *   slot 2 of 0x141e19f98 vtable_141e19f98 [code]
 *   slot 2 of 0x141e1a280 vtable_141e1a280 [code]
 *   slot 2 of 0x141e1a440 vtable_141e1a440 [code]
 *   slot 2 of 0x141e1a550 vtable_141e1a550 [code]
 *   slot 2 of 0x141e1a660 vtable_141e1a660 [code]
 *   slot 2 of 0x141e1a928 vtable_141e1a928 [code]
 *   slot 2 of 0x141e1ac78 vtable_141e1ac78 [code]
 *   slot 2 of 0x141e1ad58 vtable_141e1ad58 [code]
 *   slot 2 of 0x141e1ae70 vtable_141e1ae70 [code]
 *   slot 2 of 0x141e1afe8 vtable_141e1afe8 [code]
 *   slot 2 of 0x141e1b0e8 vtable_141e1b0e8 [code]
 * interface:
 *   signature: i8@rax sub_140d1e520()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e520_32) == 200, "");

// 0x140d1e520 sub_140d1e520 (20 bytes)
// likely: the result (heuristic)
int8_t sub_140d1e520(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14250dd08 + 192) != 0;
}
