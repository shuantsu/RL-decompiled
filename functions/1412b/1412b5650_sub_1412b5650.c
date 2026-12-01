/* sub_1412b5650 @ 0x1412b5650
 * 516 bytes, 5 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b5668 __chkstk
 *   0x1412b56d6 sub_1412f3cb0
 *   0x1412b56ea sub_1412f3f10
 *   0x1412b5709 sub_1412b49d0
 *   0x1412b577b sub_1412f6320
 *   0x1412b5789 sub_1412f5120
 *   0x1412b5797 sub_1412f6320
 *   0x1412b57a9 sub_1412f5e50
 *   0x1412b57ed sub_1412f5e50
 *   0x1412b57fa sub_1412f6320
 *   0x1412b580c sub_1412f5680
 *   0x1412b581a sub_14000b700
 *   0x1412b582b sub_14000b700
 *   0x1412b583a __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14239ef40 g_14239ef40 read 8
 * interface:
 *   signature: void sub_1412b5650(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b5650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b5650_1) == 56, "");

// 0x1412b5650 sub_1412b5650 (516 bytes)
// likely: that there is no result (heuristic)
void sub_1412b5650(void *a1, struct s_1412b5650_1 *a2)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[64];
    uint8_t local_288[64];
    uint8_t local_248[64];
    uint8_t local_208[64];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[256];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[8];

    __chkstk();
    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)((void *)a2 + 32);
    local_38 = *(uint128_u *)((void *)a2 + 16);
    *(uint64_u *)local_18 = a2->f0x30_64;
    *(uint8_t *)&local_18[7] = *(uint8_t *)&local_18[7] | 0x80;
    *(uint128_u *)local_48 = v1;
    *(uint8_t *)local_48 = (uint8_t)v1 & 0xfc;
    local_28 = v2;
    sub_1412f3cb0(local_2c8, local_48, 56);
    v3 = 1;
    do {
        sub_1412f3f10(local_2c8, local_2c8);
        v4 = v3 << 1;
        v3 = v4;
    } while (v3 < 2);
    sub_1412b49d0(local_148, *(uint64_u *)&g_14239ef40, local_2c8);
    v5 = (uint64_t)local_248;
    v6 = (uint64_t)local_148;
    v7 = 2;
    do {
        v8 = *(uint128_u *)(v6 + 16);
        *(uint128_u *)v5 = *(uint128_u *)v6;
        v9 = *(uint128_u *)(v6 + 32);
        *(uint128_u *)(v5 + 16) = v8;
        v10 = *(uint128_u *)(v6 + 48);
        *(uint128_u *)(v5 + 32) = v9;
        v11 = *(uint128_u *)(v6 + 64);
        *(uint128_u *)(v5 + 48) = v10;
        v12 = *(uint128_u *)(v6 + 80);
        *(uint128_u *)(v5 + 64) = v11;
        v13 = *(uint128_u *)(v6 + 96);
        *(uint128_u *)(v5 + 80) = v12;
        v14 = *(uint128_u *)(v6 + 112);
        *(uint128_u *)(v5 + 96) = v13;
        *(uint128_u *)(v5 + 112) = v14;
        v5 = v5 + 128;
        v6 = v6 + 128;
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1412f6320(local_288, local_248);
    sub_1412f5120(&local_308, local_288);
    sub_1412f6320(local_288, &local_308);
    sub_1412f5e50(&local_308, local_288, local_248);
    v15 = local_2f8;
    local_188 = local_308;
    v16 = local_2e8;
    local_178 = v15;
    v17 = local_2d8;
    local_168 = v16;
    local_158 = v17;
    sub_1412f5e50(local_1c8, &local_188, local_208);
    sub_1412f6320(local_208, local_1c8);
    sub_1412f5680(a1, local_208);
    sub_14000b700(local_248, 256);
    sub_14000b700(local_148, 256);
    return;
}
