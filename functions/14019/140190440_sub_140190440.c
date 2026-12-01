/* sub_140190440 @ 0x140190440
 * 252 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14019047c sub_1402d2e70
 *   0x1401904b9 sub_1402d2e70
 *   0x1401904f6 sub_1402d2e70
 * tail calls:
 *   sub_1402d2e70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f3594 g_1424f3594 write|arg 1
 *   0x1424f3595 g_1424f3595 write 2
 *   0x1424f3597 g_1424f3597 write 1
 *   0x1424f3598 g_1424f3598 read|write 4
 *   0x1424f359c g_1424f359c write|arg 1
 *   0x1424f359d g_1424f359d write 2
 *   0x1424f359f g_1424f359f write 1
 *   0x1424f35a0 g_1424f35a0 read|write 4
 *   0x1424f35a4 g_1424f35a4 write|arg 1
 *   0x1424f35a5 g_1424f35a5 write 2
 *   0x1424f35a7 g_1424f35a7 write 1
 *   0x1424f35a8 g_1424f35a8 read|write 4
 *   0x1424f35ac g_1424f35ac write|arg 1
 *   0x1424f35ad g_1424f35ad write 2
 *   0x1424f35af g_1424f35af write 1
 *   0x1424f35b0 g_1424f35b0 read|write 4
 *   (4 more)
 * interface:
 *   signature: void sub_140190440()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140190440 sub_140190440 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140190440(void)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_1424f3598;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint16_u *)&g_1424f3595 = 0;
        *(uint32_u *)&g_1424f3598 = v1 | 1;
        *(uint8_t *)&g_1424f3594 = 255;
        *(uint8_t *)&g_1424f3597 = 255;
    }
    sub_1402d2e70(&g_1424f35c0, &g_1424f3594);
    v2 = *(uint32_u *)&g_1424f35b0;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint16_u *)&g_1424f35ad = 0xff00;
        *(uint32_u *)&g_1424f35b0 = v2 | 1;
        *(uint8_t *)&g_1424f35ac = 0;
        *(uint8_t *)&g_1424f35af = 255;
    }
    sub_1402d2e70(&g_1424f35d0, &g_1424f35ac);
    v3 = *(uint32_u *)&g_1424f35a0;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint16_u *)&g_1424f359d = 0xffff;
        *(uint32_u *)&g_1424f35a0 = v3 | 1;
        *(uint8_t *)&g_1424f359c = 0;
        *(uint8_t *)&g_1424f359f = 255;
    }
    sub_1402d2e70(&g_1424f35e0, &g_1424f359c);
    v4 = *(uint32_u *)&g_1424f35a8;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint16_u *)&g_1424f35a5 = 255;
        *(uint32_u *)&g_1424f35a8 = v4 | 1;
        *(uint8_t *)&g_1424f35a4 = 255;
        *(uint8_t *)&g_1424f35a7 = 255;
    }
    sub_1402d2e70(&g_1424f35f0, &g_1424f35a4); return;
}
