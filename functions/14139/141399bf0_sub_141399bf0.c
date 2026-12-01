/* sub_141399bf0 @ 0x141399bf0
 * 1349 bytes, 54 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399c2e sub_1413b3f00
 *   0x141399c7b sub_1413b3ef0
 *   0x141399cb8 sub_1413b3f00
 *   0x141399d0a sub_1413b3f00
 *   0x141399d6e sub_14137f310
 *   0x141399d8c sub_14139d100
 *   0x141399dac sub_14139d260
 *   0x141399de9 (indirect)
 *   0x141399e13 sub_14139d0d0
 *   0x141399e7e (indirect)
 *   0x141399ea3 sub_14139d0d0
 *   0x141399f09 (indirect)
 *   0x141399f2e sub_14139d0d0
 *   0x141399f67 sub_14139d260
 *   0x141399fa4 (indirect)
 *   0x141399fc3 sub_14139d0d0
 *   0x14139a026 (indirect)
 *   0x14139a045 sub_14139d0d0
 *   0x14139a0a5 (indirect)
 *   0x14139a0c0 sub_14139d0d0
 *   0x14139a0ed class_1420138a8::class_1420138a8
 *   0x14139a111 sub_1413c1470
 *   0x14139a121 (indirect)
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200dc30 "Error: GFxZlibState is not set - can't load zipped image dat..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141399bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141399bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141399bf0_33 * */
    uint8_t _pad_0x20[1016];
    uint64_t f0x418_64; /* struct s_141399bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399bf0_0) == 1056, "");

struct s_141399bf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399bf0_1) == 16, "");

struct s_141399bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399bf0_32) == 104, "");

struct s_141399bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399bf0_33) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141470b60_1; /* likely: accessed elsewhere (types.h) */

struct class_1420138a8; /* likely: a class, its layout is in types.h */

// 0x141399bf0 sub_141399bf0 (1349 bytes)
// likely: that there is no result (heuristic)
void sub_141399bf0(struct s_141399bf0_0 *a1, struct s_141399bf0_1 *a2)
{
    struct s_141399bf0_32 *v1, *v6, *v10, *v15, *v23, *v29, *v36, *v43, *v49, *v56;
    int32_t v2, v7, v11, v16, v25, v31, v39, v45, v51, v59;
    uint32_t v3, v8, v12, v17, v19;
    void *v4, *v13, *v18, *v24, *v30, *v38, *v44, *v50, *v58;
    uint16_t v5, v14, v37, v57;
    uint8_t v9;
    uint64_t v20, v28, v34, v35, v42, v48, v54, v55, v60, v63;
    struct s_14135f680_0 *v21;
    struct class_1420138a8 *v22;
    struct class_1420138a8 *v26, *v32, *v40, *v46, *v52, *v62;
    struct s_141470b60_1 *v27, *v33, *v41, *v47, *v53, *v61;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78[4];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = (struct s_141399bf0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = (struct s_141399bf0_32 *)a1->f0x418_64;
    if (v6 == NULL) {
        v6 = (void *)a1 + 80;
    }
    v7 = v6->f0x50_32 - v6->f0x4c_32;
    v6->f0x29_8 = 0;
    if (v7 <= 0) {
        sub_1413b3ef0(v6);
    }
    v8 = v6->f0x4c_32;
    v9 = *(uint8_t *)(v8 + v6->f0x60_64);
    v6->f0x4c_32 = v8 + 1;
    v10 = (struct s_141399bf0_32 *)a1->f0x418_64;
    if (v10 == NULL) {
        v10 = (void *)a1 + 80;
    }
    v11 = v10->f0x50_32 - v10->f0x4c_32;
    v10->f0x29_8 = 0;
    if (v11 <= 1) {
        sub_1413b3f00(v10, 2);
    }
    v12 = v10->f0x4c_32;
    v13 = (void *)v10->f0x60_64;
    v14 = ((uint16_t)*(uint8_t *)(v13 + (v12 + 1)) << 8) | *(uint8_t *)(v13 + v12);
    v10->f0x4c_32 = v12 + 2;
    v15 = (struct s_141399bf0_32 *)a1->f0x418_64;
    if (v15 == NULL) {
        v15 = (void *)a1 + 80;
    }
    v16 = v15->f0x50_32 - v15->f0x4c_32;
    v15->f0x29_8 = 0;
    if (v16 <= 1) {
        sub_1413b3f00(v15, 2);
    }
    v17 = v15->f0x4c_32;
    v18 = (void *)v15->f0x60_64;
    shadow_0 = v5;
    v19 = ((uint16_t)*(uint8_t *)(v18 + (v17 + 1)) << 8) | *(uint8_t *)(v18 + v17);
    v15->f0x4c_32 = v17 + 2;
    v20 = a2->f0x0_32;
    *(uint32_u *)local_78 = v19;
    local_80 = v14;
    local_88 = v9;
    sub_14137f310();
    v21 = *(ptr_u *)(a1->f0x18_64 + 64);
    if (v21 != NULL) {
        if (a2->f0x0_32 != 20) {
            if (v9 != 3) {
                if (v9 != 4) {
                    if (v9 != 5) {
                        v22 = NULL;
                    } else {
                        v23 = (struct s_141399bf0_32 *)a1->f0x418_64;
                        if (v23 == NULL) {
                            v23 = (void *)a1 + 80;
                        }
                        v24 = *(ptr_u *)&g_14251f348;
                        v25 = v23->f0x50_32 - v23->f0x54_32 - v23->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
                        v26 = (struct class_1420138a8 *)VCALL(v24, 10)(v24, 72, 0, v5) /* likely */;
                        if (v26 == NULL) {
                            v22 = NULL;
                        } else {
                            local_58 = v14;
                            local_54 = v19;
                            v27 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                            local_70 = v25;
                            *(uint16_u *)local_78 = 0;
                            local_80 = 1;
                            local_88 = 4;
                            v28 = (uint64_t)&local_58;
                            v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v26, v21, v27, v28, local_88, local_80, *(uint32_u *)local_78, local_70);
                        }
                    }
                } else {
                    v29 = (struct s_141399bf0_32 *)a1->f0x418_64;
                    if (v29 == NULL) {
                        v29 = (void *)a1 + 80;
                    }
                    v30 = *(ptr_u *)&g_14251f348;
                    v31 = v29->f0x50_32 - v29->f0x54_32 - v29->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
                    v32 = (struct class_1420138a8 *)VCALL(v30, 10)(v30, 72, 0, v5) /* likely */;
                    if (v32 == NULL) {
                        v22 = NULL;
                    } else {
                        local_60 = v14;
                        local_5c = v19;
                        v33 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                        local_70 = v31;
                        *(uint16_u *)local_78 = 0;
                        local_80 = 1;
                        local_88 = 1;
                        v34 = (uint64_t)&local_60;
                        v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v32, v21, v33, v34, local_88, local_80, *(uint32_u *)local_78, local_70);
                    }
                }
            } else {
                v35 = sub_14139d260(a1);
                v36 = (struct s_141399bf0_32 *)a1->f0x418_64;
                v37 = (uint8_t)v35 + 1;
                if (v36 == NULL) {
                    v36 = (void *)a1 + 80;
                }
                v38 = *(ptr_u *)&g_14251f348;
                v39 = v36->f0x50_32 - v36->f0x54_32 - v36->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
                v40 = (struct class_1420138a8 *)VCALL(v38, 10)(v38, 72, 0) /* likely */;
                if (v40 == NULL) {
                    v22 = NULL;
                } else {
                    local_68 = v14;
                    local_64 = v19;
                    v41 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                    local_70 = v39;
                    *(uint16_u *)local_78 = v37;
                    local_80 = 1;
                    local_88 = 3;
                    v42 = (uint64_t)&local_68;
                    v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v40, v21, v41, v42, local_88, local_80, *(uint32_u *)local_78, local_70);
                }
            }
        } else if (v9 != 3) {
            if (v9 != 4) {
                if (v9 != 5) {
                    v22 = NULL;
                } else {
                    v43 = (struct s_141399bf0_32 *)a1->f0x418_64;
                    if (v43 == NULL) {
                        v43 = (void *)a1 + 80;
                    }
                    v44 = *(ptr_u *)&g_14251f348;
                    v45 = v43->f0x50_32 - v43->f0x54_32 - v43->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
                    v46 = (struct class_1420138a8 *)VCALL(v44, 10)(v44, 72, 0, v5) /* likely */;
                    if (v46 == NULL) {
                        v22 = NULL;
                    } else {
                        shadow_3 = v14;
                        shadow_3_4 = v19;
                        v47 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                        local_70 = v45;
                        *(uint16_u *)local_78 = 0;
                        local_80 = 3;
                        local_88 = 2;
                        v48 = (uint64_t)&shadow_3;
                        v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v46, v21, v47, v48, local_88, local_80, *(uint32_u *)local_78, local_70);
                    }
                }
            } else {
                v49 = (struct s_141399bf0_32 *)a1->f0x418_64;
                if (v49 == NULL) {
                    v49 = (void *)a1 + 80;
                }
                v50 = *(ptr_u *)&g_14251f348;
                v51 = v49->f0x50_32 - v49->f0x54_32 - v49->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
                v52 = (struct class_1420138a8 *)VCALL(v50, 10)(v50, 72, 0, v5) /* likely */;
                if (v52 == NULL) {
                    v22 = NULL;
                } else {
                    *(uint32_u *)shadow_2 = v14;
                    *(uint32_u *)&shadow_2[4] = v19;
                    v53 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                    local_70 = v51;
                    *(uint16_u *)local_78 = 0;
                    local_80 = 3;
                    local_88 = 1;
                    v54 = (uint64_t)shadow_2;
                    v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v52, v21, v53, v54, local_88, local_80, *(uint32_u *)local_78, local_70);
                }
            }
        } else {
            v55 = sub_14139d260(a1);
            v56 = (struct s_141399bf0_32 *)a1->f0x418_64;
            v57 = (uint8_t)v55 + 1;
            if (v56 == NULL) {
                v56 = (void *)a1 + 80;
            }
            v58 = *(ptr_u *)&g_14251f348;
            v59 = v56->f0x50_32 - v56->f0x54_32 - v56->f0x4c_32 + a2->f0xc_32 + a2->f0x8_32;
            v60 = VCALL(v58, 10)(v58, 72, 0) /* likely */;
            *(uint64_u *)shadow_2 = v60;
            if (v60 == 0) {
                v22 = NULL;
            } else {
                shadow_1 = v14;
                shadow_1_4 = v19;
                v61 = (struct s_141470b60_1 *)sub_14139d0d0(a1);
                v62 = *(ptr_u *)shadow_2;
                local_70 = v59;
                *(uint16_u *)local_78 = v57;
                local_80 = 3;
                local_88 = 0;
                v63 = (uint64_t)&shadow_1;
                v22 = (struct class_1420138a8 *)class_1420138a8__ctor(v62, v21, v61, v63, local_88, local_80, *(uint32_u *)local_78, local_70);
            }
        }
    } else {
        sub_14139d100((void *)a1 + 32, "Error: GFxZlibState is not set - can't load zipped image data\n", v20, v5) /* likely */;
        v22 = NULL;
    }
    shadow_0 = shadow_0;
    sub_1413c1470(a1, &shadow_0, v22);
    if (v22 != NULL) {
        v22->vt->vf2(v22) /* likely */;
    }
    return;
}
