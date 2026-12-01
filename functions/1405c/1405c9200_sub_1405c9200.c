/* sub_1405c9200 @ 0x1405c9200
 * 1878 bytes, 86 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c92a0 sub_1402d7bd0
 *   0x1405c92c3 sub_140324c10
 *   0x1405c92eb sub_1405d8450
 *   0x1405c9347 sub_1403378d0
 *   0x1405c9436 (indirect)
 *   0x1405c9448 sub_1402ee560
 *   0x1405c9489 sub_140324c10
 *   0x1405c94aa memcpy (import)
 *   0x1405c94d6 sub_140324c10
 *   0x1405c94f7 memcpy (import)
 *   0x1405c9506 sub_1403c4d50
 *   0x1405c9530 sub_140396550
 *   0x1405c9543 sub_140324820
 *   0x1405c9559 sub_140324820
 *   0x1405c957d (indirect)
 *   0x1405c95eb (indirect)
 *   0x1405c963a sub_1409a0d10
 *   0x1405c9686 sub_140324c10
 *   0x1405c96a7 memcpy (import)
 *   0x1405c96c0 sub_1403c4d50
 *   0x1405c9702 sub_140324c10
 *   0x1405c9723 memcpy (import)
 *   0x1405c9731 sub_1403c4d50
 *   0x1405c9755 sub_140396190
 *   0x1405c9761 sub_140311750
 *   0x1405c976f sub_1403e43f0
 *   0x1405c9782 sub_140324820
 *   0x1405c9798 sub_140324820
 *   0x1405c97ae sub_140324820
 *   0x1405c97be sub_1405c9ba0
 *   0x1405c97f9 (indirect)
 *   0x1405c9865 sub_1403ab3f0
 *   0x1405c989a sub_140396550
 *   0x1405c98ad sub_140324820
 *   0x1405c98ea sub_14047d910
 *   0x1405c991e sub_1405d8340
 *   0x1405c9935 sub_140324820
 * structure: 36 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c0a5e0 u"SetCollisionFromCollisionType(): class %s has no default Col..."
 *   0x141c0a6e8 u"UnrealEd"
 *   0x141c0a700 "Error_WorldGeometryMustBlock"
 *   0x141c0a720 u"%s set CollisionType to unknown value %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7fd8 g_1424f7fd8 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405c9200(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1405c9200_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[43];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_1405c9200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_0) == 528, "");

struct s_1405c9200_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[392];
            uint8_t f0x190_8;
            uint8_t _pad_0x191[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[400];
            uint32_t f0x190_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_32) == 404, "");

struct s_1405c9200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_33) == 153, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c9200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_34) == 60, "");

struct s_1405c9200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_1405c9200_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_35) == 528, "");

struct s_1405c9200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_36) == 404, "");

struct s_1405c9200_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c9200_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_38) == 8, "");

struct s_1405c9200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_39) == 404, "");

struct s_1405c9200_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_40) == 12, "");

struct s_1405c9200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_41) == 153, "");

struct s_1405c9200_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9200_42) == 120, "");

// 0x1405c9200 sub_1405c9200 (1878 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9200(struct s_1405c9200_0 *a1)
{
    struct s_1405c9200_32 *v1, *v36, *v38, *v39, *v44, *v51;
    uint32_t v2, v5, v17, v18, v23, v31, v33, v35, v37, v42, v46, v48, v53, v56, v59, v68;
    void *v3, *v45, *v69;
    uint64_t v4, v7, v10, v14, v15, v21, v24, v26, v28, v29, v30, v32, v34, v40, v43, v49, v50, v54, v57,
        v60, v62, v64, v65, v66, v67, v70;
    int32_t v6, v9, v11, v25, v27, v61, v63;
    struct s_1405c9200_33 *v8;
    uint8_t v12, v41, v47, v52, v55;
    struct s_1405c9200_40 *v13;
    struct s_1405c9200_35 *v16;
    struct s_1405c9200_36 *v19;
    struct s_1405c9200_37 *v20;
    struct s_1405c9200_34 *v22;
    struct s_1403c4d90_0 *v58;
    struct s_1405c9200_41 *v71;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[64];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1405c9200_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)shadow_0 = 0;
    shadow_1 = (uint64_t)&a1->f0x208_64;
    if ((int32_t)a1->f0x78_32 < 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v2 = 0;
        v5 = 0;
        v3 = NULL;
        v6 = 0;
        do {
            v7 = a1->f0x70_64 + v4;
            shadow_1 = v7;
            v8 = *(ptr_u *)v7;
            if (v8 == NULL || (v8->f0x98_8 & 1) == 0) goto continue_b10;
            v9 = v2 + 1;
            *(uint32_u *)local_90 = v9;
            if (v9 > (int32_t)v5) {
                v10 = sub_1402d7bd0((uint32_t)v9, v5, 8);
                v5 = v10;
                *(uint32_u *)&local_90[4] = v10;
                if (v3 != NULL || (int32_t)v10 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v10 << 3), 8) /* likely */;
                    local_98 = (uint64_t)v3;
                }
            }
            *(uint64_u *)(v3 + ((int64_t)(int32_t)v2 << 3)) = *(uint64_u *)shadow_1;
            sub_1405d8450(*(uint64_u *)(a1->f0x70_64 + v4), 1) /* likely */;
            v6 = *(uint32_u *)shadow_0;
            v2 = v9;
        continue_b10:
            v11 = v6 + 1;
            *(uint32_u *)shadow_0 = v11;
            v4 = v4 + 8;
            v6 = v11;
        } while (v6 < (int32_t)a1->f0x78_32);
        v1 = (struct s_1405c9200_32 *)a1->f0x208_64;
        shadow_1 = (uint64_t)&a1->f0x208_64;
    }
    v12 = a1->f0xcc_8;
    *(uint32_u *)shadow_0 = v12;
    if (v12 > 8) {
        v13 = (struct s_1405c9200_40 *)sub_1403ab3f0(a1, &local_88, 0);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"%s set CollisionType to unknown value %i", v14, *(uint32_u *)shadow_0) /* likely */;
        local_80 = 0;
        v15 = local_88;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a1->f0xfc_32 = a1->f0xfc_32 & 0xfbffffff;
    } else {
        switch ((uint64_t)v12) {
        case 0:
            v16 = (struct s_1405c9200_35 *)sub_1403378d0(a1->f0x50_64, 0);
            v17 = a1->f0xfc_32;
            v18 = ((v17 ^ v16->f0xfc_32) & 0x4000000) ^ v17;
            a1->f0xfc_32 = v18;
            a1->f0xfc_32 = ((v18 ^ v16->f0xfc_32) & 0x20000000) ^ v18;
            v19 = (struct s_1405c9200_36 *)v16->f0x208_64;
            if (v19 == NULL) {
                v20 = (struct s_1405c9200_37 *)sub_1402ee560(a1, &local_88);
                if (v20->f0x8_32 == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v20->f0x0_64;
                }
                v22 = (struct s_1405c9200_34 *)a1->f0x50_64;
                if (v22 != NULL) {
                    if (v22->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v22 + 72, &local_b8);
                        v23 = *(uint32_u *)local_b0;
                    } else {
                        local_b8 = 0;
                        *(uint32_u *)local_b0 = 16;
                        *(uint32_u *)&local_b0[4] = 16;
                        v24 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b8 = v24;
                        v25 = *(uint32_u *)local_b0;
                        if (v25 == 0) {
                            v23 = v25;
                        } else {
                            memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                            v23 = *(uint32_u *)local_b0;
                        }
                    }
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 5;
                    *(uint32_u *)&local_b0[4] = 5;
                    v26 = sub_140324c10(v22, 10, 8) /* likely */;
                    local_b8 = v26;
                    v27 = *(uint32_u *)local_b0;
                    if (v27 == 0) {
                        v23 = v27;
                    } else {
                        memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                        v23 = *(uint32_u *)local_b0;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SetCollisionFromCollisionType(): class %s has no default CollisionComponent so %s's CollisionComponent cannot be reset to defaults.", v23 != 0 ? local_b8 : (uint64_t)&g_141a682c0, v21) /* likely */;
                *(uint64_u *)local_b0 = 0;
                v28 = local_b8;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_b8 = 0;
                }
                local_80 = 0;
                v29 = local_88;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                }
            } else {
                v30 = a1->f0x208_64 + 400;
                v31 = *(uint32_u *)v30;
                *(uint32_u *)v30 = ((v31 ^ v19->f0x190_32) & 4) ^ v31;
                v32 = a1->f0x208_64 + 400;
                v33 = *(uint32_u *)v32;
                *(uint32_u *)v32 = ((v33 ^ *(uint32_u *)(v16->f0x208_64 + 400)) & 0x10) ^ v33;
                v34 = a1->f0x208_64 + 400;
                v35 = *(uint32_u *)v34;
                *(uint32_u *)v34 = ((v35 ^ *(uint32_u *)(v16->f0x208_64 + 400)) & 0x40) ^ v35;
                v36 = (struct s_1405c9200_32 *)a1->f0x208_64;
                v37 = v36->f0x190_32;
                v36->f0x190_32 = ((v37 ^ *(uint32_u *)(v16->f0x208_64 + 400)) & 0x20) ^ v37;
                v38 = (struct s_1405c9200_32 *)a1->f0x208_64;
                VCALL(v38, 124)(v38, (*(uint32_u *)(v16->f0x208_64 + 400) >> 8) & 1, v36, v16) /* likely */;
            }
            break;
        case 1:
            a1->f0xfc_32 = a1->f0xfc_32 & 0xdbffffff;
            v1->f0x190_32 = v1->f0x190_32 & 0xfffffffb;
            v39 = (struct s_1405c9200_32 *)a1->f0x208_64;
            VCALL(v39, 124)(v39, 0, (void *)a1 + 520, 0x140000000) /* likely */;
            break;
        case 2: case 3: case 6: case 8:
            a1->f0xfc_32 = a1->f0xfc_32 | 0x24000000;
            v1->f0x190_32 = v1->f0x190_32 | 4;
            v40 = a1->f0x208_64 + 400;
            *(uint32_u *)v40 = *(uint32_u *)v40 | 0x10;
            v41 = a1->f0xcc_8;
            if (v41 == 2 || v41 == 6) {
                v42 = 64;
            } else {
                v42 = 0;
            }
            v43 = a1->f0x208_64 + 400;
            *(uint32_u *)v43 = (*(uint32_u *)v43 & 0xffffffbf) | v42;
            v44 = (struct s_1405c9200_32 *)a1->f0x208_64;
            v45 = (void *)v44->f0x0_64;
            if ((v44->f0x190_8 & 0x40) != 0 || a1->f0xcc_8 == 8) {
                v46 = 1;
            } else {
                v46 = 0;
            }
            VTCALL(v45, 124)(v44, v46, (void *)a1 + 520, 0x140000000) /* likely */;
            v47 = a1->f0xcc_8;
            if (v47 == 2 || v47 == 3 || v47 == 8) {
                v48 = 32;
            } else {
                v48 = 0;
            }
            v49 = a1->f0x208_64 + 400;
            *(uint32_u *)v49 = (*(uint32_u *)v49 & 0xffffffdf) | v48;
            if (a1->f0xcc_8 == 8) {
                sub_1409a0d10(a1->f0x208_64, 6);
            }
            break;
        case 4: case 5: case 7:
            if ((a1->f0xf8_32 & 0x100) == 0) {
                a1->f0xfc_32 = (a1->f0xfc_32 & 0xdfffffff) | 0x4000000;
                v1->f0x190_32 = v1->f0x190_32 | 4;
                v50 = a1->f0x208_64 + 400;
                *(uint32_u *)v50 = *(uint32_u *)v50 & 0xffffffef;
                v51 = (struct s_1405c9200_32 *)a1->f0x208_64;
                VCALL(v51, 124)(v51, 0, (void *)a1 + 520, 0x140000000) /* likely */;
                v52 = a1->f0xcc_8;
                if (v52 == 4 || v52 == 7) {
                    v53 = 64;
                } else {
                    v53 = 0;
                }
                v54 = *(uint64_u *)shadow_1 + 400;
                *(uint32_u *)v54 = (*(uint32_u *)v54 & 0xffffffbf) | v53;
                v55 = a1->f0xcc_8;
                if (v55 == 4 || v55 == 5) {
                    v56 = 32;
                } else {
                    v56 = 0;
                }
                v57 = a1->f0x208_64 + 400;
                *(uint32_u *)v57 = (*(uint32_u *)v57 & 0xffffffdf) | v56;
            } else {
                if (*(uint32_u *)&g_1424f7fd8 == 0) {
                    if (a1->f0x38_32 != -1) {
                        v58 = (void *)a1 + 72;
                        sub_1403c4d50(v58, &local_a8);
                        v59 = *(uint32_u *)local_a0;
                    } else {
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = 16;
                        *(uint32_u *)&local_a0[4] = 16;
                        v60 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a8 = v60;
                        v61 = *(uint32_u *)local_a0;
                        if (v61 == 0) {
                            v59 = v61;
                        } else {
                            memcpy(v60, u"<uninitialized>", (int64_t)v61 << 1) /* likely */;
                            v59 = *(uint32_u *)local_a0;
                        }
                        v58 = (void *)a1 + 72;
                    }
                    *(uint64_u *)shadow_0 = v59 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
                    if (a1->f0x38_32 != -1) {
                        sub_1403c4d50(v58, &local_b8);
                    } else {
                        local_b8 = 0;
                        *(uint32_u *)local_b0 = 16;
                        *(uint32_u *)&local_b0[4] = 16;
                        v62 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b8 = v62;
                        v63 = *(uint32_u *)local_b0;
                        if (v63 != 0) {
                            memcpy(v62, u"<uninitialized>", (int64_t)v63 << 1) /* likely */;
                        }
                    }
                    v64 = sub_140311750(*(uint64_u *)sub_140396190(&local_88, "Error_WorldGeometryMustBlock", u"UnrealEd", 0));
                    sub_1403e43f0(0, v64, *(uint64_u *)shadow_0) /* likely */;
                    local_80 = 0;
                    v65 = local_88;
                    if (v65 != 0) {
                        sub_140324820(v65) /* likely */;
                        local_88 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v66 = local_b8;
                    if (v66 != 0) {
                        sub_140324820(v66) /* likely */;
                        local_b8 = 0;
                    }
                    *(uint64_u *)local_a0 = 0;
                    v67 = local_a8;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                    }
                    *(uint32_u *)&g_1424f7fd8 = 1;
                }
                sub_1405c9ba0(a1);
            }
            break;
        default:
            __unreachable();
        }
    }
    v68 = a1->f0xfc_32;
    a1->f0xfc_32 = (((*(uint32_u *)(a1->f0x208_64 + 400) << 16) ^ v68) & 0x1000000) ^ v68;
    sub_14047d910(a1, local_78);
    if ((int32_t)v2 >= 1) {
        v69 = v3;
        v70 = v2;
        do {
            v71 = *(ptr_u *)v69;
            if ((v71->f0x98_8 & 1) == 0) {
                sub_1405d8340(v71, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a1, local_78) /* likely */;
            }
            v69 = v69 + 8;
            v70 = v70 - 1;
        } while (v70 != 0);
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
