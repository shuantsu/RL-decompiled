/* sub_14038e1f0 @ 0x14038e1f0
 * 1342 bytes, 62 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038e24e memset (import)
 *   0x14038e2cb sub_140324c10
 *   0x14038e2e9 memcpy (import)
 *   0x14038e306 sub_1402d3fe0
 *   0x14038e321 sub_1402d3fe0
 *   0x14038e347 sub_140324820
 *   0x14038e3be sub_140324c10
 *   0x14038e3dc memcpy (import)
 *   0x14038e3f9 sub_1402d3fe0
 *   0x14038e414 sub_1402d3fe0
 *   0x14038e43a sub_140324820
 *   0x14038e460 sub_140324c10
 *   0x14038e47e memcpy (import)
 *   0x14038e49b sub_1402d3fe0
 *   0x14038e4b6 sub_1402d3fe0
 *   0x14038e4dc sub_140324820
 *   0x14038e667 sub_140324c10
 *   0x14038e685 memcpy (import)
 *   0x14038e6a2 sub_1402d3fe0
 *   0x14038e6bd sub_1402d3fe0
 *   0x14038e6e3 sub_140324820
 *   0x14038e70e __security_check_cookie
 * structure: 35 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14038e1f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038e1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint64_t f0x30_64; double f0x30_f64; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint8_t _pad_0x58[24];
    union { uint64_t f0x70_64; double f0x70_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e1f0_32) == 120, "");

struct s_14038e1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e1f0_33) == 28, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14038e1f0 sub_14038e1f0 (1342 bytes)
// likely: that there is no result (heuristic)
void sub_14038e1f0(void *a1, int32_t a2)
{
    uint64_t v1, v4, v8, v11, v17, v20, v23, v26, v33, v34;
    struct s_14038e1f0_32 *v2, *v12, *v27, *v28, *v29;
    struct s_14038e1f0_33 *v3, *v30;
    void *v5, *v9, *v10, *v18, *v19, *v24, *v25;
    int32_t v6, v7, v15, v16, v21, v22, v31, v32;
    struct s_1402d3fe0_0 *v13, *v14;
    uint64_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = (uint64_t)a1;
    local_240 = ((int64_t)a2 << 5) + ((uint64_t)a1 - 32);
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 5) + 1;
        if ((int64_t)v4 >= 9) {
            local_260 = (uint64_t)&local_288;
            local_258 = (uint64_t)&local_288;
            do {
                v5 = (void *)v2 + (v4 >> 1 << 5);
                v6 = *(uint32_u *)(v5 + 8);
                local_288 = 0;
                *(uint32_u *)local_280 = v6;
                *(uint32_u *)&local_280[4] = v6;
                if (v6 < 1) {
                    v7 = v6;
                    v8 = 0;
                } else {
                    v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                    local_288 = v8;
                    v7 = *(uint32_u *)local_280;
                }
                if (v7 != 0) {
                    memcpy(v8, *(uint64_u *)v5, (int64_t)v7 << 1) /* likely */;
                }
                v9 = v5 + 16;
                local_278 = *(uint64_u *)v9;
                v10 = v5 + 24;
                local_270 = *(uint32_u *)v10;
                sub_1402d3fe0(v5, v2);
                *(uint64_u *)v9 = v2->f0x10_64;
                *(uint32_u *)v10 = v2->f0x18_32;
                sub_1402d3fe0(v2, &local_288);
                v2->f0x10_64 = local_278;
                v2->f0x18_32 = local_270;
                *(uint64_u *)local_280 = 0;
                v11 = local_288;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                v12 = v2;
                v13 = (void *)v3 + 32;
                for (;;) {
                    if ((uint64_t)&v12->f0x20_64 > (uint64_t)v3) {
                        v14 = v13;
                    } else {
                        if ((int32_t)f64_to_i32_trunc(v2->f0x10_f64 - v12->f0x30_f64) < 1) {
                            v12 = (void *)v12 + 32;
                            continue;
                        }
                        v14 = v13;
                    }
                    for (;;) {
                        v13 = (void *)v14 - 32;
                        if ((uint64_t)v13 <= (uint64_t)v2) break;
                        if ((int32_t)f64_to_i32_trunc(v2->f0x10_f64 - *(double_u *)((void *)v14 - 16)) > -1) {
                            v14 = v13;
                        } else {
                            break;
                        }
                    }
                    local_288 = 0;
                    if ((uint64_t)&v12->f0x20_64 > (uint64_t)v13) break;
                    local_268 = (uint64_t)&local_288;
                    v15 = v12->f0x28_32;
                    *(uint32_u *)local_280 = v15;
                    *(uint32_u *)&local_280[4] = v15;
                    if (v15 < 1) {
                        v16 = v15;
                        v17 = 0;
                    } else {
                        v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                        local_288 = v17;
                        v16 = *(uint32_u *)local_280;
                    }
                    if (v16 != 0) {
                        memcpy(v17, v12->f0x20_64, (int64_t)v16 << 1) /* likely */;
                    }
                    local_278 = v12->f0x30_64;
                    local_270 = v12->f0x38_32;
                    sub_1402d3fe0((void *)v12 + 32, v13);
                    v18 = (void *)v14 - 16;
                    v12->f0x30_64 = *(uint64_u *)v18;
                    v19 = (void *)v14 - 8;
                    v12->f0x38_32 = *(uint32_u *)v19;
                    sub_1402d3fe0(v13, &local_288);
                    *(uint64_u *)v18 = local_278;
                    *(uint32_u *)v19 = local_270;
                    *(uint64_u *)local_280 = 0;
                    v20 = local_288;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                    }
                    v12 = (void *)v12 + 32;
                }
                v21 = v2->f0x8_32;
                *(uint32_u *)local_280 = v21;
                *(uint32_u *)&local_280[4] = v21;
                if (v21 < 1) {
                    v22 = v21;
                    v23 = 0;
                } else {
                    v23 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_288 = v23;
                    v22 = *(uint32_u *)local_280;
                }
                if (v22 != 0) {
                    memcpy(v23, v2->f0x0_64, (int64_t)v22 << 1) /* likely */;
                }
                local_278 = v2->f0x10_64;
                local_270 = v2->f0x18_32;
                sub_1402d3fe0(v2, v13);
                v24 = (void *)v14 - 16;
                v2->f0x10_64 = *(uint64_u *)v24;
                v25 = (void *)v14 - 8;
                v2->f0x18_32 = *(uint32_u *)v25;
                sub_1402d3fe0(v13, &local_288);
                *(uint64_u *)v24 = local_278;
                *(uint32_u *)v25 = local_270;
                *(uint64_u *)local_280 = 0;
                v26 = local_288;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                }
                if ((int64_t)(((uint64_t)v13 - (uint64_t)v2 - 32) & 0xffffffffffffffe0) < (int64_t)(((uint64_t)v3 - (uint64_t)&v12->f0x20_64) & 0xffffffffffffffe0)) {
                    if ((uint64_t)v3 > (uint64_t)&v12->f0x20_64) {
                        *(ptr_u *)v1 = (void *)v12 + 32;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v2->f0x20_64 >= (uint64_t)v13) goto continue_b59;
                    v3 = (void *)v14 - 64;
                } else {
                    if ((uint64_t)&v2->f0x20_64 < (uint64_t)v13) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v14 - 64;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)&v12->f0x20_64) goto continue_b59;
                    v2 = (void *)v12 + 32;
                }
                v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 5) + 1;
            } while ((int64_t)v4 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b59;
        local_268 = (uint64_t)&local_288;
        do {
            if ((uint64_t)&v2->f0x20_64 > (uint64_t)v3) {
                v27 = v2;
            } else {
                if ((((uint64_t)v3 - (uint64_t)&v2->f0x20_64 + 32) & 0xffffffffffffffe0) < 128) {
                    v28 = (void *)v2 + 32;
                    v27 = v2;
                } else {
                    v27 = v2;
                    v28 = (void *)v2 + 32;
                    do {
                        v29 = (int32_t)f64_to_i32_trunc(v27->f0x10_f64 - v28->f0x10_f64) < 1 ? v27 : v28;
                        v27 = (int32_t)f64_to_i32_trunc(v29->f0x10_f64 - v28->f0x30_f64) < 1 ? v29 : (void *)v28 + 32;
                        if ((int32_t)f64_to_i32_trunc(v27->f0x10_f64 - v28->f0x50_f64) >= 1) {
                            v27 = (void *)v28 + 64;
                        }
                        if ((int32_t)f64_to_i32_trunc(v27->f0x10_f64 - v28->f0x70_f64) >= 1) {
                            v27 = (void *)v28 + 96;
                        }
                        v28 = (void *)v28 + 128;
                    } while ((uint64_t)v28 <= (uint64_t)v3 - 96);
                }
                if ((uint64_t)v28 <= (uint64_t)v3) {
                    for (;;) {
                        v27 = (int32_t)f64_to_i32_trunc(v27->f0x10_f64 - v28->f0x10_f64) < 1 ? v27 : v28;
                        if ((uint64_t)&v28->f0x20_64 <= (uint64_t)v3) {
                            v28 = (void *)v28 + 32;
                        } else {
                            break;
                        }
                    }
                }
            }
            v30 = (void *)v3 - 32;
            v31 = v27->f0x8_32;
            local_288 = 0;
            *(uint32_u *)local_280 = v31;
            *(uint32_u *)&local_280[4] = v31;
            if (v31 < 1) {
                v32 = v31;
                v33 = 0;
            } else {
                v33 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                local_288 = v33;
                v32 = *(uint32_u *)local_280;
            }
            if (v32 != 0) {
                memcpy(v33, v27->f0x0_64, (int64_t)v32 << 1) /* likely */;
            }
            local_278 = v27->f0x10_64;
            local_270 = v27->f0x18_32;
            sub_1402d3fe0(v27, v3);
            v27->f0x10_64 = v3->f0x10_64;
            v27->f0x18_32 = v3->f0x18_32;
            sub_1402d3fe0(v3, &local_288);
            v3->f0x10_64 = local_278;
            v3->f0x18_32 = local_270;
            *(uint64_u *)local_280 = 0;
            v34 = local_288;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            v3 = v30;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b59:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
