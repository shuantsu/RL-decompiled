/* d.x400Address @ 0x1411f0ea0
 * name: d.x400Address (registration table, likely); C name d_x400Address
 * registered (likely) as "d.x400Address" in the table at 0x141f87d50 (9 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f66640 g_141f66640 addr
 * interface:
 *   signature: i64@rax d_x400Address()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f0ea0 d_x400Address (8 bytes)
// likely: the result (heuristic)
uint64_t d_x400Address(void)
{
    return (uint64_t)&g_141f66640;
}
