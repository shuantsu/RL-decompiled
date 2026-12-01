/* sub_140ee9350 @ 0x140ee9350
 * 1186 bytes, 62 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee93fe sub_140398300
 *   0x140ee942d (indirect)
 *   0x140ee943f sub_140324820
 *   0x140ee94b9 sub_1402d2f70
 *   0x140ee94d7 sub_1402d7bd0
 *   0x140ee94f7 sub_140324c10
 *   0x140ee951c memcpy (import)
 *   0x140ee9571 sub_140324c10
 *   0x140ee9592 memcpy (import)
 *   0x140ee95bc (indirect)
 *   0x140ee95e7 sub_1402d7bd0
 *   0x140ee960a sub_140324c10
 *   0x140ee965b sub_140324c10
 *   0x140ee9681 memcpy (import)
 *   0x140ee9694 class_141e79cb0::class_141e79cb0
 *   0x140ee96ae sub_140f31900
 *   0x140ee96e1 sub_140324c10
 *   0x140ee970c memcpy (import)
 *   0x140ee9723 sub_140324820
 *   0x140ee9738 (indirect)
 *   0x140ee9740 class_141e79cb0::~class_141e79cb0
 *   0x140ee9756 sub_140324820
 *   0x140ee97a2 sub_140324820
 *   0x140ee97cb sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e8bf88 u"%s*%s*.replay"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140ee9350(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea0930_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ee9350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140ee9350_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9350_0) == 48, "");

struct s_140ee9350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9350_32) == 12, "");

struct s_140ee9350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9350_33) == 112, "");

struct s_140ee9350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9350_34) == 8, "");

struct s_140ee9350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9350_35) == 12, "");

// 0x140ee9350 sub_140ee9350 (1186 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee9350(struct s_140ee9350_0 *a1)
{
    struct s_140ee9350_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v17, v22, v23, v31, v32, v33, v34, v36, v37,
        v43, v44, v46, v47, v48, v49, v50, v51;
    void *v10, *v25, *v35, *v40, *v42;
    uint32_t v12, v16, v19, v24;
    int32_t v13, v20, v21, v27, v28, v29, v30, v38, v41, v45;
    bool v18;
    struct s_140ee9350_34 *v26;
    struct s_140ee9350_35 *v39;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_258;
    uint8_t local_250[8];
    uint64_t local_248;
    uint8_t local_240[8];
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[60];
    uint32_t local_1ec;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_258 = 0;
    *(uint32_u *)local_250 = 0;
    *(uint32_u *)&local_250[4] = 0;
    v1 = (struct s_140ee9350_32 *)a1->f0x10_64;
    v2 = ((int64_t)(int32_t)a1->f0x18_32 << 4) + (uint64_t)v1;
    shadow_1 = (uint64_t)&a1->f0x8_32;
    if ((uint64_t)v1 == v2) {
        shadow_1 = (uint64_t)&a1->f0x8_32;
        v3 = 0;
        v4 = 0;
    } else {
        do {
            v5 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
            if (v1->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v1->f0x0_64;
            }
            if (a1->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a1->f0x0_64;
            }
            sub_140398300(&local_268, u"%s*%s*.replay", v7, v6) /* likely */;
            ((fn_t)v5)(*(uint64_u *)&g_1423b8e88, &local_258, *(uint32_u *)local_260 != 0 ? local_268 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
            *(uint64_u *)local_260 = 0;
            v8 = local_268;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_268 = 0;
            }
            v1 = (void *)v1 + 16;
        } while ((uint64_t)v1 != v2);
        v3 = *(uint32_u *)local_250;
        v4 = local_258;
    }
    v9 = ((int64_t)(int32_t)v3 << 4) + v4;
    if (v4 != v9) {
        v10 = (void *)a1 + 8;
        do {
            v11 = v4 + 8;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)v10;
            if (v12 == 0) {
                local_248 = 0;
                *(uint32_u *)local_240 = v13;
                *(uint32_u *)&local_240[4] = v13;
                if (v13 < 1) {
                    v14 = 0;
                    v15 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_248 = v14;
                    v15 = v14;
                }
                if (v13 == 0) {
                    v16 = v13;
                    v17 = v13;
                } else {
                    memcpy(v14, a1->f0x0_64, (int64_t)v13 << 1) /* likely */;
                    v16 = v13;
                    v17 = v13;
                }
            } else {
                v18 = v13 == 0;
                v19 = v18 ? v12 : v12 - 1;
                sub_1402d2f70(&local_268, a1, v19);
                v20 = *(uint32_u *)local_260 + v19;
                *(uint32_u *)local_260 = v20;
                v21 = *(uint32_u *)&local_260[4];
                if (v20 <= v21) {
                    v22 = local_268;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
                    *(uint32_u *)&local_260[4] = v23;
                    v22 = local_268;
                    if (v22 != 0 || (int32_t)v23 >= 1) {
                        v22 = sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
                        local_268 = v22;
                    }
                }
                memcpy(v22 + ((int64_t)(v18 ? v13 : v13 - 1) << 1), *(uint64_u *)v4, (int64_t)*(int32_u *)v11 << 1) /* likely */;
                v14 = local_268;
                local_248 = v14;
                local_268 = 0;
                v24 = *(uint32_u *)local_260;
                *(uint32_u *)local_240 = v24;
                *(uint32_u *)&local_240[4] = *(uint32_u *)&local_260[4];
                *(uint64_u *)local_260 = 0;
                v16 = v24;
                v17 = v24;
                v15 = v14;
            }
            v25 = *(ptr_u *)&g_1423b8e88;
            v26 = (struct s_140ee9350_34 *)VCALL(v25, 2)(v25, v16 != 0 ? v14 : (uint64_t)&g_141a682c0, 8, *(uint64_u *)&g_1422b1418) /* likely */;
            if (v26 != NULL) {
                v27 = a1->f0x28_32;
                v28 = v27 + 1;
                a1->f0x28_32 = v28;
                v29 = a1->f0x2c_32;
                if (v28 > v29) {
                    v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 32);
                    a1->f0x2c_32 = v30;
                    v31 = a1->f0x20_64;
                    if (v31 != 0 || v30 >= 1) {
                        a1->f0x20_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
                    }
                }
                v32 = (int64_t)v27 << 5;
                v33 = v32 + a1->f0x20_64;
                *(uint128_u *)v33 = 0;
                *(uint128_u *)(v33 + 16) = 0;
                v34 = a1->f0x20_64 + v32;
                if (v34 != (uint64_t)&local_248) {
                    *(uint32_u *)(v34 + 12) = v17;
                    v35 = (void *)(v34 + 8);
                    *(uint32_u *)v35 = v17;
                    v36 = *(uint64_u *)v34;
                    if (v36 != 0 || (int32_t)v17 >= 1) {
                        v37 = sub_140324c10(v36, (uint32_t)(v17 << 1), 8) /* likely */;
                        *(uint64_u *)v34 = v37;
                    } else {
                        v37 = 0;
                    }
                    v38 = *(uint32_u *)v35;
                    if (v38 != 0) {
                        memcpy(v37, (uint32_t)v17 != 0 ? v15 : (uint64_t)&g_141a682c0, (int64_t)v38 << 1) /* likely */;
                    }
                }
                class_141e79cb0__ctor((struct class_141e79cb0 *)local_228, v26, 0xefcbf201);
                if (local_1ec == 0) {
                    v39 = (struct s_140ee9350_35 *)sub_140f31900(&local_238, local_228);
                    v40 = (void *)(v34 + 16);
                    if (v40 != v39) {
                        v41 = v39->f0x8_32;
                        *(uint32_u *)(v34 + 28) = v41;
                        v42 = (void *)(v34 + 24);
                        *(uint32_u *)v42 = v41;
                        v43 = *(uint64_u *)v40;
                        if (v43 != 0 || v41 >= 1) {
                            v44 = sub_140324c10(v43, (uint32_t)(v41 << 1), 8) /* likely */;
                            *(uint64_u *)v40 = v44;
                        } else {
                            v44 = 0;
                        }
                        v45 = *(uint32_u *)v42;
                        if (v45 != 0) {
                            if (v39->f0x8_32 == 0) {
                                v46 = (uint64_t)&g_141a682c0;
                            } else {
                                v46 = v39->f0x0_64;
                            }
                            memcpy(v44, v46, (int64_t)v45 << 1) /* likely */;
                        }
                    }
                    local_230 = 0;
                    v47 = local_238;
                    if (v47 != 0) {
                        sub_140324820(v47) /* likely */;
                        local_238 = 0;
                    }
                }
                VCALL(v26, 0)(v26, 1) /* likely */;
                class_141e79cb0__dtor((struct class_141e79cb0 *)local_228);
            }
            *(uint64_u *)local_240 = 0;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_248 = 0;
            }
            v4 = v4 + 16;
            v10 = (void *)shadow_1;
        } while (v4 != v9);
        v3 = *(uint32_u *)local_250;
        v4 = local_258;
    }
    if ((int32_t)v3 >= 1) {
        v48 = 0;
        v49 = (int32_t)v3;
        do {
            v50 = v48 + v4;
            *(uint64_u *)(v50 + 8) = 0;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                v3 = sub_140324820(v51) /* likely */;
                *(uint64_u *)v50 = 0;
            }
            v4 = local_258;
            v48 = v48 + 16;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    *(uint64_u *)local_250 = 0;
    if (v4 != 0) {
        v3 = sub_140324820(v4) /* likely */;
    }
    return v3;
}
