/* sub_14084ef10 @ 0x14084ef10
 * 1335 bytes, 72 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084ef40 sub_14094d1d0
 *   0x14084f1c4 sub_1405b61e0
 *   0x14084f1d0 sub_1405ba710
 *   0x14084f21c sub_1403c4d50
 *   0x14084f25f wcsstr (import)
 *   0x14084f2b4 sub_1402d7bd0
 *   0x14084f2d8 sub_140324c10
 *   0x14084f325 sub_1402d7bd0
 *   0x14084f349 sub_140324c10
 *   0x14084f373 memcpy (import)
 *   0x14084f38a sub_140324820
 *   0x14084f3a0 sub_1402d86e0
 *   0x14084f420 sub_14030ce40
 * structure: 37 ifs, 0 switches, 4 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14084ef10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ef10_0) == 676, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ef10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64; /* pointer */
    uint32_t f0x590_32;
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ef10_32) == 1432, "");

struct s_14084ef10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ef10_34 * */
    uint8_t _pad_0x58[252];
    uint64_t f0x154_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ef10_33) == 348, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084ef10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ef10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ef10_34) == 136, "");

struct s_14084ef10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ef10_35) == 76, "");

// 0x14084ef10 sub_14084ef10 (1335 bytes)
// likely: that there is no result (heuristic)
void sub_14084ef10(struct s_14084ef10_0 *a1)
{
    struct s_14084ef10_32 *v1;
    void *v2, *v46, *v49, *v52;
    uint64_t v3, v5, v6, v9, v27, v28, v31, v45, v51, v53, v54, v55, v59, v60, v68, v69, v71;
    int32_t v4, v7, v11, v13, v18, v22, v23, v29, v33, v35, v40, v47, v56, v57, v58, v62, v64, v65, v66,
        v67, v70, v74, v76;
    uint32_t v8, v10, v12, v14, v15, v16, v17, v25, v26, v30, v32, v34, v36, v37, v38, v39, v61, v73,
        v75;
    uint128_t v19, v20, v21, v41, v42, v43, v44;
    uint8_t v24;
    struct s_14084ef10_33 *v48;
    struct s_14084ef10_34 *v50;
    bool v63;
    struct s_14084ef10_35 *v72;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14084ef10_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = (void *)a1 + 632;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v3 = (uint64_t)a1 + 648;
    *(uint64_u *)&local_108[8] = v3;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v4 = a1->f0x2a0_32;
    if (v4 != 0) {
        v5 = a1->f0x298_64;
        v6 = (v5 == 0 ? v3 : 0) | v5;
        v7 = (v4 - 1) / 32;
        v8 = *(uint32_u *)v6;
        if (v8 != 0) {
            v9 = v8;
            v10 = 0;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v13 = v11 + 1;
                *(uint32_u *)local_108 = v13;
                v14 = v12 + 32;
                *(uint32_u *)&local_f8[8] = v14;
                if (v13 > v7) {
                    *(uint32_u *)&local_f8[4] = v4;
                    goto L_14084f014;
                }
                v15 = *(uint32_u *)(v6 + ((int64_t)v11 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v11 = v13;
                v12 = v14;
            } while (v15 == 0);
            v9 = v15;
            v10 = v14;
        }
        v16 = ~(uint32_t)(v9 - 1) & (uint32_t)v9;
        *(uint32_u *)&local_108[4] = v16;
        if (v16 != 0) {
            v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)v16 : (uint64_t)(31 - clz32(v16)));
        } else {
            v17 = 32;
        }
        v18 = v10 - v17 + 31;
        *(uint32_u *)&local_f8[4] = v18;
        if (v18 > v4) {
            *(uint32_u *)&local_f8[4] = v4;
        }
    }
L_14084f014:
    *(ptr_u *)local_d8 = v2;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v19 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v19;
    v20 = *(uint128_u *)local_d8;
    v21 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v2;
    *(uint128_u *)local_a8 = v20;
    *(uint128_u *)local_98 = v21;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v19, v19, 1, 3), 0, 64);
    local_78 = (uint64_t)v2;
    *(uint64_u *)local_70 = 0;
    v22 = a1->f0x2a0_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_108 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v24);
    *(uint64_u *)&local_108[8] = v3;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_f8 = v25;
    *(uint32_u *)&local_f8[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v26;
    if (v22 != v4) {
        v27 = a1->f0x298_64;
        v28 = (v27 == 0 ? v3 : 0) | v27;
        v29 = (v4 - 1) / 32;
        v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
        if (v30 != 0) {
            v31 = v30;
            v32 = v26;
        } else {
            v33 = v23;
            v34 = v26;
            do {
                v35 = v33 + 1;
                *(uint32_u *)local_108 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_f8[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_f8[4] = v4;
                    goto L_b20;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_108[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_f8[4] = v40;
        if (v40 > v4) {
            *(uint32_u *)&local_f8[4] = v4;
        }
    }
L_b20:
    *(ptr_u *)local_d8 = v2;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v41 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v41;
    v42 = *(uint128_u *)local_d8;
    v43 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v2;
    local_68 = v42;
    local_58 = v43;
    v44 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    *(uint128_u *)local_e8 = v44;
    local_48 = v44;
    local_38 = (uint64_t)v2;
    local_30 = 0;
    v45 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v46 = *(ptr_u *)local_a8;
        v47 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v47 == *(uint32_u *)&local_d8[28] && *(uint64_u *)local_98 == v45 && v46 == v2) break;
        v48 = *(ptr_u *)(*(uint64_u *)v46 + (int64_t)v47 * 24 + 8);
        if (v48 == NULL) goto continue_b58;
        v49 = *(ptr_u *)&g_1424f7ea8;
        if (v49 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v49 = *(ptr_u *)&g_1424f7ea8;
            if (v49 == NULL) goto L_b32;
        }
        v50 = (struct s_14084ef10_34 *)v48->f0x50_64;
        if (v50 == NULL) goto continue_b58;
        while (v50 != v49) {
            v50 = (struct s_14084ef10_34 *)v50->f0x80_64;
            if (v50 == NULL) goto continue_b58;
        }
    L_b32:
        if (v48->f0x154_64 == 0) goto continue_b58;
        sub_1403c4d50((void *)v48 + 340, local_108);
        if (*(uint32_u *)&local_108[8] == 0) {
            v51 = (uint64_t)&g_141a682c0;
        } else {
            v51 = *(uint64_u *)local_108;
            if (v51 == 0) {
                v52 = (void *)v1 + 1424;
                goto L_b45;
            }
        }
        if (v1->f0x590_32 == 0) {
            v53 = (uint64_t)&g_141a682c0;
        } else {
            v53 = v1->f0x588_64;
        }
        v54 = wcsstr(v53, v51) /* likely */;
        if (v54 == 0) {
            v52 = (void *)v1 + 1424;
        } else {
            if (v1->f0x590_32 == 0) {
                v55 = (uint64_t)&g_141a682c0;
            } else {
                v55 = v1->f0x588_64;
            }
            if ((uint32_t)((v54 - v55) >> 1) != -1) goto L_b56;
            v52 = (void *)v1 + 1424;
        }
    L_b45:
        v56 = *(uint32_u *)v52;
        v57 = -(int32_t)(v56 != 0) + (v56 + 2);
        *(uint32_u *)v52 = v57;
        v58 = v1->f0x594_32;
        if (v57 > v58) {
            v59 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 2);
            v1->f0x594_32 = v59;
            v60 = v1->f0x588_64;
            if (v60 != 0 || (int32_t)v59 >= 1) {
                v1->f0x588_64 = sub_140324c10(v60, (uint32_t)(v59 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(v1->f0x588_64 + ((int64_t)(v56 == 0 ? v56 : v56 - 1) << 1)) = 44;
        v61 = *(uint32_u *)&local_108[8];
        if (v61 != 0) {
            v62 = *(uint32_u *)v52;
            v63 = v62 == 0;
            v64 = v63 ? v62 : v62 - 1;
            v65 = v62 + (v63 ? v61 : v61 - 1);
            *(uint32_u *)v52 = v65;
            v66 = v1->f0x594_32;
            if (v65 <= v66) {
                v67 = v61;
                memcpy(v1->f0x588_64 + ((int64_t)v64 << 1), *(uint64_u *)local_108, (int64_t)v67 << 1) /* likely */;
            } else {
                v68 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 2);
                v1->f0x594_32 = v68;
                v69 = v1->f0x588_64;
                if (v69 != 0 || (int32_t)v68 >= 1) {
                    v1->f0x588_64 = sub_140324c10(v69, (uint32_t)(v68 << 1), 8) /* likely */;
                }
                v70 = *(uint32_u *)&local_108[8];
                memcpy(v1->f0x588_64 + ((int64_t)v64 << 1), *(uint64_u *)local_108, (int64_t)v70 << 1) /* likely */;
            }
        }
    L_b56:
        *(uint64_u *)&local_108[8] = 0;
        v71 = *(uint64_u *)local_108;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
            *(uint64_u *)local_108 = 0;
        }
    continue_b58:
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        return;
    }
    v72 = (struct s_14084ef10_35 *)local_78;
    v73 = v72->f0x8_32 - v72->f0x34_32;
    if (v73 < 4) {
        v74 = 1;
    } else {
        v75 = v73 >> 1;
        v74 = (uint32_t)1 << ((uint8_t)((32 - clz32(v75 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v75 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v73 < 1) {
        return;
    }
    v76 = v72->f0x48_32;
    if (v76 != 0) {
        if (v76 >= v74 && v76 <= v74) {
            return;
        }
    }
    v72->f0x48_32 = v74;
    sub_14030ce40(v72);
    return;
}
