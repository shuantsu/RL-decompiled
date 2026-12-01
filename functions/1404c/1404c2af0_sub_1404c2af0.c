/* sub_1404c2af0 @ 0x1404c2af0
 * 1214 bytes, 39 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c2b51 memset (import)
 *   0x1404c2bc8 sub_1404c3670
 *   0x1404c2bd4 sub_1404c4070
 *   0x1404c2c03 sub_1402d3fe0
 *   0x1404c2c41 sub_140324820
 *   0x1404c2cb0 sub_1404c3670
 *   0x1404c2cbc sub_1404c4070
 *   0x1404c2ceb sub_1402d3fe0
 *   0x1404c2d29 sub_140324820
 *   0x1404c2d49 sub_1404c3670
 *   0x1404c2d55 sub_1404c4070
 *   0x1404c2d84 sub_1402d3fe0
 *   0x1404c2dc2 sub_140324820
 *   0x1404c2ee0 sub_1404c3670
 *   0x1404c2eec sub_1404c4070
 *   0x1404c2f1b sub_1402d3fe0
 *   0x1404c2f59 sub_140324820
 *   0x1404c2f8e __security_check_cookie
 * structure: 21 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1404c2af0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c2af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404c2af0_34 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* struct s_1404c2af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2af0_32) == 88, "");

struct s_1404c2af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2af0_33) == 80, "");

struct s_1404c4070_1; /* likely: accessed elsewhere (types.h) */

struct s_1404c2af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2af0_34) == 328, "");

struct s_1404c2af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2af0_35) == 328, "");

struct s_1404c2af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2af0_36) == 328, "");

// 0x1404c2af0 sub_1404c2af0 (1214 bytes)
// likely: that there is no result (heuristic)
void sub_1404c2af0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v8, v12, v13, v14, v18;
    struct s_1404c2af0_32 *v2, *v9, *v15, *v16;
    struct s_1404c2af0_33 *v3, *v17;
    void *v6, *v7;
    struct s_1404c4070_1 *v10, *v11;
    uint64_t local_298;
    uint128_t local_290;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = a1;
    local_240 = (int64_t)a2 * 80 + (a1 - 80);
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x6666666666666667) >> 5;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v2 + (v5 >> 1) * 80;
                local_298 = *(uint64_u *)v6;
                local_290 = *(uint128_u *)(v6 + 8);
                sub_1404c3670(&local_280, v6 + 24);
                sub_1404c4070(v6, v2);
                v2->f0x0_64 = local_298;
                v7 = (void *)v2 + 8;
                *(uint128_u *)v7 = local_290;
                v2->f0x18_64 = local_280;
                v2->f0x20_32 = local_278;
                sub_1402d3fe0((void *)v2 + 40, &local_270);
                v2->f0x38_32 = local_260;
                v2->f0x3c_32 = local_25c;
                v2->f0x40_32 = local_258;
                v2->f0x44_32 = local_254;
                v2->f0x48_32 = local_250;
                v2->f0x4c_32 = local_24c;
                local_268 = 0;
                v8 = local_270;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                }
                v9 = v2;
                v10 = (void *)v3 + 80;
                for (;;) {
                    if ((uint64_t)&v9->f0x50_64 > (uint64_t)v3) {
                        v11 = v10;
                    } else {
                        if (*(int32_u *)(v9->f0x50_64 + 324) <= *(int32_u *)(v2->f0x0_64 + 324)) {
                            v9 = (void *)v9 + 80;
                            continue;
                        }
                        v11 = v10;
                    }
                    for (;;) {
                        v10 = (void *)v11 - 80;
                        if ((uint64_t)v10 <= (uint64_t)v2 || *(int32_u *)(*(uint64_u *)v10 + 324) <= *(int32_u *)(v2->f0x0_64 + 324)) {
                            break;
                        } else {
                            v11 = v10;
                        }
                    }
                    if ((uint64_t)&v9->f0x50_64 > (uint64_t)v10) break;
                    local_298 = v9->f0x50_64;
                    local_290 = *(uint128_u *)((void *)v9 + 88);
                    sub_1404c3670(&local_280, (void *)v9 + 104);
                    sub_1404c4070((void *)v9 + 80, v10);
                    *(uint64_u *)v10 = local_298;
                    *(uint128_u *)((void *)v11 - 72) = local_290;
                    *(uint64_u *)((void *)v11 - 56) = local_280;
                    *(uint32_u *)((void *)v11 - 48) = local_278;
                    sub_1402d3fe0((void *)v11 - 40, &local_270);
                    *(uint32_u *)((void *)v11 - 24) = local_260;
                    *(uint32_u *)((void *)v11 - 20) = local_25c;
                    *(uint32_u *)((void *)v11 - 16) = local_258;
                    *(uint32_u *)((void *)v11 - 12) = local_254;
                    *(uint32_u *)((void *)v11 - 8) = local_250;
                    *(uint32_u *)((void *)v11 - 4) = local_24c;
                    local_268 = 0;
                    v12 = local_270;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                    }
                    v9 = (void *)v9 + 80;
                }
                local_298 = v2->f0x0_64;
                local_290 = *(uint128_u *)v7;
                sub_1404c3670(&local_280, (void *)v2 + 24);
                sub_1404c4070(v2, v10);
                *(uint64_u *)v10 = local_298;
                *(uint128_u *)((void *)v11 - 72) = local_290;
                *(uint64_u *)((void *)v11 - 56) = local_280;
                *(uint32_u *)((void *)v11 - 48) = local_278;
                sub_1402d3fe0((void *)v11 - 40, &local_270);
                *(uint32_u *)((void *)v11 - 24) = local_260;
                *(uint32_u *)((void *)v11 - 20) = local_25c;
                *(uint32_u *)((void *)v11 - 16) = local_258;
                *(uint32_u *)((void *)v11 - 12) = local_254;
                *(uint32_u *)((void *)v11 - 8) = local_250;
                *(uint32_u *)((void *)v11 - 4) = local_24c;
                local_268 = 0;
                v13 = local_270;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                if ((int64_t)((uint64_t)v10 - (uint64_t)v2 - 80) / 80 < (int64_t)((uint64_t)v3 - (uint64_t)&v9->f0x50_64) / 80) {
                    if ((uint64_t)v3 > (uint64_t)&v9->f0x50_64) {
                        *(ptr_u *)v1 = (void *)v9 + 80;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v2->f0x50_64 >= (uint64_t)v10) goto continue_b36;
                    v3 = (void *)v11 - 160;
                } else {
                    if ((uint64_t)&v2->f0x50_64 < (uint64_t)v10) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v11 - 160;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)&v9->f0x50_64) goto continue_b36;
                    v2 = (void *)v9 + 80;
                }
                v14 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x6666666666666667) >> 5;
                v5 = (v14 >> 63) + 1 + v14;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b36;
        do {
            if ((uint64_t)&v2->f0x50_64 > (uint64_t)v3) {
                v15 = v2;
            } else {
                v16 = (void *)v2 + 80;
                v15 = v2;
                for (;;) {
                    v15 = *(int32_u *)(v16->f0x0_64 + 324) > *(int32_u *)(v15->f0x0_64 + 324) ? v16 : v15;
                    if ((uint64_t)&v16->f0x50_64 <= (uint64_t)v3) {
                        v16 = (void *)v16 + 80;
                    } else {
                        break;
                    }
                }
            }
            v17 = (void *)v3 - 80;
            local_298 = v15->f0x0_64;
            local_290 = *(uint128_u *)((void *)v15 + 8);
            sub_1404c3670(&local_280, (void *)v15 + 24);
            sub_1404c4070(v15, v3);
            v3->f0x0_64 = local_298;
            *(uint128_u *)((void *)v3 + 8) = local_290;
            v3->f0x18_64 = local_280;
            v3->f0x20_32 = local_278;
            sub_1402d3fe0((void *)v3 + 40, &local_270);
            v3->f0x38_32 = local_260;
            v3->f0x3c_32 = local_25c;
            v3->f0x40_32 = local_258;
            v3->f0x44_32 = local_254;
            v3->f0x48_32 = local_250;
            v3->f0x4c_32 = local_24c;
            local_268 = 0;
            v18 = local_270;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            v3 = v17;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b36:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
