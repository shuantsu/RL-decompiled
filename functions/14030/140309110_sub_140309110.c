/* sub_140309110 @ 0x140309110
 * 1298 bytes, 65 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140309154 sub_14039caf0
 *   0x140309166 sub_140397a90
 *   0x14030918b sub_1403963c0
 *   0x1403091a6 SHGetFolderPathW (import)
 *   0x1403091b6 wcslen (import)
 *   0x1403091e2 sub_140324c10
 *   0x140309200 memcpy (import)
 *   0x140309223 sub_1402d2f70
 *   0x140309241 sub_1402d7bd0
 *   0x140309261 sub_140324c10
 *   0x1403092cc sub_1402d2f70
 *   0x1403092ea sub_1402d7bd0
 *   0x14030930a sub_140324c10
 *   0x14030937b sub_1402d2f70
 *   0x140309399 sub_1402d7bd0
 *   0x1403093b9 sub_140324c10
 *   0x140309407 sub_140324820
 *   0x140309421 sub_140324820
 *   0x14030942f sub_140324820
 *   0x140309442 sub_140324820
 *   0x140309450 sub_140324820
 *   0x140309456 sub_1403e2120
 *   0x140309462 sub_1402e3790
 *   0x140309470 sub_1402dc290
 *   0x14030949d sub_140324c10
 *   0x1403094d2 sub_1402dc290
 *   0x140309501 sub_1402d97d0
 *   0x140309518 sub_140324820
 *   0x14030952a sub_140324820
 *   0x14030953f sub_140324820
 *   0x140309595 sub_140324c10
 *   0x1403095af sub_140324e20
 *   0x1403095cb sub_140324820
 *   0x1403095e4 sub_140324820
 *   0x1403095fc __security_check_cookie
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141b50160 u"NOHOMEDIR"
 *   0x141b50178 u" ... running in INSTALLED mode"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140309110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140309110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309110_0) == 52, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140309110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309110_32) == 22, "");

struct s_140309110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309110_33) == 12, "");

// 0x140309110 sub_140309110 (1298 bytes)
// likely: that there is no result (heuristic)
void sub_140309110(struct s_140309110_0 *a1)
{
    uint64_t v1, v2, v3, v10, v17, v19, v25, v26, v29, v30, v36, v37, v41, v42, v44, v45, v46;
    bool v4;
    int32_t v5, v7, v8, v12, v14, v15, v20, v22, v23, v38, v40, v43;
    uint32_t v6, v13, v21, v27, v28, v35, v39;
    void *v9, *v11, *v16, *v18, *v24, *v34;
    struct s_1402d97d0_0 *v31;
    struct s_140309110_32 *v32;
    struct s_140309110_33 *v33;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint16_t local_248;

    a1->f0x30_32 = 1;
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOHOMEDIR", 0) != 0) {
        a1->f0x30_32 = 0;
    }
    if (a1->f0x30_32 == 0) {
        a1->f0x8_32 = 1;
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u" ... running in INSTALLED mode") /* likely */;
    SHGetFolderPathW(0, 5, 0, 0, &local_248) /* likely */;
    if (local_248 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(&local_248) /* likely */ + 1);
    }
    local_2a8 = 0;
    local_2a0 = v1;
    local_29c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_2a8 = v2;
        v3 = v2;
    }
    v4 = (uint32_t)v1 == 0;
    if (!v4) {
        memcpy(v2, &local_248, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    if (v4) {
        v5 = v1;
    } else {
        v5 = v1 - 1;
    }
    v6 = (int32_t)-(int32_t)((uint32_t)v1 != 0) + 11;
    sub_1402d2f70(&local_2b8, &local_2a8, v6);
    v7 = local_2b0 + v6;
    local_2b0 = v7;
    v8 = local_2ac;
    if (v7 <= v8) {
        v9 = (void *)local_2b8;
    } else {
        v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
        local_2ac = v10;
        v9 = (void *)local_2b8;
        if (v9 != NULL || (int32_t)v10 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
            local_2b8 = (uint64_t)v9;
        }
    }
    v11 = v9 + ((int64_t)v5 << 1);
    *(uint64_u *)v11 = 0x200079004d005c;
    *(uint64_u *)(v11 + 8) = 0x65006d00610047;
    *(uint32_u *)(v11 + 16) = 0x5c0073;
    *(uint16_u *)(v11 + 20) = 0;
    local_270 = local_2b8;
    v12 = local_2b0;
    local_268 = v12;
    local_264 = local_2ac;
    v13 = (int32_t)-(int32_t)(v12 != 0) + 14;
    sub_1402d2f70(&local_2c8, &local_270, v13);
    v14 = *(uint32_u *)local_2c0 + v13;
    *(uint32_u *)local_2c0 = v14;
    v15 = *(uint32_u *)&local_2c0[4];
    if (v14 <= v15) {
        v16 = (void *)local_2c8;
    } else {
        v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
        *(uint32_u *)&local_2c0[4] = v17;
        v16 = (void *)local_2c8;
        if (v16 != NULL || (int32_t)v17 >= 1) {
            v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
            local_2c8 = (uint64_t)v16;
        }
    }
    v18 = v16 + ((int64_t)(v12 == 0 ? v12 : v12 - 1) << 1);
    *(uint64_u *)v18 = 0x6b0063006f0052;
    *(uint64_u *)(v18 + 8) = 0x4c002000740065;
    *(uint64_u *)(v18 + 16) = 0x75006700610065;
    *(uint32_u *)(v18 + 24) = 101;
    v19 = local_2c8;
    local_298 = v19;
    v20 = *(uint32_u *)local_2c0;
    *(uint32_u *)local_290 = v20;
    *(uint32_u *)&local_290[4] = *(uint32_u *)&local_2c0[4];
    v21 = (int32_t)-(int32_t)(v20 != 0) + 2;
    sub_1402d2f70(&local_2c8, &local_298, v21);
    v22 = *(uint32_u *)local_2c0 + v21;
    *(uint32_u *)local_2c0 = v22;
    v23 = *(uint32_u *)&local_2c0[4];
    if (v22 <= v23) {
        v24 = (void *)local_2c8;
    } else {
        v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
        *(uint32_u *)&local_2c0[4] = v25;
        v24 = (void *)local_2c8;
        if (v24 != NULL || (int32_t)v25 >= 1) {
            v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 1), 8) /* likely */;
            local_2c8 = (uint64_t)v24;
        }
    }
    *(uint32_u *)(v24 + ((int64_t)(v20 == 0 ? v20 : v20 - 1) << 1)) = 92;
    v26 = local_2c8;
    local_260 = v26;
    v27 = *(uint32_u *)local_2c0;
    local_258 = v27;
    v28 = *(uint32_u *)&local_2c0[4];
    local_254 = v28;
    if ((void *)&a1->f0x10_64 != &local_260) {
        v29 = a1->f0x10_64;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        a1->f0x10_64 = v26;
        a1->f0x18_32 = v27;
        a1->f0x1c_32 = v28;
        v26 = 0;
    }
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    v30 = local_2b8;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    sub_1402e3790((void *)a1 + 32, sub_1403e2120());
    v31 = (struct s_1402d97d0_0 *)sub_1402dc290((void *)a1 + 32, &local_298);
    local_2a8 = 0;
    local_2a0 = 11;
    local_29c = 11;
    v32 = (struct s_140309110_32 *)sub_140324c10(0, 22, 8) /* likely */;
    local_2a8 = (uint64_t)v32;
    *(uint64_u *)v32 = 0x6e00690042005c;
    *(uint64_u *)((void *)v32 + 8) = 0x65006900720061;
    v32->f0x10_32 = 0x5c0073;
    v32->f0x14_16 = 0;
    v33 = (struct s_140309110_33 *)sub_1402dc290(&local_2a8, &local_2c8);
    if (v33->f0x8_32 == 0) {
        v34 = (void *)&g_141a682c0;
    } else {
        v34 = (void *)v33->f0x0_64;
    }
    v35 = (uint32_t)sub_1402d97d0(v31, v34, 1, 0, 0xffffffff);
    *(uint64_u *)local_2c0 = 0;
    v36 = local_2c8;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_2c8 = 0;
    }
    if (v32 != NULL) {
        sub_140324820(v32) /* likely */;
    }
    *(uint64_u *)local_290 = 0;
    v37 = local_298;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    v38 = v35 + 1;
    v39 = a1->f0x28_32;
    if (v39 == 0) {
        v40 = 0;
        v41 = (uint64_t)&g_141a682c0;
    } else {
        v40 = v39 - 1;
        v41 = a1->f0x20_64;
    }
    if (v38 > -1) {
        v42 = (uint32_t)(v38 < v40 ? v38 : v40);
    } else {
        v42 = 0;
    }
    v43 = (uint32_t)v42 == 0 ? 0 : (uint32_t)(v42 + 1);
    local_288 = 0;
    local_280 = v43;
    local_27c = v43;
    if (v43 < 1) {
        v44 = 0;
        v45 = 0;
    } else {
        v44 = sub_140324c10(0, (uint32_t)(v43 << 1), 8) /* likely */;
        local_288 = v44;
        v45 = v44;
    }
    if (v43 != 0) {
        sub_140324e20(v44, v41, (uint32_t)v43) /* likely */;
    }
    if ((void *)&a1->f0x20_64 != &local_288) {
        v46 = a1->f0x20_64;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
        }
        a1->f0x20_64 = v45;
        a1->f0x28_32 = v43;
        a1->f0x2c_32 = v43;
        v45 = 0;
    }
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    a1->f0x8_32 = 1;
    return;
}
