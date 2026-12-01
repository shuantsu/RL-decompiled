/* sub_1402c46d0 @ 0x1402c46d0
 * 367 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6af0, unwind sub_1419b6b10, unwind sub_1419b6b20
 * calls:
 *   0x1402c46f5 class_141a60b88::class_141a60b88
 *   0x1402c4801 sub_1402c5990
 *   0x1402c480e atexit
 *   0x1402c482b sub_1402c5860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 *   0x1423b0790 g_1423b0790 write|addr|arg 8
 *   0x1423b09b4 g_1423b09b4 write 8
 *   0x1423b09c0 g_1423b09c0 write 8
 *   0x1423b09c8 g_1423b09c8 write 1
 *   0x1423b0a30 g_1423b0a30 write 16
 *   0x1423b0a40 g_1423b0a40 write 16
 *   0x1423b0a70 g_1423b0a70 write 8
 *   0x1423b0a78 g_1423b0a78 write 1
 *   0x1423b0a7c g_1423b0a7c write 4
 *   0x1423b0a80 g_1423b0a80 write 16
 *   0x1423b0a90 g_1423b0a90 write 8
 *   0x1423b0a98 g_1423b0a98 write 4
 *   0x1423b0aec g_1423b0aec write 1
 *   0x1423b0b70 g_1423b0b70 read|write 4
 * interface:
 *   signature: i64@rax sub_1402c46d0()  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c46d0 sub_1402c46d0 (367 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c46d0(void)
{
    uint32_t v1;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c;
    uint128_t local_28;
    uint64_t local_18;

    v1 = *(uint32_u *)&g_1423b0b70;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423b0b70 = v1 | 1;
        class_141a60b88__ctor((struct class_141a60b88 *)&g_1423b0790);
        *(ptr_u *)&g_1423b0790 = (void *)&g_141a624a0;
        *(uint8_t *)&g_1423b09c8 = 1;
        *(uint64_u *)&g_1423b09c0 = 0;
        *(uint64_u *)&g_1423b09b4 = 0;
        *(uint128_u *)&g_1423b0a30 = 0;
        *(uint128_u *)&g_1423b0a40 = 0;
        *(uint64_u *)&g_1423b0a70 = 0;
        *(uint8_t *)&g_1423b0a78 = 0;
        *(uint32_u *)&g_1423b0a7c = 0;
        *(uint128_u *)&g_1423b0a80 = 0;
        *(uint64_u *)&g_1423b0a90 = 0;
        *(uint32_u *)&g_1423b0a98 = 0;
        *(uint8_t *)&g_1423b0aec = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_68 = 0;
        local_58 = 0;
        local_48 = u128(0x3f000000, 0x0);
        local_38 = 0;
        local_34 = 0x3f4ccccd;
        local_30 = 0x3f800000;
        local_2c = 0;
        local_28 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3ba3d70a);
        local_18 = 0;
        local_a8 = 0x3f800000;
        local_98 = 0x3f80000000000000;
        local_88 = u128(0x3f800000, 0x0);
        local_78 = 0;
        sub_1402c5990(&g_1423b0790, &local_b8);
        atexit(sub_141a02180);
    }
    local_c8 = 0;
    sub_1402c5860(&g_1423b0790, 0.0f, &local_c8);
    return (uint64_t)&g_1423b0790;
}
