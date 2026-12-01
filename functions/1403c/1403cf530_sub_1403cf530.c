/* sub_1403cf530 @ 0x1403cf530
 * 311 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd930, unwind sub_1419bd950
 * calls:
 *   0x1403cf575 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1403cf5f3 sub_1403c7180
 *   0x1403cf602 sub_1403c7180
 *   0x1403cf611 sub_1403c7180
 *   0x1403cf620 sub_1403c7180
 *   0x1403cf62f sub_1403c7180
 *   0x1403cf63e sub_1403c7180
 *   0x1403cf64b atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2220 g_1424f2220 addr|arg|stored
 *   0x1424f2760 g_1424f2760 write 4
 *   0x1424f2768 g_1424f2768 write 4
 *   0x1424f2770 g_1424f2770 write 16
 *   0x1424f2780 g_1424f2780 write 16
 *   0x1424f2790 g_1424f2790 write 16
 *   0x1424f27a0 g_1424f27a0 write 16
 *   0x1424f27b0 g_1424f27b0 write 4
 *   0x1424f27b4 g_1424f27b4 write 4
 *   0x1424f27b8 g_1424f27b8 write 8
 *   0x1424f27c0 g_1424f27c0 write 8
 *   0x1424f27c8 g_1424f27c8 write 16
 *   0x1424f27d8 g_1424f27d8 write 16
 *   0x1424f27e8 g_1424f27e8 write 16
 *   0x1424f27f8 g_1424f27f8 write 8
 *   0x1424f2800 g_1424f2800 read|write 4
 * interface:
 *   signature: i64@rax sub_1403cf530()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403cf530 sub_1403cf530 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_1403cf530(void)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1424f2800;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_1424f2220;
    }
    *(uint32_u *)&g_1424f2800 = v1 | 1;
    local_18 = (uint64_t)sub_1403c6500;
    eh_vector_constructor_iterator(&g_1424f2220, 224, 6, sub_1403c5d50);
    *(uint32_u *)&g_1424f2760 = 0;
    *(uint128_u *)&g_1424f2780 = 0;
    *(uint128_u *)&g_1424f2790 = 0;
    *(uint128_u *)&g_1424f27a0 = 0;
    *(uint128_u *)&g_1424f2770 = 0;
    *(uint32_u *)&g_1424f27b0 = 0xffffffff;
    *(uint32_u *)&g_1424f2768 = 2;
    *(uint32_u *)&g_1424f27b4 = 0;
    *(uint64_u *)&g_1424f27b8 = 0;
    *(uint64_u *)&g_1424f27c0 = 0;
    *(uint128_u *)&g_1424f27c8 = 0;
    *(uint128_u *)&g_1424f27d8 = 0;
    *(uint128_u *)&g_1424f27e8 = 0;
    *(uint64_u *)&g_1424f27f8 = 0;
    shadow_0 = (uint64_t)&g_1424f2220;
    sub_1403c7180(&shadow_0, 0);
    sub_1403c7180(&shadow_0, 1);
    sub_1403c7180(&shadow_0, 2);
    sub_1403c7180(&shadow_0, 3);
    sub_1403c7180(&shadow_0, 4);
    sub_1403c7180(&shadow_0, 5);
    atexit(sub_141a03370);
    return (uint64_t)&g_1424f2220;
}
