/* sub_140a72300 @ 0x140a72300
 * 1676 bytes, 36 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a723fe (indirect)
 *   0x140a724ed InitializeCriticalSection (import)
 *   0x140a724ff SetCriticalSectionSpinCount (import)
 *   0x140a72530 sub_140a12b20
 *   0x140a72561 sub_140a12b20
 *   0x140a72599 sub_140a12b20
 *   0x140a725d1 sub_140a12b20
 *   0x140a7261e sub_140550340
 *   0x140a7262b atexit
 *   0x140a7264f (indirect)
 *   0x140a7269a sub_140550340
 *   0x140a726a7 atexit
 *   0x140a726cb (indirect)
 *   0x140a72716 sub_140550340
 *   0x140a72723 atexit
 *   0x140a72747 (indirect)
 *   0x140a7275c (indirect)
 *   0x140a72782 sub_140a12880
 *   0x140a727a7 sub_140a12880
 *   0x140a727b3 (indirect)
 *   0x140a727bf (indirect)
 *   0x140a727e1 sub_140a17c80
 *   0x140a727f5 (indirect)
 *   0x140a72811 DeleteCriticalSection (import)
 *   0x140a72855 sub_140324820
 *   0x140a72882 sub_140324820
 *   0x140a728a1 sub_140324820
 *   0x140a728b1 sub_140438410
 *   0x140a728c3 sub_140324820
 *   0x140a728d9 sub_140324820
 *   0x140a728ef sub_140324820
 *   0x140a72905 sub_140324820
 *   0x140a7291b sub_140324820
 *   0x140a72942 __security_check_cookie
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141b87240 g_141b87240 stored
 *   0x141b87290 g_141b87290 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   (10 more)
 * interface:
 *   signature: void sub_140a72300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a72300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a72300_0) == 164, "");

// 0x140a72300 sub_140a72300 (1676 bytes)
// likely: that there is no result (heuristic)
void sub_140a72300(struct s_140a72300_0 *a1)
{
    uint64_t v1, v3, v11, v21, v22, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    int32_t v2, v9, v27, v39;
    uint32_t v4, v5, v6, v14, v16, v18;
    void *v7, *v15, *v17, *v19, *v20, *v23, *v25, *v26;
    float v8;
    int64_t v10, v12, v13;
    uint32_t local_2e8;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[96];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[40];

    if ((int32_t)a1->f0xa0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x98_64;
        v4 = *(uint32_u *)(v3 + 132);
        v5 = *(uint32_u *)(v3 + 128);
        v6 = *(uint32_u *)(v3 + 136) + v5;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 93)(v7, v5, v4, v6, v6, *(uint32_u *)(v3 + 140) + v4, 0x3f800000) /* likely */;
        v8 = 1.0f - *(float_u *)(v3 + 1316) - *(float_u *)(v3 + 1312) / 1000000.0f;
        local_2c8 = 0;
        local_2c0 = 0;
        local_2bc = as_u32(v8);
        local_288 = 0;
        local_280 = 0;
        local_278 = 0;
        local_270 = 0;
        local_268 = 0;
        local_260 = 0;
        local_258 = 0;
        local_250 = 0;
        local_248 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
        v9 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
        local_22c = ((v9 >> 31) & v9) + 65535;
        local_1c8 = 0;
        local_1c0 = 0;
        local_f8 = 0;
        local_e8 = 0;
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_c8 = (uint64_t)&g_141a68380;
        InitializeCriticalSection(local_c0, (uint32_t)v9) /* likely */;
        SetCriticalSectionSpinCount(local_c0, 4000) /* likely */;
        local_2a8 = 0;
        local_2b8 = u128(0x3f80000000000000, 0xbf800000bf800000);
        local_2e8 = 0xffffffff;
        v10 = sub_140a12b20(&local_288, &local_2b8, &local_2a8, &local_2c8);
        local_2a0 = 0x3f800000;
        local_2b8 = u128(0x3f80000000000000, 0xbf8000003f800000);
        local_2e8 = 0xffffffff;
        v11 = (uint32_t)sub_140a12b20(&local_288, &local_2b8, &local_2a0, &local_2c8);
        local_298 = 0;
        local_294 = 0x3f800000;
        local_2b8 = u128(0x3f80000000000000, 0x3f800000bf800000);
        local_2e8 = 0xffffffff;
        v12 = sub_140a12b20(&local_288, &local_2b8, &local_298, &local_2c8);
        local_290 = 0x3f800000;
        local_28c = 0x3f800000;
        local_2b8 = u128(0x3f80000000000000, 0x3f8000003f800000);
        local_2e8 = 0xffffffff;
        v13 = sub_140a12b20(&local_288, &local_2b8, &local_290, &local_2c8);
        v14 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v14 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v14 | 1;
            *(uint128_u *)&g_1424f3800 = 0;
            *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
            *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
            *(uint64_u *)&g_1424f3818 = 0;
            sub_140550340(&g_1424f37f0);
            atexit(sub_141a03d40);
        }
        if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
            for (;;) {
            }
        }
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 151)(v15, *(uint64_u *)&g_1424f3818) /* likely */;
        v16 = *(uint32_u *)&g_1424f4398;
        if (((uint8_t)v16 & 1) == 0) {
            *(uint32_u *)&g_1424f4398 = v16 | 1;
            *(uint128_u *)&g_1424f4378 = 0;
            *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
            *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
            *(uint64_u *)&g_1424f4390 = 0;
            sub_140550340(&g_1424f4368);
            atexit(sub_141a055d0);
        }
        if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
            for (;;) {
            }
        }
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 149)(v17, *(uint64_u *)&g_1424f4390) /* likely */;
        v18 = *(uint32_u *)&g_1424f3858;
        if (((uint8_t)v18 & 1) == 0) {
            *(uint32_u *)&g_1424f3858 = v18 | 1;
            *(uint128_u *)&g_1424f3838 = 0;
            *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
            *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
            *(uint64_u *)&g_1424f3850 = 0;
            sub_140550340(&g_1424f3828);
            atexit(sub_141a03de0);
        }
        if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
            for (;;) {
            }
        }
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 91)(v19, *(uint64_u *)&g_1424f3850) /* likely */;
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 156)(v20, 8) /* likely */;
        v21 = (uint32_t)v13;
        v22 = (uint32_t)v10;
        sub_140a12880(&local_288, v22, v11, v21, *(uint64_u *)&g_1424fef00, 0);
        sub_140a12880(&local_288, v22, v21, (uint32_t)v12, *(uint64_u *)&g_1424fef00, 0);
        v23 = (void *)a1->f0x18_64;
        v24 = VCALL(v23, 3)(v23) /* likely */;
        v25 = (void *)a1->f0x18_64;
        sub_140a17c80(&local_288, &g_1422b4bf0, (uint32_t)VCALL(v25, 2)(v25) /* likely */, (uint32_t)v24, 0, 0x3f800000);
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 156)(v26, 15) /* likely */;
        local_c8 = (uint64_t)&g_141a68380;
        DeleteCriticalSection(local_c0) /* likely */;
        local_c8 = (uint64_t)&g_141a68378;
        v27 = *(uint32_u *)local_d0;
        if (v27 >= 1) {
            v28 = 0;
            v29 = v27;
            do {
                v30 = local_d8 + v28;
                *(uint64_u *)(v30 + 8) = 0;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    *(uint64_u *)v30 = 0;
                }
                v28 = v28 + 32;
                v29 = v29 - 1;
            } while (v29 != 0);
        }
        *(uint64_u *)local_d0 = 0;
        v32 = local_d8;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_d8 = 0;
        }
        local_e8 = 0;
        v33 = local_f8;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_f8 = 0;
        }
        sub_140438410(local_228);
        local_238 = 0;
        v34 = local_240;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
            local_240 = 0;
        }
        local_250 = 0;
        v35 = local_258;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_258 = 0;
        }
        local_260 = 0;
        v36 = local_268;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_268 = 0;
        }
        local_270 = 0;
        v37 = local_278;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_278 = 0;
        }
        local_280 = 0;
        v38 = local_288;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
        v39 = v2 + 1;
        v1 = v1 + 5248;
        v2 = v39;
    } while (v2 < (int32_t)a1->f0xa0_32);
    return;
}
