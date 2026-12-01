/* sub_140e597b0 @ 0x140e597b0
 * 1043 bytes, 51 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5980f sub_140324c10
 *   0x140e59830 memcpy (import)
 *   0x140e5983f sub_1403c4d50
 *   0x140e59868 sub_140396550
 *   0x140e5987b sub_140324820
 *   0x140e598a5 sub_140324c10
 *   0x140e598c0 memset (import)
 *   0x140e598ec sub_140324c10
 *   0x140e5990d memcpy (import)
 *   0x140e5991b sub_1403ad960
 *   0x140e59929 sub_140bdf2f0
 *   0x140e59944 (indirect)
 *   0x140e59965 sub_14039d3d0
 *   0x140e599b9 sub_140324c10
 *   0x140e599da memcpy (import)
 *   0x140e599e9 sub_1403c4d50
 *   0x140e59a27 sub_140324c10
 *   0x140e59a48 memcpy (import)
 *   0x140e59a57 sub_1403c4d50
 *   0x140e59a7a sub_1403963c0
 *   0x140e59a8d sub_140324820
 *   0x140e59aa3 sub_140324820
 *   0x140e59abd memcpy (import)
 *   0x140e59ad4 sub_140324820
 *   0x140e59b02 memcpy (import)
 *   0x140e59b28 sub_1402d7bd0
 *   0x140e59b47 sub_140324c10
 *   0x140e59b5d memcpy (import)
 *   0x140e59b70 sub_140324820
 *   0x140e59b86 sub_140324820
 *   0x140e59b97 sub_140324820
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e4fa30 u"%s can not serialize message, missing message component"
 *   0x141e4faa0 u"Unable to compress message %s: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e597b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e597b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e597b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e597b0_2) == 16, "");

struct s_140e597b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e597b0_1) == 88, "");

struct s_140e597b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e597b0_0) == 128, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e597b0 sub_140e597b0 (1043 bytes)
// likely: the result (heuristic)
int32_t sub_140e597b0(struct s_140e597b0_0 *a1, struct s_140e597b0_1 *a2, struct s_140e597b0_2 *a3)
{
    uint64_t v1, v3, v10, v12, v16, v18, v20, v22, v23, v25, v26, v29, v30, v34, v35, v36, v39, v41;
    struct s_1403ad810_0 *v2;
    int32_t v4, v6, v7, v13, v14, v17, v21, v32, v33, v40;
    void *v5, *v8;
    uint32_t v9, v11, v15, v19, v24, v27, v28, v31, v37, v38;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];

    if (a1->f0x70_64 != 0) {
        local_48 = 0;
        *(uint64_u *)local_3c = 8192;
        local_40 = 0;
        v1 = sub_140324c10(0, 8192, 8) /* likely */;
        local_48 = v1;
        local_40 = 8192;
        memset(v1, 0, 8192) /* likely */;
        v2 = (struct s_1403ad810_0 *)a2->f0x50_64;
        if (v2 != NULL) {
            sub_1403ad960(v2, &local_68, 0);
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v3 = sub_140324c10(v2, 10, 8) /* likely */;
            local_68 = v3;
            v4 = *(uint32_u *)local_60;
            if (v4 != 0) {
                memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
            }
        }
        sub_140bdf2f0(&local_48, &local_68);
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        v5 = (void *)a1->f0x70_64;
        VCALL(v5, 78)(v5, a2, &local_88) /* likely */;
        if (a1->f0x78_64 == 0) {
            v6 = *(uint32_u *)&local_3c[4];
            v7 = v6 + 1;
            *(uint32_u *)&local_3c[4] = v7;
            v8 = (void *)local_48;
            *(uint8_t *)(v8 + v6) = 0;
            v9 = *(uint32_u *)local_80;
            if (v9 == 0) {
                v10 = (uint32_t)v7;
            } else {
                memcpy(v8 + v7, local_88, v9) /* likely */;
                v11 = v7 + v9;
                *(uint32_u *)&local_3c[4] = v11;
                v10 = v11;
            }
        } else {
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            v12 = sub_14039d3d0(&local_88, &local_58);
            v13 = *(uint32_u *)&local_3c[4];
            v14 = v13 + 1;
            *(uint32_u *)&local_3c[4] = v14;
            v8 = (void *)local_48;
            *(uint8_t *)(v8 + v13) = v12;
            if ((uint8_t)v12 == 0) {
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_78);
                    v15 = *(uint32_u *)local_70;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v16 = sub_140324c10(0, 32, 8) /* likely */;
                    local_78 = v16;
                    v17 = *(uint32_u *)local_70;
                    if (v17 == 0) {
                        v15 = v17;
                    } else {
                        memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                        v15 = *(uint32_u *)local_70;
                    }
                }
                v18 = v15 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_98);
                    v19 = *(uint32_u *)local_90;
                } else {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 16;
                    *(uint32_u *)&local_90[4] = 16;
                    v20 = sub_140324c10(0, 32, 8) /* likely */;
                    local_98 = v20;
                    v21 = *(uint32_u *)local_90;
                    if (v21 == 0) {
                        v19 = v21;
                    } else {
                        memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                        v19 = *(uint32_u *)local_90;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to compress message %s: %s", v19 != 0 ? local_98 : (uint64_t)&g_141a682c0, v18) /* likely */;
                *(uint64_u *)local_90 = 0;
                v22 = local_98;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_98 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v23 = local_78;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
                v24 = *(uint32_u *)local_80;
                if (v24 == 0) {
                    v10 = (uint32_t)v14;
                    goto L_b34;
                }
                v25 = v24;
                v26 = local_88;
            } else {
                v27 = *(uint32_u *)local_50;
                if (v27 == 0) {
                    v10 = (uint32_t)v14;
                    goto L_b34;
                }
                v25 = v27;
                v26 = local_58;
            }
            memcpy(v8 + v14, v26, v25) /* likely */;
            v28 = v14 + (uint32_t)v25;
            *(uint32_u *)&local_3c[4] = v28;
            v10 = v28;
        L_b34:
            *(uint64_u *)local_50 = 0;
            v29 = local_58;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
        v30 = (int32_t)a3->f0x8_32;
        v31 = v10 + v30;
        a3->f0x8_32 = v31;
        v32 = a3->f0xc_32;
        if ((int32_t)v31 > v32) {
            v33 = (uint32_t)sub_1402d7bd0(v31, (uint32_t)v32, 1);
            a3->f0xc_32 = v33;
            v34 = a3->f0x0_64;
            if (v34 != 0 || v33 >= 1) {
                a3->f0x0_64 = sub_140324c10(v34, (uint32_t)v33, 8) /* likely */;
            }
        }
        memcpy(v30 + a3->f0x0_64, v8, (uint32_t)v10) /* likely */;
        *(uint64_u *)local_80 = 0;
        v35 = local_88;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v36 = local_68;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_68 = 0;
        }
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
        v37 = 1;
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_98);
            v38 = *(uint32_u *)local_90;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v39 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v39;
            v40 = *(uint32_u *)local_90;
            if (v40 == 0) {
                v38 = v40;
            } else {
                memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
                v38 = *(uint32_u *)local_90;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s can not serialize message, missing message component", v38 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_90 = 0;
        v41 = local_98;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
        }
        v37 = 0;
    }
    return v37;
}
