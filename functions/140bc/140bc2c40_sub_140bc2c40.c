/* sub_140bc2c40 @ 0x140bc2c40
 * 1128 bytes, 55 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2c8b sub_140324c10
 *   0x140bc2cac memcpy (import)
 *   0x140bc2cd8 sub_140324c10
 *   0x140bc2cf9 memcpy (import)
 *   0x140bc2d08 sub_1403c4d50
 *   0x140bc2d2b sub_1403963c0
 *   0x140bc2d3e sub_140324820
 *   0x140bc2d8c sub_140324c10
 *   0x140bc2dad memcpy (import)
 *   0x140bc2dd9 sub_140324c10
 *   0x140bc2dfa memcpy (import)
 *   0x140bc2e09 sub_1403c4d50
 *   0x140bc2e25 sub_1403963c0
 *   0x140bc2e38 sub_140324820
 *   0x140bc2ea1 sub_140324c10
 *   0x140bc2ec2 memcpy (import)
 *   0x140bc2ed1 sub_1403c4d50
 *   0x140bc2ef5 sub_1402d2f70
 *   0x140bc2f10 sub_1402d7bd0
 *   0x140bc2f2e sub_140324c10
 *   0x140bc2f97 sub_1402d7bd0
 *   0x140bc2fb4 sub_140324c10
 *   0x140bc2fd7 memcpy (import)
 *   0x140bc2fe9 sub_140324820
 *   0x140bc2fff sub_140324820
 *   0x140bc3039 sub_1403963c0
 *   0x140bc3047 sub_140324820
 *   0x140bc3063 sub_1403963c0
 *   0x140bc3089 sub_140bc2c40
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d6e9e8 u"Group %s"
 *   0x141d6ea00 u"Parent: %s"
 *   0x141d6ea20 u"Objects: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6ea38 g_141d6ea38 arg
 * interface:
 *   signature: void sub_140bc2c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2c40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc2c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140bc2c40_32 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140bc2c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_1) == 136, "");

struct s_140bc2c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_0) == 32, "");

struct s_140bc2c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_32) == 60, "");

struct s_140bc2c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140bc2c40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_33) == 112, "");

struct s_140bc2c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_34) == 60, "");

struct s_140bc2c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_35) == 60, "");

struct s_140bc2c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_36) == 32, "");

struct s_140bc2c40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2c40_37) == 148, "");

// 0x140bc2c40 sub_140bc2c40 (1128 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2c40(struct s_140bc2c40_0 *a1, struct s_140bc2c40_1 *a2)
{
    struct s_140bc2c40_32 *v1;
    uint32_t v2, v11, v26, v33;
    uint64_t v3, v5, v7, v12, v14, v16, v19, v20, v23, v24, v30, v31, v37, v38;
    int32_t v4, v6, v8, v13, v15, v25, v27, v28, v32, v34, v35, v36, v40;
    struct s_140bc2c40_33 *v9;
    struct s_140bc2c40_34 *v10;
    void *v17, *v18, *v29, *v42, *v43;
    int64_t v21;
    struct s_140bc2c40_35 *v22;
    struct s_140bc2c40_36 *v39;
    struct s_140bc2c40_37 *v41;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140bc2c40_32 *)a2->f0x68_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_88);
            v2 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v3;
            v4 = *(uint32_u *)local_80;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_88 = v5;
        v6 = *(uint32_u *)local_80;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_80;
        }
    }
    sub_1403963c0(a1, u"Group %s", v2 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_80 = 0;
    v7 = local_88;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    shadow_3 = (uint64_t)a1;
    v8 = a1->f0x1c_32 + a1->f0x18_32;
    a1->f0x18_32 = v8 > -1 ? v8 : 0;
    v9 = (struct s_140bc2c40_33 *)a2->f0x80_64;
    if (v9 != NULL) {
        v10 = (struct s_140bc2c40_34 *)v9->f0x68_64;
        if (v10 != NULL) {
            if (v10->f0x38_32 != -1) {
                sub_1403c4d50((void *)v10 + 72, &local_88);
                v11 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v12 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v12;
                v13 = *(uint32_u *)local_80;
                if (v13 == 0) {
                    v11 = v13;
                } else {
                    memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                    v11 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v14 = sub_140324c10(v10, 10, 8) /* likely */;
            local_88 = v14;
            v15 = *(uint32_u *)local_80;
            if (v15 == 0) {
                v11 = v15;
            } else {
                memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                v11 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(a1, u"Parent: %s", v11 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v16 = local_88;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v17 = (void *)a2->f0x70_64;
    v18 = v17 + ((int64_t)(int32_t)a2->f0x78_32 << 3);
    shadow_2 = (uint64_t)v18;
    if (v17 == v18) {
        v19 = (uint64_t)&g_141a682c0;
        v20 = 0;
    } else {
        v21 = 0;
        v19 = 0;
        do {
            v22 = *(ptr_u *)v17;
            if (v22 == NULL) goto continue_b47;
            if (v22->f0x38_32 != -1) {
                sub_1403c4d50((void *)v22 + 72, &local_78);
                v23 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v24;
                v25 = *(uint32_u *)local_70;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_70;
                }
            }
            v26 = (int32_t)-(int32_t)((uint32_t)v23 != 0) + 2;
            sub_1402d2f70(&local_88, &local_78, v26);
            v27 = *(uint32_u *)local_80 + v26;
            *(uint32_u *)local_80 = v27;
            v28 = *(uint32_u *)&local_80[4];
            if (v27 <= v28) {
                v29 = (void *)local_88;
            } else {
                v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                *(uint32_u *)&local_80[4] = v30;
                v29 = (void *)local_88;
                if (v29 != NULL || (int32_t)v30 >= 1) {
                    v29 = (void *)sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                    local_88 = (uint64_t)v29;
                }
            }
            *(uint32_u *)(v29 + ((int64_t)(int32_t)((uint32_t)v23 == 0 ? (uint32_t)v23 : (uint32_t)(v23 - 1)) << 1)) = 32;
            v31 = local_88;
            local_58 = v31;
            local_88 = 0;
            v32 = *(uint32_u *)local_80;
            *(uint32_u *)local_50 = v32;
            *(uint32_u *)&local_50[4] = *(uint32_u *)&local_80[4];
            *(uint64_u *)local_80 = 0;
            if (v32 != 0) {
                if ((uint32_t)v21 == 0) {
                    v33 = v32;
                    v34 = v21;
                } else {
                    v33 = v32 - 1;
                    v34 = v21 - 1;
                }
                v35 = (uint32_t)v21 + v33;
                *(uint32_u *)local_60 = v35;
                v36 = *(uint32_u *)&local_60[4];
                if (v35 > v36) {
                    v37 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 2);
                    *(uint32_u *)&local_60[4] = v37;
                    if (v19 != 0 || (int32_t)v37 >= 1) {
                        v19 = sub_140324c10(v19, (uint32_t)(v37 << 1), 8) /* likely */;
                        local_68 = v19;
                    }
                }
                memcpy(((int64_t)v34 << 1) + v19, v31, (int64_t)v32 << 1) /* likely */;
                v21 = (uint32_t)v35;
            }
            *(uint64_u *)local_50 = 0;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_70 = 0;
            v38 = local_78;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_78 = 0;
            }
            v18 = (void *)shadow_2;
        continue_b47:
            v17 = v17 + 8;
        } while (v17 != v18);
        if ((uint32_t)v21 != 0) {
            v20 = v19;
        } else {
            v20 = v19;
            v19 = (uint64_t)&g_141a682c0;
        }
    }
    v39 = (struct s_140bc2c40_36 *)shadow_0;
    sub_1403963c0(v39, u"Objects: %s", v19) /* likely */;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    v40 = v39->f0x18_32 - v39->f0x1c_32;
    v39->f0x18_32 = v40 > -1 ? v40 : 0;
    sub_1403963c0(v39, &g_141d6ea38) /* likely */;
    v41 = (struct s_140bc2c40_37 *)shadow_1;
    v42 = (void *)v41->f0x88_64;
    v43 = v42 + ((int64_t)(int32_t)v41->f0x90_32 << 3);
    while (v42 != v43) {
        sub_140bc2c40(v39, *(uint64_u *)v42) /* likely */;
        v42 = v42 + 8;
    }
    return;
}
