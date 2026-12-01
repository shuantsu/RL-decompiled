/* sub_14150e0a0 @ 0x14150e0a0
 * 1322 bytes, 77 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150e0c9 sub_1414e77a0
 *   0x14150e14c sub_141533e10
 *   0x14150e201 sub_1414e0020
 *   0x14150e20c sub_141532bf0
 *   0x14150e265 sub_14135f720
 *   0x14150e27e (indirect)
 *   0x14150e291 sub_14135f720
 *   0x14150e2ea sub_141532a70
 *   0x14150e346 sub_141533860
 *   0x14150e441 strcmp (import)
 *   0x14150e494 sub_141389910
 *   0x14150e4aa sub_14135f720
 *   0x14150e4c7 sub_14138af20
 *   0x14150e4d3 sub_141387390
 *   0x14150e4ee sub_1413caf30
 *   0x14150e509 sub_1414e77a0
 *   0x14150e526 sub_14135f720
 *   0x14150e53b (indirect)
 *   0x14150e557 (indirect)
 *   0x14150e56a sub_1413da4d0
 *   0x14150e598 sub_1413c5580
 *   0x14150e5ad sub_14135f720
 *   0x14150e5b9 __security_check_cookie
 * structure: 37 ifs, 0 switches, 4 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142022a18 "down"
 *   0x142022a20 "tab"
 *   0x142022a28 "shifttab"
 *   0x142022a38 "moveFocus - invalid string id for key: '%s'"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14150e0a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14150e0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150e0a0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14150e0a0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_0) == 64, "");

struct s_14150e0a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_32) == 16, "");

struct s_14150e0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_14150e0a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_33) == 232, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_14150e0a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14150e0a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_34) == 40, "");

struct s_14150e0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_35) == 24, "");

struct s_141387250_0; /* likely: accessed elsewhere (types.h) */

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150e0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_36) == 12, "");

struct s_14150e0a0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14150e0a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_37) == 16, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14150e0a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_38) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14150e0a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0a0_39) == 120, "");

// 0x14150e0a0 sub_14150e0a0 (1322 bytes)
// likely: that there is no result (heuristic)
void sub_14150e0a0(struct s_14150e0a0_0 *a1)
{
    struct s_14150e0a0_32 *v1, *v40;
    int32_t v2;
    uint32_t v3, v5, v9, v16, v18, v21, v24, v30, v42;
    struct s_14150e0a0_33 *v4, *v7, *v20, *v23;
    struct s_141533e10_0 *v6;
    struct s_141387250_0 *v8;
    uint64_t v10, v12, v14, v29, v31, v32, v33, v34, v36, v41;
    uint8_t v11, v19, v27;
    struct s_14150e0a0_36 *v13;
    struct s_14150e0a0_37 *v15;
    void *v17, *v28;
    struct s_141532a70_0 *v22;
    struct s_141533860_0 *v25;
    struct s_14150e0a0_38 *v26;
    struct s_14150e0a0_34 *v35, *v37;
    struct s_14135f720_0 *v38;
    struct s_14150e0a0_39 *v39;
    uint64_t local_98;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_78[16];
    uint32_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint8_t local_40[4];
    uint8_t local_3c;

    v1 = (struct s_14150e0a0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        return;
    }
    if (v2 < 4) {
        v3 = 0;
    } else {
        v4 = (struct s_14150e0a0_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32 - 3;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v3 = (uint32_t)sub_141533e10(v6, v4);
    }
    v7 = (struct s_14150e0a0_33 *)a1->f0x30_64;
    v8 = *(ptr_u *)(*(uint64_u *)(v7->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 >= 2) {
        v9 = a1->f0x3c_32 - 1;
        if (v9 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v10 = 0;
        } else {
            v10 = ((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v9 >> 5 << 3));
        }
        v11 = *(uint8_t *)v10;
        if (v11 != 0 && v11 != 10) {
            if (v9 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
                v12 = 0;
            } else {
                v12 = ((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v9 >> 5 << 3));
            }
            if (*(uint8_t *)v12 != 1) {
                v13 = (struct s_14150e0a0_36 *)sub_141532bf0(sub_1414e0020(a1, 1), v7);
                if (v13 == NULL) goto L_b25;
                v13->f0x8_32 = v13->f0x8_32 + 1;
                goto L_b25;
            }
        }
    }
    v14 = (uint64_t)*(uint8_t *)((void *)v8 + v3 + 0x4314) * 96 + (uint64_t)v8 + 0x3d38;
    v15 = *(ptr_u *)v14;
    if (v15 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_14150e0a0_36 *)v15->f0x8_64;
        if (v13 == NULL) {
            v16 = v15->f0x0_32;
            v15->f0x0_32 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15) /* likely */;
            }
            *(uint64_u *)v14 = 0;
            v13 = NULL;
        } else {
            v18 = v13->f0x8_32;
            if (v18 != 0) {
                v13->f0x8_32 = v18 + 1;
                v13->f0x8_32 = v13->f0x8_32 + 1;
                sub_14135f720(v13);
                v13->f0x8_32 = v13->f0x8_32 + 1;
            } else {
                v13 = NULL;
            }
        }
    }
    if (v13 != NULL) {
        sub_14135f720(v13);
    }
L_b25:
    if ((int32_t)a1->f0x38_32 < 3) {
        v19 = 0;
    } else {
        v20 = (struct s_14150e0a0_33 *)a1->f0x30_64;
        v21 = a1->f0x3c_32 - 2;
        if (v21 > (v20->f0x30_32 << 5) - 32 + (uint32_t)((v20->f0x8_64 - v20->f0x10_64) >> 5)) {
            v22 = NULL;
        } else {
            v22 = (struct s_141532a70_0 *)(((uint64_t)(v21 & 0x1f) << 5) + *(uint64_u *)(v20->f0x28_64 + ((uint64_t)v21 >> 5 << 3)));
        }
        v19 = (uint8_t)sub_141532a70(v22, v20);
    }
    v23 = (struct s_14150e0a0_33 *)a1->f0x30_64;
    v24 = a1->f0x3c_32;
    if (v24 > (v23->f0x30_32 << 5) - 32 + (uint32_t)((v23->f0x8_64 - v23->f0x10_64) >> 5)) {
        v25 = NULL;
    } else {
        v25 = (struct s_141533860_0 *)(((uint64_t)(v24 & 0x1f) << 5) + *(uint64_u *)(v23->f0x28_64 + ((uint64_t)v24 >> 5 << 3)));
    }
    sub_141533860(v25, &local_98, v23, 0xffffffff, 0);
    v26 = (struct s_14150e0a0_38 *)local_98;
    v27 = 0;
    v28 = (void *)v26->f0x0_64;
    if (*(uint8_t *)v28 != 117 || *(uint8_t *)(v28 + 1) != 112 || *(uint8_t *)(v28 + 2) != 0) {
        v29 = 0;
        for (;;) {
            if (*(uint8_t *)(v28 + v29) != *(uint8_t *)("down" + v29)) break;
            if (v29 == 4) {
                v30 = v29 + 36;
                goto L_b55;
            }
            v29 = v29 + 1;
        }
        v31 = 0;
        for (;;) {
            if (*(uint8_t *)(v28 + v31) != *(uint8_t *)("left" + v31)) break;
            if (v31 == 4) {
                v30 = v31 + 33;
                goto L_b55;
            }
            v31 = v31 + 1;
        }
        v32 = 0;
        for (;;) {
            if (*(uint8_t *)(v28 + v32) != *(uint8_t *)("right" + v32)) break;
            if (v32 == 5) {
                v30 = v32 + 34;
                goto L_b55;
            }
            v32 = v32 + 1;
        }
        v33 = 0;
        for (;;) {
            if (*(uint8_t *)(v28 + v33) == *(uint8_t *)("tab" + v33)) goto continue_14150e433;
            v34 = strcmp(v28, "shifttab", v28, "tab") /* likely */;
            if ((uint32_t)v34 == 0) {
                v27 = 1;
                break;
            }
            v35 = *(ptr_u *)(a1->f0x30_64 + 224);
            if (VCALL(v35, 77)(v35) /* likely */ == 0) goto L_b71;
            v36 = v26->f0x0_64;
            v37 = *(ptr_u *)(a1->f0x30_64 + 224);
            sub_1413da4d0(VCALL(v37, 77)(v37) /* likely */, "moveFocus - invalid string id for key: '%s'", v36) /* likely */;
            goto L_b71;
        continue_14150e433:
            if (v33 == 3) break;
            v33 = v33 + 1;
        }
        v30 = 9;
    } else {
        v30 = 38;
    }
L_b55:
    local_8c = v30;
    *(uint128_u *)local_78 = 0;
    local_58 = 0;
    local_68 = 0xffffffff;
    local_48 = 0;
    *(uint32_u *)local_40 = 0;
    local_3c = 0;
    local_86 = v3;
    local_87 = v27;
    sub_141389910(v8, local_78, local_90, v19, 0);
    if (v13 != NULL) {
        v13->f0x8_32 = v13->f0x8_32 + 1;
    }
    v38 = *(ptr_u *)&local_78[8];
    if (v38 != NULL) {
        sub_14135f720(v38);
    }
    *(ptr_u *)&local_78[8] = v13;
    *(uint8_t *)&local_40[2] = 1;
    sub_14138af20(v8, 5, local_90, local_78);
    sub_141387390(v8, local_78);
    v39 = *(ptr_u *)&local_78[8];
    v40 = (struct s_14150e0a0_32 *)a1->f0x8_64;
    if (v39 == NULL) {
        v41 = 0;
    } else {
        v41 = v39->f0x70_64;
        if (v41 == 0) {
            v41 = sub_1413caf30(v39);
            v39 = *(ptr_u *)&local_78[8];
        }
    }
    if (v40->f0x0_8 != 7 || v40->f0x8_64 != v41) {
        sub_1414e77a0(v40);
        v40->f0x0_8 = 7;
        v40->f0x8_64 = v41;
        if (v41 != 0) {
            *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
        }
        v39 = *(ptr_u *)&local_78[8];
    }
    if (v39 != NULL) {
        sub_14135f720(v39);
    }
L_b71:
    v42 = v26->f0x18_32;
    v26->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_1413c5580(v26);
    }
    if (v13 != NULL) {
        sub_14135f720(v13);
    }
    return;
}
