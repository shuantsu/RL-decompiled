/* sub_1412b2bf0 @ 0x1412b2bf0
 * 966 bytes, 17 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b2c0a __chkstk
 *   0x1412b2c4d sub_1411f8690
 *   0x1412b2cb9 sub_1412b2b20
 *   0x1412b2cea sub_1412f3cb0
 *   0x1412b2d16 sub_1412b29f0
 *   0x1412b2d31 sub_1411f7dd0
 *   0x1412b2d4e sub_1411f7dd0
 *   0x1412b2d66 sub_14000b700
 *   0x1412b2d79 EVP_DigestFinalXOF
 *   0x1412b2d95 sub_1412f3cb0
 *   0x1412b2da5 sub_14000b700
 *   0x1412b2db2 sub_1412f3f10
 *   0x1412b2dc8 sub_1412f3f10
 *   0x1412b2de3 sub_1412b49d0
 *   0x1412b2df3 sub_1412b4730
 *   0x1412b2dfc sub_1412b4690
 *   0x1412b2e05 sub_1412f3e90
 *   0x1412b2e36 sub_1412b29f0
 *   0x1412b2e53 sub_1411f7dd0
 *   0x1412b2e6e sub_1411f7dd0
 *   0x1412b2e84 sub_1411f7dd0
 *   0x1412b2ea1 EVP_DigestFinalXOF
 *   0x1412b2ec0 sub_1412f3cb0
 *   0x1412b2ed1 sub_14000b700
 *   0x1412b2ee4 sub_1412f40d0
 *   0x1412b2ef7 sub_1412f3930
 *   0x1412b2f09 sub_14000b700
 *   0x1412b2f4e sub_1412f3eb0
 *   0x1412b2f57 sub_1412f3e90
 *   0x1412b2f60 sub_1412f3e90
 *   0x1412b2f6a sub_1412f3e90
 *   0x1412b2f83 sub_14000b700
 *   0x1412b2f8b sub_1411f85e0
 *   0x1412b2f9d __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14239ef40 g_14239ef40 read 8
 * interface:
 *   signature: i32@rax sub_1412b2bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f79c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b2bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2bf0_32) == 57, "");

// 0x1412b2bf0 sub_1412b2bf0 (966 bytes)
// likely: the result (heuristic)
int32_t sub_1412b2bf0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v6, v13;
    struct s_1411f79c0_0 *v4;
    uint32_t v5, v7, v8;
    struct s_1412b2bf0_32 *v9;
    uint8_t v10;
    uint128_t v11, v12;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint8_t local_300[56];
    uint8_t local_2c8[56];
    uint8_t local_290[56];
    uint8_t local_258[64];
    uint8_t local_218[256];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0;
    uint8_t local_d8;
    uint8_t local_a1;
    uint8_t local_a0;
    uint8_t local_9f[71];

    __chkstk();
    v1 = a8;
    v2 = a5;
    v3 = a10;
    local_318 = v1;
    local_310 = a4;
    local_308 = a2;
    v4 = (struct s_1411f79c0_0 *)sub_1411f8690();
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    local_e8 = 0;
    local_e0 = 0;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412b2b20(a1, &local_d8, 114, a3, 57, v3) == 0) {
        v5 = 0;
        sub_1411f85e0(v4);
        return v5;
    }
    local_d8 = local_d8 & 0xfc;
    local_a1 = local_a1 | 0x80;
    local_a0 = 0;
    sub_1412f3cb0(local_258, &local_d8, 57);
    if ((uint32_t)sub_1412b29f0(a1, v4, a7, 0, v1, a9, v3) != 0) {
        if ((uint32_t)sub_1411f7dd0(v4, local_9f, 57) != 0) {
            v6 = a6;
            if ((uint32_t)sub_1411f7dd0(v4, v2, v6) != 0) {
                sub_14000b700(&local_d8, 114);
                if ((uint32_t)EVP_DigestFinalXOF(v4, &local_d8, 114) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                sub_1412f3cb0(local_290, &local_d8, 114);
                sub_14000b700(&local_d8, 114);
                sub_1412f3f10(local_2c8, local_290);
                v7 = 2;
                do {
                    sub_1412f3f10(local_2c8, local_2c8);
                    v8 = v7 << 1;
                    v7 = v8;
                } while (v7 < 4);
                sub_1412b49d0(local_218, *(uint64_u *)&g_14239ef40, local_2c8);
                sub_1412b4730(local_118, local_218);
                sub_1412b4690(local_218);
                sub_1412f3e90(local_2c8);
                if ((uint32_t)sub_1412b29f0(a1, v4, a7, 0, local_318, a9, v3) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                if ((uint32_t)sub_1411f7dd0(v4, local_118, 57) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                if ((uint32_t)sub_1411f7dd0(v4, local_310, 57) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                if ((uint32_t)sub_1411f7dd0(v4, v2, v6) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                if ((uint32_t)EVP_DigestFinalXOF(v4, &local_d8, 114) == 0) {
                    v5 = 0;
                    sub_1411f85e0(v4);
                    return v5;
                }
                sub_1412f3cb0(local_300, &local_d8, 114);
                sub_14000b700(&local_d8, 114);
                sub_1412f40d0(local_300, local_300, local_258);
                sub_1412f3930(local_300, local_300, local_290);
                v9 = (struct s_1412b2bf0_32 *)local_308;
                sub_14000b700(v9, 114);
                v10 = local_e0;
                v11 = *(uint128_u *)local_108;
                *(uint128_u *)v9 = *(uint128_u *)local_118;
                v12 = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v9 + 16) = v11;
                v13 = local_e8;
                *(uint128_u *)((void *)v9 + 32) = v12;
                v9->f0x30_64 = v13;
                v9->f0x38_8 = v10;
                sub_1412f3eb0((void *)v9 + 57, local_300);
                sub_1412f3e90(local_258);
                sub_1412f3e90(local_290);
                sub_1412f3e90(local_300);
                v5 = 0xffffffff;
                sub_1411f85e0(v4);
                return v5;
            }
        }
    }
    sub_14000b700(&local_d8, 114);
    v5 = 0;
    sub_1411f85e0(v4);
    return v5;
}
