/* sub_1409c5f20 @ 0x1409c5f20
 * 1828 bytes, 71 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c5f81 memset (import)
 *   0x1409c5ff5 sub_1409c7450
 *   0x1409c6001 sub_1409c8f10
 *   0x1409c603c sub_1402d3fe0
 *   0x1409c605c sub_140b5cdf0
 *   0x1409c606a sub_1402d3fe0
 *   0x1409c6078 sub_1409c5dc0
 *   0x1409c6086 sub_1409c5e60
 *   0x1409c6090 sub_1409c7b60
 *   0x1409c6099 sub_1409c7af0
 *   0x1409c60af sub_140324820
 *   0x1409c60bc sub_140b5e370
 *   0x1409c60d5 sub_140324820
 *   0x1409c610f sub_140b5f570
 *   0x1409c6135 sub_140b5f570
 *   0x1409c6189 sub_140b5f570
 *   0x1409c61b2 sub_140b5f570
 *   0x1409c61e3 sub_1409c7450
 *   0x1409c61ef sub_1409c8f10
 *   0x1409c6225 sub_1402d3fe0
 *   0x1409c6241 sub_140b5cdf0
 *   0x1409c624e sub_1402d3fe0
 *   0x1409c625b sub_1409c5dc0
 *   0x1409c6268 sub_1409c5e60
 *   0x1409c6272 sub_1409c7b60
 *   0x1409c627b sub_1409c7af0
 *   0x1409c6290 sub_140324820
 *   0x1409c629d sub_140b5e370
 *   0x1409c62b2 sub_140324820
 *   0x1409c62c0 sub_1409c7450
 *   0x1409c62cc sub_1409c8f10
 *   0x1409c6302 sub_1402d3fe0
 *   0x1409c631e sub_140b5cdf0
 *   0x1409c632b sub_1402d3fe0
 *   0x1409c6338 sub_1409c5dc0
 *   0x1409c6345 sub_1409c5e60
 *   0x1409c634f sub_1409c7b60
 *   0x1409c6358 sub_1409c7af0
 *   0x1409c636d sub_140324820
 *   0x1409c637a sub_140b5e370
 *   0x1409c638f sub_140324820
 *   0x1409c64b3 sub_140b5f570
 *   0x1409c64d5 sub_140b5f570
 *   0x1409c6519 sub_1409c7450
 *   0x1409c6525 sub_1409c8f10
 *   0x1409c6558 sub_1402d3fe0
 *   0x1409c6573 sub_140b5cdf0
 *   0x1409c6580 sub_1402d3fe0
 *   0x1409c658d sub_1409c5dc0
 *   0x1409c659a sub_1409c5e60
 *   0x1409c65a4 sub_1409c7b60
 *   0x1409c65ad sub_1409c7af0
 *   0x1409c65c3 sub_140324820
 *   0x1409c65d0 sub_140b5e370
 *   0x1409c65e9 sub_140324820
 *   0x1409c662f __security_check_cookie
 * structure: 32 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1409c5f20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c5f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[135];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5f20_32) == 209, "");

struct s_1409c5f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5f20_33) == 66, "");

struct s_1409c8f10_1; /* likely: accessed elsewhere (types.h) */

struct s_140b5cdf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c5f20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409c5f20_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5f20_34) == 16, "");

struct s_1409c5f20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409c5f20_32 * */
    uint64_t f0x8_64; /* struct s_1409c5f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5f20_35) == 16, "");

// 0x1409c5f20 sub_1409c5f20 (1828 bytes)
// likely: that there is no result (heuristic)
void sub_1409c5f20(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v16, v17, v18, v19, v22, v28, v29;
    struct s_1409c5f20_32 *v2, *v9, *v11, *v23, *v24, *v25;
    struct s_1409c5f20_33 *v3, *v27;
    void *v6;
    struct s_1409c8f10_1 *v10, *v12;
    uint32_t v13, v15, v26;
    struct s_140b5cdf0_0 *v14;
    struct s_1409c5f20_35 *v20;
    struct s_1409c5f20_34 *v21;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint128_t local_2d0;
    uint128_t local_2c0;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298;
    uint8_t local_297;
    uint8_t local_290[16];
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[16];
    uint8_t local_260[24];
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = a1;
    local_240 = (int64_t)a2 * 136 + (a1 - 136);
    memset(local_238, 0, 496) /* likely */;
    local_2f0 = (uint64_t)&local_248;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x7878787878787879) >> 6;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v2 + (v5 >> 1) * 136;
                sub_1409c7450(&local_2d8, v6);
                sub_1409c8f10(v6, v2);
                v2->f0x0_64 = local_2d8;
                *(uint128_u *)((void *)v2 + 8) = local_2d0;
                *(uint128_u *)((void *)v2 + 24) = local_2c0;
                v2->f0x28_64 = local_2b0;
                sub_1402d3fe0((void *)v2 + 48, &local_2a8);
                v2->f0x40_8 = local_298;
                v2->f0x41_8 = local_297;
                sub_140b5cdf0((void *)v2 + 72, local_290);
                sub_1402d3fe0((void *)v2 + 88, &local_280);
                sub_1409c5dc0((void *)v2 + 104, local_270);
                sub_1409c5e60((void *)v2 + 120, local_260);
                sub_1409c7b60(local_260);
                sub_1409c7af0(local_270);
                local_278 = 0;
                v7 = local_280;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    local_280 = 0;
                }
                sub_140b5e370(local_290);
                local_2a0 = 0;
                v8 = local_2a8;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                }
                v9 = v2;
                v10 = (void *)v3 + 136;
                for (;;) {
                    v11 = (void *)v9 + 136;
                    if ((uint64_t)v11 > (uint64_t)v3) {
                        v12 = v10;
                    } else {
                        local_2f8 = 0;
                        if (v9->f0xd0_8 != 1) {
                            local_2f8 = 0x7fffffff;
                        } else {
                            sub_140b5f570((void *)v9 + 208, &local_2f8);
                        }
                        local_2e8 = 0;
                        if (v2->f0x48_8 != 1) {
                            local_2e8 = 0x7fffffff;
                            v13 = 0x7fffffff;
                        } else {
                            sub_140b5f570((void *)v2 + 72, &local_2e8);
                            v13 = local_2e8;
                        }
                        if ((int32_t)(local_2f8 - v13) < 1) {
                            v9 = v11;
                            continue;
                        }
                        v12 = v10;
                    }
                    for (;;) {
                        v10 = (void *)v12 - 136;
                        if ((uint64_t)v10 <= (uint64_t)v2) {
                            v14 = (void *)v12 - 64;
                            break;
                        }
                        local_2f8 = 0;
                        v14 = (void *)v12 - 64;
                        if (*(uint8_t *)v14 != 1) {
                            local_2f8 = 0x7fffffff;
                        } else {
                            sub_140b5f570(v14, &local_2f8);
                        }
                        local_2e4 = 0;
                        if (v2->f0x48_8 != 1) {
                            local_2e4 = 0x7fffffff;
                            v15 = 0x7fffffff;
                        } else {
                            sub_140b5f570((void *)v2 + 72, &local_2e4);
                            v15 = local_2e4;
                        }
                        if ((int32_t)(local_2f8 - v15) <= -1) break;
                        v12 = v10;
                    }
                    if ((uint64_t)v11 > (uint64_t)v10) break;
                    sub_1409c7450(&local_2d8, v11);
                    sub_1409c8f10(v11, v10);
                    *(uint64_u *)v10 = local_2d8;
                    *(uint128_u *)((void *)v12 - 128) = local_2d0;
                    *(uint128_u *)((void *)v12 - 112) = local_2c0;
                    *(uint64_u *)((void *)v12 - 96) = local_2b0;
                    sub_1402d3fe0((void *)v12 - 88, &local_2a8);
                    *(uint8_t *)((void *)v12 - 72) = local_298;
                    *(uint8_t *)((void *)v12 - 71) = local_297;
                    sub_140b5cdf0(v14, local_290);
                    sub_1402d3fe0((void *)v12 - 48, &local_280);
                    sub_1409c5dc0((void *)v12 - 32, local_270);
                    sub_1409c5e60((void *)v12 - 16, local_260);
                    sub_1409c7b60(local_260);
                    sub_1409c7af0(local_270);
                    local_278 = 0;
                    v16 = local_280;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        local_280 = 0;
                    }
                    sub_140b5e370(local_290);
                    local_2a0 = 0;
                    v17 = local_2a8;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                    }
                    v9 = v11;
                }
                sub_1409c7450(&local_2d8, v2);
                sub_1409c8f10(v2, v10);
                *(uint64_u *)v10 = local_2d8;
                *(uint128_u *)((void *)v12 - 128) = local_2d0;
                *(uint128_u *)((void *)v12 - 112) = local_2c0;
                *(uint64_u *)((void *)v12 - 96) = local_2b0;
                sub_1402d3fe0((void *)v12 - 88, &local_2a8);
                *(uint8_t *)((void *)v12 - 72) = local_298;
                *(uint8_t *)((void *)v12 - 71) = local_297;
                sub_140b5cdf0(v14, local_290);
                sub_1402d3fe0((void *)v12 - 48, &local_280);
                sub_1409c5dc0((void *)v12 - 32, local_270);
                sub_1409c5e60((void *)v12 - 16, local_260);
                sub_1409c7b60(local_260);
                sub_1409c7af0(local_270);
                local_278 = 0;
                v18 = local_280;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_280 = 0;
                }
                sub_140b5e370(local_290);
                local_2a0 = 0;
                v19 = local_2a8;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                }
                if ((int64_t)((uint64_t)v10 - (uint64_t)v2 - 136) / 136 < (int64_t)((uint64_t)v3 - (uint64_t)v11) / 136) {
                    if ((uint64_t)v3 > (uint64_t)v11) {
                        v20 = (struct s_1409c5f20_35 *)local_2f0;
                        v20->f0x0_64 = (uint64_t)v11;
                        v20->f0x8_64 = (uint64_t)v3;
                        local_2f0 = (uint64_t)v20 + 16;
                    }
                    if ((uint64_t)v2 + 136 < (uint64_t)v10) {
                        v3 = (void *)v12 - 272;
                        goto continue_b48;
                    }
                } else {
                    if ((uint64_t)v2 + 136 < (uint64_t)v10) {
                        v21 = (struct s_1409c5f20_34 *)local_2f0;
                        v21->f0x0_64 = (uint64_t)v2;
                        v21->f0x8_64 = (uint64_t)v12 - 272;
                        local_2f0 = (uint64_t)v21 + 16;
                    }
                    if ((uint64_t)v3 > (uint64_t)v11) {
                        v2 = v11;
                        goto continue_b48;
                    }
                }
                v1 = local_2f0;
                goto continue_b68;
            continue_b48:
                v22 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x7878787878787879) >> 6;
                v5 = (v22 >> 63) + 1 + v22;
            } while ((int64_t)v5 > 8);
            v1 = local_2f0;
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b68;
        v23 = (void *)v2 + 136;
        do {
            v24 = v23;
            v25 = v2;
            while ((uint64_t)v24 <= (uint64_t)v3) {
                local_2f8 = 0;
                if (v24->f0x48_8 != 1) {
                    local_2f8 = 0x7fffffff;
                } else {
                    sub_140b5f570((void *)v24 + 72, &local_2f8);
                }
                local_2e0 = 0;
                if (v25->f0x48_8 != 1) {
                    local_2e0 = 0x7fffffff;
                    v26 = 0x7fffffff;
                } else {
                    sub_140b5f570((void *)v25 + 72, &local_2e0);
                    v26 = local_2e0;
                }
                v25 = (int32_t)(local_2f8 - v26) < 1 ? v25 : v24;
                v24 = (void *)v24 + 136;
            }
            v27 = (void *)v3 - 136;
            sub_1409c7450(&local_2d8, v25);
            sub_1409c8f10(v25, v3);
            v3->f0x0_64 = local_2d8;
            *(uint128_u *)((void *)v3 + 8) = local_2d0;
            *(uint128_u *)((void *)v3 + 24) = local_2c0;
            v3->f0x28_64 = local_2b0;
            sub_1402d3fe0((void *)v3 + 48, &local_2a8);
            v3->f0x40_8 = local_298;
            v3->f0x41_8 = local_297;
            sub_140b5cdf0((void *)v3 + 72, local_290);
            sub_1402d3fe0((void *)v3 + 88, &local_280);
            sub_1409c5dc0((void *)v3 + 104, local_270);
            sub_1409c5e60((void *)v3 + 120, local_260);
            sub_1409c7b60(local_260);
            sub_1409c7af0(local_270);
            local_278 = 0;
            v28 = local_280;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_280 = 0;
            }
            sub_140b5e370(local_290);
            local_2a0 = 0;
            v29 = local_2a8;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            v3 = v27;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b68:
        v1 = v1 - 16;
        local_2f0 = v1;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
