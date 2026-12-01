/* sub_1404c2fb0 @ 0x1404c2fb0
 * 1248 bytes, 39 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c300e memset (import)
 *   0x1404c3068 sub_1404c3720
 *   0x1404c3088 sub_1402d3fe0
 *   0x1404c30cb sub_1402d3fe0
 *   0x1404c310b sub_140324820
 *   0x1404c3180 sub_1404c3720
 *   0x1404c319c sub_1402d3fe0
 *   0x1404c31d9 sub_1402d3fe0
 *   0x1404c3213 sub_140324820
 *   0x1404c3234 sub_1404c3720
 *   0x1404c3251 sub_1402d3fe0
 *   0x1404c3293 sub_1402d3fe0
 *   0x1404c32cd sub_140324820
 *   0x1404c33b0 sub_1404c3720
 *   0x1404c33cc sub_1402d3fe0
 *   0x1404c3409 sub_1402d3fe0
 *   0x1404c3442 sub_140324820
 *   0x1404c3470 __security_check_cookie
 * structure: 21 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1404c2fb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c2fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404c2fb0_34 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1404c2fb0_35 * */
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2fb0_32) == 124, "");

struct s_1404c2fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2fb0_33) == 60, "");

struct s_1404c2fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2fb0_34) == 228, "");

struct s_1404c2fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2fb0_35) == 228, "");

struct s_1404c2fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2fb0_36) == 228, "");

// 0x1404c2fb0 sub_1404c2fb0 (1248 bytes)
// likely: that there is no result (heuristic)
void sub_1404c2fb0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v10, v23, v31, v39;
    struct s_1404c2fb0_32 *v2, *v11, *v32, *v33;
    struct s_1404c2fb0_33 *v3, *v34;
    void *v6, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v35, *v36, *v37, *v38;
    uint64_t local_288;
    uint128_t local_280;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = a1;
    local_240 = ((int64_t)a2 << 6) + (a1 - 64);
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 6) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (v4 >> 1 << 6) + (uint64_t)v2;
                local_288 = *(uint64_u *)v5;
                v6 = (void *)(v5 + 8);
                local_280 = *(uint128_u *)v6;
                v7 = (void *)(v5 + 24);
                sub_1404c3720(&local_270, v7);
                *(uint64_u *)v5 = v2->f0x0_64;
                v8 = (void *)v2 + 8;
                *(uint128_u *)v6 = *(uint128_u *)v8;
                v9 = (void *)v2 + 24;
                sub_1402d3fe0(v7, v9);
                *(uint32_u *)(v5 + 40) = v2->f0x28_32;
                *(uint32_u *)(v5 + 44) = v2->f0x2c_32;
                *(uint32_u *)(v5 + 48) = v2->f0x30_32;
                *(uint32_u *)(v5 + 52) = v2->f0x34_32;
                *(uint32_u *)(v5 + 56) = v2->f0x38_32;
                v2->f0x0_64 = local_288;
                *(uint128_u *)v8 = local_280;
                sub_1402d3fe0(v9, &local_270);
                v2->f0x28_32 = local_260;
                v2->f0x2c_32 = local_25c;
                v2->f0x30_32 = local_258;
                v2->f0x34_32 = local_254;
                v2->f0x38_32 = local_250;
                local_268 = 0;
                v10 = local_270;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                v11 = v2;
                v12 = (void *)v3 + 64;
                for (;;) {
                    if ((uint64_t)&v11->f0x40_64 > (uint64_t)v3) {
                        v13 = v12;
                    } else {
                        if (*(int32_u *)(v11->f0x40_64 + 224) <= *(int32_u *)(v2->f0x0_64 + 224)) {
                            v11 = (void *)v11 + 64;
                            continue;
                        }
                        v13 = v12;
                    }
                    for (;;) {
                        v12 = v13 - 64;
                        if ((uint64_t)v12 <= (uint64_t)v2 || *(int32_u *)(*(uint64_u *)v12 + 224) <= *(int32_u *)(v2->f0x0_64 + 224)) {
                            break;
                        } else {
                            v13 = v12;
                        }
                    }
                    if ((uint64_t)&v11->f0x40_64 > (uint64_t)v12) break;
                    local_288 = v11->f0x40_64;
                    v14 = (void *)v11 + 72;
                    local_280 = *(uint128_u *)v14;
                    v15 = (void *)v11 + 88;
                    sub_1404c3720(&local_270, v15);
                    v11->f0x40_64 = *(uint64_u *)v12;
                    v16 = v13 - 56;
                    *(uint128_u *)v14 = *(uint128_u *)v16;
                    v17 = v13 - 40;
                    sub_1402d3fe0(v15, v17);
                    v18 = v13 - 24;
                    v11->f0x68_32 = *(uint32_u *)v18;
                    v19 = v13 - 20;
                    v11->f0x6c_32 = *(uint32_u *)v19;
                    v20 = v13 - 16;
                    v11->f0x70_32 = *(uint32_u *)v20;
                    v21 = v13 - 12;
                    v11->f0x74_32 = *(uint32_u *)v21;
                    v22 = v13 - 8;
                    v11->f0x78_32 = *(uint32_u *)v22;
                    *(uint64_u *)v12 = local_288;
                    *(uint128_u *)v16 = local_280;
                    sub_1402d3fe0(v17, &local_270);
                    *(uint32_u *)v18 = local_260;
                    *(uint32_u *)v19 = local_25c;
                    *(uint32_u *)v20 = local_258;
                    *(uint32_u *)v21 = local_254;
                    *(uint32_u *)v22 = local_250;
                    local_268 = 0;
                    v23 = local_270;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                    }
                    v11 = (void *)v11 + 64;
                }
                local_288 = v2->f0x0_64;
                local_280 = *(uint128_u *)v8;
                sub_1404c3720(&local_270, v9);
                v2->f0x0_64 = *(uint64_u *)v12;
                v24 = v13 - 56;
                *(uint128_u *)v8 = *(uint128_u *)v24;
                v25 = v13 - 40;
                sub_1402d3fe0(v9, v25);
                v26 = v13 - 24;
                v2->f0x28_32 = *(uint32_u *)v26;
                v27 = v13 - 20;
                v2->f0x2c_32 = *(uint32_u *)v27;
                v28 = v13 - 16;
                v2->f0x30_32 = *(uint32_u *)v28;
                v29 = v13 - 12;
                v2->f0x34_32 = *(uint32_u *)v29;
                v30 = v13 - 8;
                v2->f0x38_32 = *(uint32_u *)v30;
                *(uint64_u *)v12 = local_288;
                *(uint128_u *)v24 = local_280;
                sub_1402d3fe0(v25, &local_270);
                *(uint32_u *)v26 = local_260;
                *(uint32_u *)v27 = local_25c;
                *(uint32_u *)v28 = local_258;
                *(uint32_u *)v29 = local_254;
                *(uint32_u *)v30 = local_250;
                local_268 = 0;
                v31 = local_270;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
                if ((int64_t)(((uint64_t)v12 - (uint64_t)v2 - 64) & 0xffffffffffffffc0) < (int64_t)(((uint64_t)v3 - (uint64_t)&v11->f0x40_64) & 0xffffffffffffffc0)) {
                    if ((uint64_t)v3 > (uint64_t)&v11->f0x40_64) {
                        *(ptr_u *)v1 = (void *)v11 + 64;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v2->f0x40_64 >= (uint64_t)v12) goto continue_b36;
                    v3 = v13 - 128;
                } else {
                    if ((uint64_t)&v2->f0x40_64 < (uint64_t)v12) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = v13 - 128;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)&v11->f0x40_64) goto continue_b36;
                    v2 = (void *)v11 + 64;
                }
                v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 6) + 1;
            } while ((int64_t)v4 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b36;
        do {
            if ((uint64_t)&v2->f0x40_64 > (uint64_t)v3) {
                v32 = v2;
            } else {
                v33 = (void *)v2 + 64;
                v32 = v2;
                for (;;) {
                    v32 = *(int32_u *)(v33->f0x0_64 + 224) > *(int32_u *)(v32->f0x0_64 + 224) ? v33 : v32;
                    if ((uint64_t)&v33->f0x40_64 <= (uint64_t)v3) {
                        v33 = (void *)v33 + 64;
                    } else {
                        break;
                    }
                }
            }
            v34 = (void *)v3 - 64;
            local_288 = v32->f0x0_64;
            v35 = (void *)v32 + 8;
            local_280 = *(uint128_u *)v35;
            v36 = (void *)v32 + 24;
            sub_1404c3720(&local_270, v36);
            v32->f0x0_64 = v3->f0x0_64;
            v37 = (void *)v3 + 8;
            *(uint128_u *)v35 = *(uint128_u *)v37;
            v38 = (void *)v3 + 24;
            sub_1402d3fe0(v36, v38);
            v32->f0x28_32 = v3->f0x28_32;
            v32->f0x2c_32 = v3->f0x2c_32;
            v32->f0x30_32 = v3->f0x30_32;
            v32->f0x34_32 = v3->f0x34_32;
            v32->f0x38_32 = v3->f0x38_32;
            v3->f0x0_64 = local_288;
            *(uint128_u *)v37 = local_280;
            sub_1402d3fe0(v38, &local_270);
            v3->f0x28_32 = local_260;
            v3->f0x2c_32 = local_25c;
            v3->f0x30_32 = local_258;
            v3->f0x34_32 = local_254;
            v3->f0x38_32 = local_250;
            local_268 = 0;
            v39 = local_270;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
            v3 = v34;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b36:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
