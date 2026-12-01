/* sub_140ee4080 @ 0x140ee4080
 * 1616 bytes, 94 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee40c7 wcsstr (import)
 *   0x140ee414c sub_140324c10
 *   0x140ee416c sub_140324e20
 *   0x140ee41a6 sub_1403963c0
 *   0x140ee41dc wcsstr (import)
 *   0x140ee423a sub_140324c10
 *   0x140ee425b memcpy (import)
 *   0x140ee42a8 sub_140324c10
 *   0x140ee42c5 sub_140324e20
 *   0x140ee4332 sub_140324c10
 *   0x140ee4354 sub_140324e20
 *   0x140ee4385 sub_1403963c0
 *   0x140ee43c3 sub_1403a6150
 *   0x140ee4450 sub_1403ac8d0
 *   0x140ee446b sub_140338f40
 *   0x140ee4477 sub_14033a0d0
 *   0x140ee4490 sub_1403bd850
 *   0x140ee44aa sub_14094d1d0
 *   0x140ee44be sub_14094d1d0
 *   0x140ee451c sub_14073dc20
 *   0x140ee452d sub_14094d1d0
 *   0x140ee456f sub_14032f580
 *   0x140ee459c sub_1403ad9a0
 *   0x140ee45a8 sub_1403ae6f0
 *   0x140ee45bd sub_1403bd850
 *   0x140ee45ca sub_140f48a20
 *   0x140ee4606 sub_140324820
 *   0x140ee463d sub_140324c10
 *   0x140ee466a _wcsnicmp (import)
 *   0x140ee468c sub_140324820
 *   0x140ee469a sub_140324820
 *   0x140ee46a8 sub_140324820
 * structure: 44 ifs, 0 switches, 2 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a68388 u"Core"
 *   0x141e81110 u".TheWorld:PersistentLevel."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e811bc g_141e811bc arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140ee4080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eefd30; /* likely: a class, its layout is in types.h */

struct s_140ee4080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee4080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
    uint8_t _pad_0x2c8[56];
    uint64_t f0x300_64;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_32) == 780, "");

struct s_140ee4080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee4080_37 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_33) == 688, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee4080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_34) == 1004, "");

struct s_140ee4080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_35) == 1004, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee4080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_36) == 1004, "");

struct s_140ee4080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee4080_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_37) == 136, "");

struct s_140ee4080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4080_38) == 18, "");

// 0x140ee4080 sub_140ee4080 (1616 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee4080(struct class_141eefd30 *a1, struct s_140ee4080_1 *a2)
{
    uint64_t v1, v2, v5, v9, v11, v12, v16, v19, v23, v26, v27, v35, v38, v39, v40, v42, v44, v55, v56,
        v58, v62;
    uint32_t v3, v10, v32, v37, v45, v49, v54, v57;
    bool v4, v18, v21;
    int64_t v6, v13, v31;
    int32_t v7, v8, v14, v15, v17, v20, v22, v24, v25, v28, v29, v33, v34, v36, v43, v47;
    void *v30, *v46, *v48, *v51, *v52, *v59;
    struct s_140ee4080_32 *v41;
    struct s_140ee4080_33 *v50;
    struct s_14073dc20_1 *v53;
    struct s_140ee4080_38 *v60;
    uint8_t v61;
    struct s_140ee4080_37 *v63;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_2 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = wcsstr(v1, u".TheWorld:PersistentLevel.") /* likely */;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0x8_32;
    v4 = v3 == 0;
    if (v4) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
    }
    v6 = v2 - v5;
    if ((int32_t)(uint32_t)((uint64_t)v6 >> 1) < 0) {
        return 0;
    }
    v7 = (v6 >> 1) + 26;
    v8 = v4 ? 0 : v3 - 1;
    if (v7 < 0 || v7 > v8) {
        if (v4) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v7, 0x7fffffff, v9, v8) /* likely */;
        local_68 = 0;
        local_60 = 0;
        local_5c = 0;
        *(uint32_u *)shadow_2 = 2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v8 - v7;
        v15 = v14 < 2147483647 ? v14 : 2147483647;
        if (v4) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = a2->f0x0_64;
        }
        v17 = v15 == 0 ? 0 : v15 + 1;
        local_68 = 0;
        local_60 = v17;
        local_5c = v17;
        if (v17 < 1) {
            v12 = 0;
            v11 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
            local_68 = v12;
            v11 = v12;
        }
        if (v17 != 0) {
            sub_140324e20(v12, v16 + ((int64_t)v7 << 1), (uint32_t)v17) /* likely */;
        }
        *(uint32_u *)shadow_2 = 2;
        v10 = v17;
        v13 = (uint32_t)v17;
    }
    v18 = v10 != 0;
    v19 = wcsstr(v18 ? v11 : (uint64_t)&g_141a682c0, &g_141e811bc) /* likely */;
    if (v19 == 0) {
        v20 = 0xffffffff;
    } else {
        v20 = (int64_t)(v19 - (v18 ? v12 : (uint64_t)&g_141a682c0)) >> 1;
    }
    shadow_3 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (v20 > -1) {
        v21 = (uint32_t)v13 == 0;
        if (v21) {
            v22 = 0;
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v22 = v13 - 1;
            v23 = v12;
        }
        v24 = v20 < v22 ? v20 : v22;
        v25 = v24 == 0 ? 0 : v24 + 1;
        local_48 = 0;
        *(uint32_u *)local_40 = v25;
        *(uint32_u *)&local_40[4] = v25;
        shadow_3 = 0;
        if (v25 < 1) {
            v26 = 0;
            v27 = 0;
        } else {
            v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
            shadow_3 = v26;
            local_48 = v26;
            v27 = v26;
        }
        if (v25 != 0) {
            sub_140324e20(v26, v23, (uint32_t)v25) /* likely */;
        }
        local_78 = v27;
        *(uint32_u *)local_70 = v25;
        *(uint32_u *)&local_70[4] = v25;
        v28 = v20 + 1;
        if (v21) {
            v29 = 0;
            v13 = 0;
        } else {
            v29 = v13 - 1;
        }
        if (v28 > v29) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v28, 0x7fffffff, (uint32_t)v13 != 0 ? v12 : (uint64_t)&g_141a682c0, v29) /* likely */;
            v30 = NULL;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = v29 - v28;
            v34 = v33 < 2147483647 ? v33 : 2147483647;
            v35 = (uint32_t)v13 != 0 ? v12 : (uint64_t)&g_141a682c0;
            *(uint64_u *)shadow_2 = v35;
            v36 = v34 == 0 ? 0 : v34 + 1;
            local_48 = 0;
            *(uint32_u *)local_40 = v36;
            *(uint32_u *)&local_40[4] = v36;
            if (v36 < 1) {
                v30 = NULL;
            } else {
                v30 = (void *)sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                local_48 = (uint64_t)v30;
                v35 = *(uint64_u *)shadow_2;
            }
            if (v36 != 0) {
                sub_140324e20(v30, v35 + ((int64_t)v28 << 1), (uint32_t)v36) /* likely */;
            }
            v31 = (uint32_t)v36;
            v32 = v36;
        }
        local_58 = (uint64_t)v30;
        *(uint32_u *)local_50 = v31;
        *(uint32_u *)&local_50[4] = v32;
        *(uint32_u *)shadow_2 = 14;
        v37 = v25;
    } else {
        *(uint32_u *)&local_70[4] = v13;
        *(uint32_u *)local_70 = v13;
        if ((int32_t)v13 < 1) {
            v38 = 0;
        } else {
            v38 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
            shadow_3 = v38;
            local_78 = v38;
        }
        if ((uint32_t)v13 == 0) {
            v37 = 0;
            v31 = 0;
            v30 = NULL;
        } else {
            memcpy(v38, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
            v37 = v13;
            v31 = 0;
            v30 = NULL;
        }
    }
    if (v37 == 0) {
        v39 = (uint64_t)&g_141a682c0;
        v40 = shadow_3;
    } else {
        v39 = shadow_3;
        v40 = v39;
    }
    sub_1403a6150(&local_98, v39, 1);
    v41 = (struct s_140ee4080_32 *)shadow_0;
    v42 = local_98;
    v43 = v41->f0x308_32;
    if (v43 != 0) {
        v44 = v41->f0x300_64;
        v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)v41 + 760 : 0) | v44) + ((((int64_t)v43 - 1) & (int32_t)v42) << 2));
        if (v45 != -1) {
            v46 = (void *)v41->f0x2c0_64;
            v47 = v45;
            for (;;) {
                v48 = v46 + (int64_t)v47 * 24;
                if (*(uint64_u *)v48 == v42) break;
                v49 = *(uint32_u *)(v48 + 16);
                if (v49 == -1) goto L_b59;
                v47 = v49;
            }
            if (v48 != NULL) {
                v50 = *(ptr_u *)(v48 + 8);
                if (v50 != NULL) goto L_b64;
            }
        }
    }
L_b59:
    v51 = (void *)sub_1403ac8d0(&local_98);
    v52 = *(ptr_u *)&g_1423de378;
    if (v52 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v52 = *(ptr_u *)&g_1423de378;
    }
    v53 = (struct s_14073dc20_1 *)sub_1403bd850(v52, 0xffffffffffffffff, v51, 0);
    if (v53 != NULL) {
        v54 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000);
        v55 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        *(uint32_u *)v55 = *(uint32_u *)v55 & 0xfffffeff;
        local_90 = 0;
        local_88 = 0;
        local_84 = 0;
        local_7c = 0;
        shadow_3 = 0;
        v50 = (struct s_140ee4080_33 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v53, shadow_3, &local_84, &local_90, 0, 0, 0, 0, 0, 0, 0);
        v56 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        v57 = *(uint32_u *)v56;
        *(uint32_u *)v56 = ((v54 ^ v57) & 0x100) ^ v57;
        if (v50 != NULL) {
            local_48 = local_98;
            *(ptr_u *)local_40 = v50;
            sub_14032f580((void *)v41 + 704, &shadow_3, &local_48, 0);
            goto L_b64;
        }
    }
    v58 = 0;
    goto L_b85;
L_b64:
    if ((uint32_t)v31 == 0) {
        v58 = (uint64_t)v50;
    } else if ((uint32_t)(v31 - 1) == 0) {
        v58 = (uint64_t)v50;
    } else {
        v59 = *(ptr_u *)&g_142471e78;
        if (v59 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v59 = *(ptr_u *)&g_142471e78;
        }
        v58 = sub_1403bd850(v59, v50, v30, 0);
        if (v58 != 0) {
            v60 = (struct s_140ee4080_38 *)local_48;
            v61 = 0;
        } else {
            v62 = sub_140f48a20();
            if (v62 != 0) {
                v63 = (struct s_140ee4080_37 *)v50->f0x50_64;
                if (v63 == NULL) {
                    v60 = (struct s_140ee4080_38 *)local_48;
                    v61 = 0;
                    goto L_b76;
                }
                while ((uint64_t)v63 != v62) {
                    v63 = (struct s_140ee4080_37 *)v63->f0x80_64;
                    if (v63 == NULL) {
                        v60 = (struct s_140ee4080_38 *)local_48;
                        v61 = 0;
                        goto L_b76;
                    }
                }
            }
            local_48 = 0;
            *(uint32_u *)local_40 = 9;
            *(uint32_u *)&local_40[4] = 9;
            v60 = (struct s_140ee4080_38 *)sub_140324c10(0, 18, 8) /* likely */;
            *(uint64_u *)v60 = 0x6c0061006f0047;
            *(uint64_u *)((void *)v60 + 8) = 0x5f00410054005f;
            v60->f0x10_16 = 0;
            *(uint32_u *)shadow_2 = *(uint32_u *)shadow_2 | 1;
            if ((uint32_t)_wcsnicmp(v30, v60, 8) /* likely */ != 0) {
                v61 = 0;
            } else {
                v61 = 1;
            }
        }
    L_b76:
        if ((*(uint8_t *)shadow_2 & 1) != 0 && v60 != NULL) {
            sub_140324820(v60) /* likely */;
        }
        if (v61 != 0) {
            v58 = v50->f0x2a8_64;
        }
    }
L_b85:
    if (v30 != NULL) {
        sub_140324820(v30) /* likely */;
    }
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return v58;
}
