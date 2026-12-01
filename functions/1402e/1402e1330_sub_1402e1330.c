/* sub_1402e1330 @ 0x1402e1330
 * 1197 bytes, 60 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e138e memset (import)
 *   0x1402e140b sub_140324c10
 *   0x1402e1429 memcpy (import)
 *   0x1402e1446 sub_1402d3fe0
 *   0x1402e1463 sub_1402d3fe0
 *   0x1402e1489 sub_140324820
 *   0x1402e14ff sub_140324c10
 *   0x1402e151d memcpy (import)
 *   0x1402e153a sub_1402d3fe0
 *   0x1402e1557 sub_1402d3fe0
 *   0x1402e157d sub_140324820
 *   0x1402e15a3 sub_140324c10
 *   0x1402e15c1 memcpy (import)
 *   0x1402e15de sub_1402d3fe0
 *   0x1402e15fb sub_1402d3fe0
 *   0x1402e1621 sub_140324820
 *   0x1402e1714 sub_140324c10
 *   0x1402e1732 memcpy (import)
 *   0x1402e174f sub_1402d3fe0
 *   0x1402e176c sub_1402d3fe0
 *   0x1402e1792 sub_140324820
 *   0x1402e17bd __security_check_cookie
 * structure: 33 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402e1330(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e1330_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1330_32) == 64, "");

struct s_1402e1330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1330_33) == 32, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402e1330 sub_1402e1330 (1197 bytes)
// likely: that there is no result (heuristic)
void sub_1402e1330(void *a1, int32_t a2)
{
    uint64_t v1, v4, v8, v11, v23, v26, v29, v32, v41, v42;
    struct s_1402e1330_32 *v2, *v12, *v33, *v34;
    struct s_1402e1330_33 *v3, *v38;
    void *v5, *v9, *v10, *v24, *v25, *v30, *v31;
    int32_t v6, v7, v17, v20, v21, v22, v27, v28, v37, v39, v40;
    struct s_1402d3fe0_0 *v13, *v14;
    uint32_t v15, v16, v18, v19, v35, v36;
    uint64_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint64_t local_270;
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
                local_270 = *(uint64_u *)v10;
                sub_1402d3fe0(v5, v2);
                *(uint64_u *)v9 = v2->f0x10_64;
                *(uint64_u *)v10 = v2->f0x18_64;
                sub_1402d3fe0(v2, &local_288);
                v2->f0x10_64 = local_278;
                v2->f0x18_64 = local_270;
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
                        v15 = v2->f0x10_32;
                        v16 = v12->f0x30_32;
                        if (v15 != v16) {
                            v17 = v15 - v16;
                        } else {
                            v17 = v2->f0x18_32 - v12->f0x38_32;
                        }
                        if (v17 < 1) {
                            v12 = (void *)v12 + 32;
                            continue;
                        }
                        v14 = v13;
                    }
                    for (;;) {
                        v13 = (void *)v14 - 32;
                        if ((uint64_t)v13 <= (uint64_t)v2) break;
                        v18 = v2->f0x10_32;
                        v19 = *(uint32_u *)((void *)v14 - 16);
                        if (v18 != v19) {
                            v20 = v18 - v19;
                        } else {
                            v20 = v2->f0x18_32 - *(uint32_u *)((void *)v14 - 8);
                        }
                        if (v20 > -1) {
                            v14 = v13;
                        } else {
                            break;
                        }
                    }
                    local_288 = 0;
                    if ((uint64_t)&v12->f0x20_64 > (uint64_t)v13) break;
                    local_268 = (uint64_t)&local_288;
                    v21 = v12->f0x28_32;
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
                        memcpy(v23, v12->f0x20_64, (int64_t)v22 << 1) /* likely */;
                    }
                    local_278 = v12->f0x30_64;
                    local_270 = v12->f0x38_64;
                    sub_1402d3fe0((void *)v12 + 32, v13);
                    v24 = (void *)v14 - 16;
                    v12->f0x30_64 = *(uint64_u *)v24;
                    v25 = (void *)v14 - 8;
                    v12->f0x38_64 = *(uint64_u *)v25;
                    sub_1402d3fe0(v13, &local_288);
                    *(uint64_u *)v24 = local_278;
                    *(uint64_u *)v25 = local_270;
                    *(uint64_u *)local_280 = 0;
                    v26 = local_288;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                    }
                    v12 = (void *)v12 + 32;
                }
                v27 = v2->f0x8_32;
                *(uint32_u *)local_280 = v27;
                *(uint32_u *)&local_280[4] = v27;
                if (v27 < 1) {
                    v28 = v27;
                    v29 = 0;
                } else {
                    v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                    local_288 = v29;
                    v28 = *(uint32_u *)local_280;
                }
                if (v28 != 0) {
                    memcpy(v29, v2->f0x0_64, (int64_t)v28 << 1) /* likely */;
                }
                local_278 = v2->f0x10_64;
                local_270 = v2->f0x18_64;
                sub_1402d3fe0(v2, v13);
                v30 = (void *)v14 - 16;
                v2->f0x10_64 = *(uint64_u *)v30;
                v31 = (void *)v14 - 8;
                v2->f0x18_64 = *(uint64_u *)v31;
                sub_1402d3fe0(v13, &local_288);
                *(uint64_u *)v30 = local_278;
                *(uint64_u *)v31 = local_270;
                *(uint64_u *)local_280 = 0;
                v32 = local_288;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                }
                if ((int64_t)(((uint64_t)v13 - (uint64_t)v2 - 32) & 0xffffffffffffffe0) < (int64_t)(((uint64_t)v3 - (uint64_t)&v12->f0x20_64) & 0xffffffffffffffe0)) {
                    if ((uint64_t)v3 > (uint64_t)&v12->f0x20_64) {
                        *(ptr_u *)v1 = (void *)v12 + 32;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v2->f0x20_64 >= (uint64_t)v13) goto continue_b57;
                    v3 = (void *)v14 - 64;
                } else {
                    if ((uint64_t)&v2->f0x20_64 < (uint64_t)v13) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v14 - 64;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)&v12->f0x20_64) goto continue_b57;
                    v2 = (void *)v12 + 32;
                }
                v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 5) + 1;
            } while ((int64_t)v4 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b57;
        local_268 = (uint64_t)&local_288;
        do {
            if ((uint64_t)&v2->f0x20_64 > (uint64_t)v3) {
                v33 = v2;
            } else {
                v33 = v2;
                v34 = (void *)v2 + 32;
                for (;;) {
                    v35 = v33->f0x10_32;
                    v36 = v34->f0x10_32;
                    if (v35 != v36) {
                        v37 = v35 - v36;
                    } else {
                        v37 = v33->f0x18_32 - v34->f0x18_32;
                    }
                    v33 = v37 > 0 ? v34 : v33;
                    if ((uint64_t)&v34->f0x20_64 <= (uint64_t)v3) {
                        v34 = (void *)v34 + 32;
                    } else {
                        break;
                    }
                }
            }
            v38 = (void *)v3 - 32;
            v39 = v33->f0x8_32;
            local_288 = 0;
            *(uint32_u *)local_280 = v39;
            *(uint32_u *)&local_280[4] = v39;
            if (v39 < 1) {
                v40 = v39;
                v41 = 0;
            } else {
                v41 = sub_140324c10(0, (uint32_t)(v39 << 1), 8) /* likely */;
                local_288 = v41;
                v40 = *(uint32_u *)local_280;
            }
            if (v40 != 0) {
                memcpy(v41, v33->f0x0_64, (int64_t)v40 << 1) /* likely */;
            }
            local_278 = v33->f0x10_64;
            local_270 = v33->f0x18_64;
            sub_1402d3fe0(v33, v3);
            v33->f0x10_64 = v3->f0x10_64;
            v33->f0x18_64 = v3->f0x18_64;
            sub_1402d3fe0(v3, &local_288);
            v3->f0x10_64 = local_278;
            v3->f0x18_64 = local_270;
            *(uint64_u *)local_280 = 0;
            v42 = local_288;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
            v3 = v38;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b57:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
