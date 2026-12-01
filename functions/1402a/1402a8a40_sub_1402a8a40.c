/* sub_1402a8a40 @ 0x1402a8a40
 * 661 bytes, 3 blocks, 91 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 42 loads from read-only memory folded
 * globals:
 *   0x1423afef0 g_1423afef0 write|addr 16
 *   0x1423aff00 g_1423aff00 write 16
 *   0x1423aff10 g_1423aff10 write 16
 *   0x1423aff20 g_1423aff20 write 16
 *   0x1423aff30 g_1423aff30 write 16
 *   0x1423aff40 g_1423aff40 write 16
 *   0x1423aff50 g_1423aff50 write 16
 *   0x1423aff60 g_1423aff60 write 16
 *   0x1423aff70 g_1423aff70 write 16
 *   0x1423aff80 g_1423aff80 write 16
 *   0x1423aff90 g_1423aff90 write 16
 *   0x1423affa0 g_1423affa0 write 16
 *   0x1423affb0 g_1423affb0 write 16
 *   0x1423affc0 g_1423affc0 write 16
 *   0x1423affd0 g_1423affd0 write 16
 *   0x1423affe0 g_1423affe0 write 16
 *   (27 more)
 * interface:
 *   signature: i64@rax sub_1402a8a40()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402a8a40 sub_1402a8a40 (661 bytes)
// likely: the result (heuristic)
uint64_t sub_1402a8a40(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423b02d0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint64_u *)&g_1423afef0 = 0x8000000000000000;
        *(uint64_u *)((void *)&g_1423afef0 + 8) = 0xbf800000;
        *(uint64_u *)&g_1423aff00 = 0xbf0695ea3f393e60;
        *(uint64_u *)((void *)&g_1423aff00 + 8) = 0xbee4f9e4;
        *(uint64_u *)&g_1423aff10 = 0xbf59c422be8d82ba;
        *(uint64_u *)((void *)&g_1423aff10 + 8) = 0xbee4f9e4;
        *(uint64_u *)&g_1423aff20 = 0x80000000bf64f91a;
        *(uint64_u *)((void *)&g_1423aff20 + 8) = 0xbee4f97f;
        *(uint64_u *)&g_1423aff30 = 0x3f59c422be8d82ba;
        *(uint64_u *)((void *)&g_1423aff30 + 8) = 0xbee4fa05;
        *(uint64_u *)&g_1423aff40 = 0x3f0695ea3f393e60;
        *(uint64_u *)((void *)&g_1423aff40 + 8) = 0xbee4f9e4;
        *(uint64_u *)&g_1423aff50 = 0xbf59c4223e8d82ba;
        *(uint64_u *)((void *)&g_1423aff50 + 8) = 0x3ee4fa05;
        *(uint64_u *)&g_1423aff60 = 0xbf0695eabf393e60;
        *(uint64_u *)((void *)&g_1423aff60 + 8) = 0x3ee4f9e4;
        *(uint64_u *)&g_1423aff70 = 0x3f0695eabf393e60;
        *(uint64_u *)((void *)&g_1423aff70 + 8) = 0x3ee4f9e4;
        *(uint64_u *)&g_1423aff80 = 0x3f59c4223e8d82ba;
        *(uint64_u *)((void *)&g_1423aff80 + 8) = 0x3ee4f9e4;
        *(uint64_u *)&g_1423aff90 = 0x3f64f91a;
        *(uint64_u *)((void *)&g_1423aff90 + 8) = 0x3ee4f97f;
        *(uint64_u *)&g_1423affa0 = 0x80000000;
        *(uint64_u *)((void *)&g_1423affa0 + 8) = 0x3f800000;
        *(uint64_u *)&g_1423affb0 = 0xbe9e36b13ed9c3f0;
        *(uint64_u *)((void *)&g_1423affb0 + 8) = 0xbf59c476;
        *(uint64_u *)&g_1423affc0 = 0xbeffff58be265ade;
        *(uint64_u *)((void *)&g_1423affc0 + 8) = 0xbf59c476;
        *(uint64_u *)&g_1423affd0 = 0xbf4f1b693e8696c4;
        *(uint64_u *)((void *)&g_1423affd0 + 8) = 0xbf0696c4;
        *(uint64_u *)&g_1423affe0 = 0x3e9e36b13ed9c3f0;
        *(uint64_u *)((void *)&g_1423affe0 + 8) = 0xbf59c476;
        *(uint64_u *)&g_1423afff0 = 0x800000003f59c411;
        *(uint64_u *)((void *)&g_1423afff0 + 8) = 0xbf0696a2;
        *(uint64_u *)&g_1423b0000 = 0x80000000bf06963e;
        *(uint64_u *)((void *)&g_1423b0000 + 8) = 0xbf59c454;
        *(uint64_u *)&g_1423b0010 = 0xbeffff9bbf302d38;
        *(uint64_u *)((void *)&g_1423b0010 + 8) = 0xbf0696a2;
        *(uint64_u *)&g_1423b0020 = 0x3effff58be265ade;
        *(uint64_u *)((void *)&g_1423b0020 + 8) = 0xbf59c476;
        *(uint64_u *)&g_1423b0030 = 0x3effff9bbf302d38;
        *(uint64_u *)((void *)&g_1423b0030 + 8) = 0xbf0696a2;
        *(uint64_u *)&g_1423b0040 = 0x3f4f1b693e8696c4;
        *(uint64_u *)((void *)&g_1423b0040 + 8) = 0xbf0696c4;
        *(uint64_u *)&g_1423b0050 = 0x3e9e36f43f737889;
        *(uint64_u *)((void *)&g_1423b0050 + 8) = 0;
        *(uint64_u *)&g_1423b0060 = 0xbe9e36f43f737889;
        *(uint64_u *)((void *)&g_1423b0060 + 8) = 0;
        *(uint64_u *)&g_1423b0070 = 0xbf4f1bbd3f167925;
        *(uint64_u *)((void *)&g_1423b0070 + 8) = 0;
        *(uint64_u *)&g_1423b0080 = 0xbf80000000000000;
        *(uint64_u *)((void *)&g_1423b0080 + 8) = 0;
        *(uint64_u *)&g_1423b0090 = 0xbf4f1bbdbf167925;
        *(uint64_u *)((void *)&g_1423b0090 + 8) = 0;
        *(uint64_u *)&g_1423b00a0 = 0xbe9e36f4bf737889;
        *(uint64_u *)((void *)&g_1423b00a0 + 8) = 0x80000000;
        *(uint64_u *)&g_1423b00b0 = 0x3e9e36f4bf737889;
        *(uint64_u *)((void *)&g_1423b00b0 + 8) = 0x80000000;
        *(uint64_u *)&g_1423b00c0 = 0x3f4f1bbdbf167925;
        *(uint64_u *)((void *)&g_1423b00c0 + 8) = 0x80000000;
        *(uint64_u *)&g_1423b00d0 = 0x3f80000080000000;
        *(uint64_u *)((void *)&g_1423b00d0 + 8) = 0x80000000;
        *(uint64_u *)&g_1423b00e0 = 0x3f4f1bbd3f167925;
        *(uint64_u *)((void *)&g_1423b00e0 + 8) = 0x80000000;
        *(uint64_u *)&g_1423b00f0 = 0xbeffff9b3f302d38;
        *(uint64_u *)((void *)&g_1423b00f0 + 8) = 0x3f0696a2;
        *(uint64_u *)&g_1423b0100 = 0xbf4f1b69be8696c4;
        *(uint64_u *)((void *)&g_1423b0100 + 8) = 0x3f0696c4;
        *(uint64_u *)&g_1423b0110 = 0xbf59c411;
        *(uint64_u *)((void *)&g_1423b0110 + 8) = 0x3f0696a2;
        *(uint64_u *)&g_1423b0120 = 0x3f4f1b69be8696c4;
        *(uint64_u *)((void *)&g_1423b0120 + 8) = 0x3f0696c4;
        *(uint64_u *)&g_1423b0130 = 0x3effff9b3f302d38;
        *(uint64_u *)((void *)&g_1423b0130 + 8) = 0x3f0696a2;
        *(uint64_u *)&g_1423b0140 = 0x3f06963e;
        *(uint64_u *)((void *)&g_1423b0140 + 8) = 0x3f59c454;
        *(uint64_u *)&g_1423b0150 = 0xbeffff583e265ade;
        *(uint64_u *)((void *)&g_1423b0150 + 8) = 0x3f59c476;
        *(uint32_u *)&g_1423b02d0 = v1 | 1;
        *(uint64_u *)&g_1423b0160 = 0xbe9e36b1bed9c3f0;
        *(uint64_u *)((void *)&g_1423b0160 + 8) = 0x3f59c476;
        *(uint64_u *)&g_1423b0180 = 0x3effff583e265ade;
        *(uint64_u *)((void *)&g_1423b0180 + 8) = 0x3f59c476;
        *(uint64_u *)&g_1423b0170 = 0x3e9e36b1bed9c3f0;
        *(uint64_u *)((void *)&g_1423b0170 + 8) = 0x3f59c476;
    }
    return (uint64_t)&g_1423afef0;
}
