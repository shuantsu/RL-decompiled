/* sub_1417a0900 @ 0x1417a0900
 * 184 bytes, 3 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255aa10 g_14255aa10 write 4,8
 *   0x14255aa18 g_14255aa18 write 8
 *   0x14255aa20 g_14255aa20 write 4,8
 *   0x14255aa28 g_14255aa28 write 8
 *   0x14255aa30 g_14255aa30 write 4
 *   0x14255aa34 g_14255aa34 read|write 1
 *   0x14255aa40 g_14255aa40 write|addr 4,8
 *   0x14255aa48 g_14255aa48 write 8
 *   0x14255aa50 g_14255aa50 write 8
 *   0x14255aa54 g_14255aa54 write 4
 *   0x14255aa58 g_14255aa58 write 8
 *   0x14255aa60 g_14255aa60 write 8
 *   0x14255aa68 g_14255aa68 write 4,8
 *   0x14255aa70 g_14255aa70 write 8
 *   0x14255aa78 g_14255aa78 write 8
 *   0x14255aa7c g_14255aa7c write 4
 * interface:
 *   signature: i64@rax sub_1417a0900()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a0900 sub_1417a0900 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a0900(void)
{
    if (*(uint8_t *)&g_14255aa34 == 0) {
        *(uint8_t *)&g_14255aa34 = 1;
        *(uint64_u *)&g_14255aa40 = 0;
        *(uint64_u *)&g_14255aa50 = 0;
        *(uint64_u *)&g_14255aa68 = 0;
        *(uint64_u *)&g_14255aa78 = 0;
        *(uint64_u *)&g_14255aa10 = 0;
        *(uint64_u *)&g_14255aa20 = 0;
        *(uint32_u *)&g_14255aa7c = 0x3f800000;
        *(uint32_u *)&g_14255aa68 = 0x3f800000;
        *(uint32_u *)&g_14255aa54 = 0x3f800000;
        *(uint32_u *)&g_14255aa40 = 0x3f800000;
        *(uint32_u *)&g_14255aa20 = 0x3f800000;
        *(uint32_u *)&g_14255aa10 = 0x3f800000;
        *(uint64_u *)&g_14255aa48 = 0;
        *(uint64_u *)&g_14255aa58 = 0;
        *(uint64_u *)&g_14255aa60 = 0;
        *(uint64_u *)&g_14255aa70 = 0;
        *(uint64_u *)&g_14255aa18 = 0;
        *(uint64_u *)&g_14255aa28 = 0;
        *(uint32_u *)&g_14255aa30 = 0x3f800000;
    }
    return (uint64_t)&g_14255aa40;
}
