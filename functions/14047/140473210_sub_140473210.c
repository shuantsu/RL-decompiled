/* sub_140473210 @ 0x140473210
 * 3443 bytes, 197 blocks, 909 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0de0
 * calls:
 *   0x140473255 sub_140324c10
 *   0x140473272 memcpy (import)
 *   0x1404732f7 wcslen (import)
 *   0x14047331f sub_140324c10
 *   0x14047333b memcpy (import)
 *   0x140473349 sub_140324820
 *   0x140473377 sub_140324c10
 *   0x14047338f memcpy (import)
 *   0x14047339d sub_140324820
 *   0x140473447 sub_140324c10
 *   0x140473465 sub_140324e20
 *   0x140473473 sub_140324820
 *   0x1404734ec sub_1403963c0
 *   0x140473512 sub_14038f5c0
 *   0x140473585 class_141b5e8a8::class_141b5e8a8
 *   0x1404735ac sub_1403ad9a0
 *   0x1404735b8 sub_1403ae6f0
 *   0x1404735da sub_1403ad9a0
 *   0x1404735e6 sub_1403ae6f0
 *   0x1404735f8 sub_14033a060
 *   0x140473604 sub_1403ada40
 *   0x140473634 sub_1403b9410
 *   0x1404736df sub_1404837a0
 *   0x14047371e sub_140324820
 *   0x1404737c2 sub_1404837a0
 *   0x1404737fe sub_140324820
 *   0x140473835 wcsncmp (import)
 *   0x14047385f sub_140324c10
 *   0x1404738aa wcsncmp (import)
 *   0x1404738d1 sub_140324c10
 *   0x140473906 wcsncmp (import)
 *   0x14047397a sub_140324c10
 *   0x1404739fb sub_140324c10
 *   0x140473a1f sub_140324e20
 *   0x140473a57 sub_1403963c0
 *   0x140473a73 sub_1402d4220
 *   0x140473aaf sub_140324820
 *   0x140473ac4 sub_140324820
 *   0x140473ad9 sub_140324820
 *   0x140473b28 sub_1402d7bd0
 *   0x140473b51 sub_140324c10
 *   0x140473b90 sub_140324c10
 *   0x140473bb0 memcpy (import)
 *   0x140473be4 sub_140324c10
 *   0x140473c01 memcpy (import)
 *   0x140473c32 sub_140324c10
 *   0x140473c50 memcpy (import)
 *   0x140473c66 sub_14032fcc0
 *   0x140473c79 sub_140324820
 *   0x140473c8f sub_140324820
 *   0x140473ca2 sub_140324820
 *   0x140473d77 sub_140324c10
 *   0x140473d93 sub_140324e20
 *   0x140473dc3 sub_1403963c0
 *   0x140473ddb sub_140473210
 *   0x140473e13 sub_1402d7bd0
 *   0x140473e3e sub_140324c10
 *   0x140473e8e sub_140324c10
 *   0x140473ead memcpy (import)
 *   0x140473ec4 sub_1402d5650
 *   0x140473ed7 sub_140324820
 *   0x140473efc sub_140324820
 *   0x140473f49 sub_140324820
 *   0x140473f66 sub_140324820
 * structure: 85 ifs, 0 switches, 10 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b97ef2 u"JsonObject"
 *   0x141b98170 u"Poorly formed Json string at %s"
 *   0x141b981b0 u"true"
 *   0x141b981d0 u"false"
 *   0x141b981f0 u"null"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f4478 g_1424f4478 read|write 8
 * interface:
 *   signature: i64@rax sub_140473210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140473210_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140473210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_32) == 292, "");

struct s_140473210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_33) == 289, "");

struct s_140473210_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_34) == 16, "");

struct s_140473210_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140473210_36 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_35) == 16, "");

struct s_140473210_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_36) == 14, "");

struct s_140473210_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_37) == 6, "");

struct s_140473210_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140473210_36 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_38) == 16, "");

struct s_140473210_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[16];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_39) == 289, "");

struct s_140473210_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473210_40) == 289, "");

// 0x140473210 sub_140473210 (3443 bytes)
// likely: the result (heuristic)
uint64_t sub_140473210(uint64_t a1, struct s_140473210_1 *a2)
{
    int32_t v1, v7, v10, v13, v14, v21, v24, v25, v28, v33, v50, v52, v59, v63, v64, v65, v66, v72, v73,
        v74, v83, v85, v89, v90, v102, v103, v108, v109, v110, v111, v116, v119;
    void *v2, *v3, *v6, *v12, *v15, *v18, *v26, *v29, *v32, *v39, *v40, *v56, *v114;
    bool v4, v17, v19, v31;
    uint64_t v5, v11, v16, v20, v27, v30, v46, v49, v55, v58, v68, v69, v70, v71, v75, v76, v77, v78,
        v86, v87, v91, v93, v95, v101, v104, v105, v106, v107, v112, v113, v115, v121;
    uint32_t v8, v43, v45, v48, v54, v60, v62, v79, v84, v94, v96, v97, v98, v100, v118;
    uint16_t v9, v23, v44, v51, v53, v57, v61, v80, v81, v117, v120;
    int64_t v22, v34, v42, v67;
    struct s_140473210_32 *v35;
    struct s_1403b9410_0 *v36;
    struct class_141b5e8a8 *v37;
    struct class_141b5e8a8 *v38;
    struct s_1403b9410_1 *v41;
    struct s_140473210_34 *v47;
    struct s_140473210_37 *v82;
    struct s_140473210_36 *v88;
    struct s_140473210_38 *v92;
    struct s_140473210_35 *v99;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    v1 = a2->f0x8_32;
    local_118 = 0;
    local_110 = v1;
    local_10c = v1;
    if (v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_118 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = v1 == 0;
    if (!v4) {
        memcpy(v2, a2->f0x0_64, (int64_t)v1 << 1) /* likely */;
    }
    v5 = 0;
    v6 = v3;
    for (;;) {
        if (v4) {
            v7 = 0;
            v8 = v1 - 1;
        } else {
            v7 = v1 - 1;
            v8 = v7;
        }
        if ((int32_t)v5 >= v7) break;
        v9 = *(uint16_u *)v6;
        if (v9 != 32 && v9 != 9) break;
        v5 = (uint32_t)v5 + 1;
        v6 = v6 + 2;
    }
    if (v4) {
        v10 = -(uint32_t)v5;
        v11 = 0;
        v12 = (void *)&g_141a682c0;
    } else {
        v10 = v8 - (uint32_t)v5;
        v11 = v8;
        v12 = v3;
    }
    v13 = v4 ? 0 : v8;
    if (v10 > -1) {
        v14 = v10 < v13 ? v10 : v13;
    } else {
        v14 = 0;
    }
    v15 = v12 + (((int32_t)v11 - (int64_t)v14) << 1);
    if (v15 == NULL || *(uint16_u *)v15 == 0) {
        v16 = 0;
    } else {
        v16 = (uint32_t)(wcslen(v15, v5, v12, v11) /* likely */ + 1);
    }
    local_108 = 0;
    *(uint32_u *)local_100 = v16;
    *(uint32_u *)&local_100[4] = v16;
    v17 = (int32_t)v16 < 1;
    if (v17) {
        v18 = NULL;
    } else {
        v18 = (void *)sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_108 = (uint64_t)v18;
    }
    v19 = (uint32_t)v16 == 0;
    if (!v19) {
        memcpy(v18, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    local_118 = (uint64_t)v18;
    local_110 = v16;
    local_10c = v16;
    local_108 = 0;
    *(uint32_u *)local_100 = v16;
    *(uint32_u *)&local_100[4] = v16;
    if (v17) {
        v20 = 0;
    } else {
        v20 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
    }
    if (!v19) {
        memcpy(v20, v18, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    if ((uint32_t)v16 != 0) {
        v21 = v16 - 2;
    } else {
        v21 = 0xffffffff;
    }
    if (v21 >= 0) {
        v22 = v21;
        do {
            v23 = *(uint16_u *)(v18 + (v22 << 1));
            if (v23 != 32 && (((v23 - 9) & 0xfffa) != 0 || v23 == 14)) break;
            v21 = v21 - 1;
            v22 = v22 - 1;
        } while (v22 > -1);
    }
    v24 = v21 + 1;
    if (v19) {
        v25 = 0;
        v26 = (void *)&g_141a682c0;
    } else {
        v25 = (uint32_t)v16 - 1;
        v26 = v18;
    }
    if (v24 > -1) {
        v27 = (uint32_t)(v24 < v25 ? v24 : v25);
    } else {
        v27 = 0;
    }
    v28 = (uint32_t)v27 == 0 ? 0 : (uint32_t)(v27 + 1);
    shadow_2 = v28;
    local_108 = 0;
    *(uint32_u *)local_100 = v28;
    *(uint32_u *)&local_100[4] = v28;
    local_b8 = 0;
    if (v28 < 1) {
        v29 = NULL;
        v30 = 0;
    } else {
        v29 = (void *)sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        local_108 = (uint64_t)v29;
        local_b8 = (uint64_t)v29;
        v30 = (uint64_t)v29;
    }
    v31 = v28 == 0;
    if (!v31) {
        sub_140324e20(v29, v26, (uint32_t)v28) /* likely */;
    }
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    local_118 = v30;
    local_110 = v28;
    local_10c = v28;
    v32 = (void *)(v28 != 0 ? v30 : (uint64_t)&g_141a682c0);
    local_60 = (uint64_t)v32;
    if (((*(uint16_u *)v32 - 91) & 0xffdf) != 0) {
        if (v31) {
            v33 = 0xffffffff;
            v34 = 0;
        } else {
            v33 = v28 - 2;
            v34 = (uint32_t)v28;
        }
        if (*(uint16_u *)(v32 + ((int64_t)v33 << 1)) != 125 && *(uint16_u *)(v32 + ((int64_t)(int32_t)((uint32_t)v34 == 0 ? 0xffffffff : (uint32_t)(v34 - 2)) << 1)) != 93) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Poorly formed Json string at %s", v32) /* likely */;
            v35 = NULL;
            goto L_b194;
        }
    }
    *(uint64_u *)shadow_1 = 0;
    v36 = *(ptr_u *)&g_1424f4478;
    if (v36 == NULL) {
        v37 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        *(ptr_u *)shadow_3 = v37;
        if (v37 == NULL) {
            v38 = NULL;
        } else {
            v38 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v37, 0, 296, 0, 0, u"JsonObject", u"Engine", u"Engine", 0x408408400004000, class_141b9bab0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f4478 = v38;
        v39 = *(ptr_u *)&g_142471e78;
        if (v39 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v39 = *(ptr_u *)&g_142471e78;
            v38 = *(ptr_u *)&g_1424f4478;
        }
        if (v39 != NULL) {
            v40 = v39;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v40 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v40, v38, v39);
        v36 = *(ptr_u *)&g_1424f4478;
    }
    v41 = (struct s_1403b9410_1 *)sub_1403ada40();
    v35 = (struct s_140473210_32 *)sub_1403b9410(v36, v41, *(uint64_u *)shadow_1, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    local_b0 = (uint64_t)v35;
    v35->f0x120_32 = (*(uint16_u *)v32 == 91) | (v35->f0x120_32 & 0xfffffffe);
    *(uint32_u *)shadow_1 = 1;
    v42 = (uint32_t)v28;
    v43 = 1;
    for (; (int32_t)v43 < (int32_t)((uint32_t)v42 == 0 ? 0xffffffff : (uint32_t)(v42 - 2)); v32 = local_60) {
        for (;;) {
            v44 = *(uint16_u *)(v30 + ((int64_t)(int32_t)v43 << 1));
            if (v44 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v44 & 0x3f)) & 1)) break;
            v45 = v43 + 1;
            *(uint32_u *)shadow_1 = v45;
            v43 = v45;
        }
        local_c8 = 0;
        *(uint32_u *)shadow_3 = 0;
        *(uint64_u *)local_c0 = 0;
        if ((*(uint8_t *)(local_b0 + 288) & 1) != 0) {
            v46 = 0;
        } else {
            v47 = (struct s_140473210_34 *)sub_1404837a0(&local_88, &local_118, shadow_1);
            if ((void *)&local_c8 == v47) {
                v46 = 0;
            } else {
                local_c8 = v47->f0x0_64;
                v47->f0x0_64 = 0;
                v48 = v47->f0x8_32;
                *(uint32_u *)shadow_3 = v48;
                *(uint32_u *)local_c0 = v48;
                *(uint32_u *)&local_c0[4] = v47->f0xc_32;
                v47->f0x8_64 = 0;
                v46 = v48;
            }
            local_80 = 0;
            v49 = local_88;
            if (v49 != 0) {
                sub_140324820(v49) /* likely */;
                local_88 = 0;
            }
            v30 = local_118;
            local_b8 = v30;
            v50 = *(uint32_u *)shadow_1;
            for (;;) {
                v51 = *(uint16_u *)(v30 + ((int64_t)v50 << 1));
                if (v51 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v51 & 0x3f)) & 1)) break;
                v50 = v50 + 1;
            }
            do {
                v52 = v50 + 1;
                *(uint32_u *)shadow_1 = v52;
                v53 = *(uint16_u *)(v30 + ((int64_t)v52 << 1));
                v50 = v52;
            } while (v53 <= 32 && ((uint64_t)0x100002600 >> ((uint64_t)v53 & 0x3f)) & 1);
            v54 = local_110;
            shadow_2 = v54;
            v43 = v52;
            v42 = v54;
        }
        v55 = (int64_t)(int32_t)v43 << 1;
        v56 = v32 + v55;
        v57 = *(uint16_u *)v56;
        if (((v57 - 91) & 0xffdf) == 0) {
            v58 = v43;
            v59 = 0;
            v60 = v58;
            do {
                v61 = *(uint16_u *)v56;
                if (((v61 - 91) & 0xffdf) == 0) {
                    v59 = v59 + 1;
                } else if (((v61 - 93) & 0xffdf) == 0) {
                    v59 = v59 - 1;
                }
                v62 = v60 + 1;
                v56 = v56 + 2;
                v60 = v62;
            } while (v59 > 0);
            v63 = v62 - v43;
            v64 = (uint32_t)v42 == 0 ? 0 : (uint32_t)(v42 - 1);
            if ((int32_t)v43 < 0 || (int32_t)v43 > v64 || v63 < 1) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v58, (uint32_t)v63, (uint32_t)v42 != 0 ? v30 : (uint64_t)&g_141a682c0, v64) /* likely */;
                local_d8 = 0;
                *(uint64_u *)local_d0 = 0;
            } else {
                v65 = v64 - v43;
                v66 = v63 > v65 ? v65 : v63;
                if (v66 != 0) {
                    v67 = (uint32_t)(v66 + 1);
                } else {
                    v67 = 0;
                }
                local_d8 = 0;
                *(uint32_u *)local_d0 = v67;
                *(uint32_u *)&local_d0[4] = v67;
                if ((int32_t)v67 < 1) {
                    v68 = 0;
                } else {
                    v68 = sub_140324c10(0, (uint32_t)(v67 << 1), 8) /* likely */;
                    local_d8 = v68;
                    v67 = *(uint32_u *)local_d0;
                }
                if ((uint32_t)v67 != 0) {
                    sub_140324e20(v68, ((uint32_t)v42 != 0 ? v30 : (uint64_t)&g_141a682c0) + v55, v67) /* likely */;
                }
            }
            v69 = sub_140473210(shadow_0, &local_d8) /* likely */;
            v35 = (struct s_140473210_32 *)local_b0;
            if ((*(uint8_t *)&v35->f0x120_32 & 1) == 0) {
                *(ptr_u *)shadow_1 = &local_f8;
                local_f8 = 0;
                *(uint32_u *)local_f0 = v46;
                *(uint32_u *)&local_f0[4] = v46;
                if ((int32_t)v46 < 1) {
                    v70 = 0;
                } else {
                    v70 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                    local_f8 = v70;
                    v46 = *(uint32_u *)local_f0;
                }
                if ((uint32_t)v46 != 0) {
                    memcpy(v70, local_c8, (int64_t)(int32_t)v46 << 1) /* likely */;
                }
                local_e8 = v69;
                sub_1402d5650((void *)v35 + 176, local_64, &local_f8, 0);
                *(uint64_u *)local_f0 = 0;
                v71 = local_f8;
                if (v71 != 0) {
                    sub_140324820(v71) /* likely */;
                }
                v35 = (struct s_140473210_32 *)local_b0;
            } else {
                v72 = *(uint32_u *)((void *)v35 + 280);
                v73 = v72 + 1;
                *(uint32_u *)((void *)v35 + 280) = v73;
                v74 = *(uint32_u *)((void *)v35 + 284);
                if (v73 > v74) {
                    v75 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 8);
                    *(uint32_u *)((void *)v35 + 284) = v75;
                    v76 = *(uint64_u *)((void *)v35 + 272);
                    if (v76 != 0 || (int32_t)v75 >= 1) {
                        *(uint64_u *)((void *)v35 + 272) = sub_140324c10(v76, (uint32_t)(v75 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(*(uint64_u *)((void *)v35 + 272) + ((int64_t)v72 << 3)) = v69;
            }
            *(uint32_u *)shadow_1 = v62;
            *(uint64_u *)local_d0 = 0;
            v77 = local_d8;
            if (v77 == 0) {
                v43 = v62;
            } else {
                sub_140324820(v77) /* likely */;
                local_d8 = 0;
                v43 = v62;
            }
        } else {
            local_128 = 0;
            *(uint64_u *)local_120 = 0;
            if (v57 != 34) {
                if ((uint32_t)wcsncmp(v56, u"true", 4) /* likely */ != 0) {
                    if ((uint32_t)wcsncmp(v56, u"false", 5) /* likely */ != 0) {
                        if ((uint32_t)wcsncmp(v56, u"null", 4) /* likely */ != 0) {
                            v78 = v43;
                            v79 = v78;
                            for (;;) {
                                v80 = *(uint16_u *)v56;
                                if (v80 >= 48 && v80 < 58) goto continue_140473952;
                                v81 = v80 - 43;
                                if (v81 > 58 || !(((uint64_t)0x40000000400000d >> ((uint64_t)v81 & 0x3f)) & 1)) break;
                            continue_140473952:
                                v56 = v56 + 2;
                                v79 = v79 + 1;
                            }
                            local_98 = 0;
                            *(uint32_u *)local_90 = 3;
                            *(uint32_u *)&local_90[4] = 3;
                            v82 = (struct s_140473210_37 *)sub_140324c10(0, 6, 8) /* likely */;
                            local_98 = (uint64_t)v82;
                            v82->f0x0_32 = 0x23005c;
                            v82->f0x4_16 = 0;
                            v83 = v79 - v43;
                            v84 = shadow_2;
                            v85 = v84 == 0 ? 0 : v84 - 1;
                            v86 = local_b8;
                            if ((int32_t)v43 < 0 || (int32_t)v43 > v85 || v83 < 1) {
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v78, (uint32_t)v83, v84 != 0 ? v86 : (uint64_t)&g_141a682c0, v85) /* likely */;
                                local_a8 = 0;
                                *(uint64_u *)local_a0 = 0;
                                v87 = 0;
                                v88 = NULL;
                            } else {
                                v89 = v85 - v43;
                                v90 = v83 > v89 ? v89 : v83;
                                if (v90 != 0) {
                                    v91 = (uint32_t)(v90 + 1);
                                } else {
                                    v91 = 0;
                                }
                                local_a8 = 0;
                                *(uint32_u *)local_a0 = v91;
                                *(uint32_u *)&local_a0[4] = v91;
                                if ((int32_t)v91 < 1) {
                                    v87 = 0;
                                } else {
                                    v87 = sub_140324c10(0, (uint32_t)(v91 << 1), 8) /* likely */;
                                    local_a8 = v87;
                                }
                                if ((uint32_t)v91 != 0) {
                                    sub_140324e20(v87, v55 + (v84 != 0 ? v86 : (uint64_t)&g_141a682c0), (uint32_t)v91) /* likely */;
                                }
                                v82 = (struct s_140473210_37 *)local_98;
                                v88 = (struct s_140473210_36 *)local_128;
                            }
                            v92 = (struct s_140473210_38 *)sub_1402d4220(&local_98, &local_108, &local_a8);
                            if ((void *)&local_128 == v92) {
                                v93 = 0;
                            } else {
                                v88 = (struct s_140473210_36 *)v92->f0x0_64;
                                local_128 = (uint64_t)v88;
                                v92->f0x0_64 = 0;
                                v94 = v92->f0x8_32;
                                *(uint32_u *)local_120 = v94;
                                *(uint32_u *)&local_120[4] = v92->f0xc_32;
                                v92->f0x8_64 = 0;
                                v93 = v94;
                            }
                            *(uint64_u *)local_100 = 0;
                            v95 = local_108;
                            if (v95 != 0) {
                                sub_140324820(v95) /* likely */;
                                local_108 = 0;
                            }
                            *(uint64_u *)local_a0 = 0;
                            if (v87 != 0) {
                                sub_140324820(v87) /* likely */;
                                local_a8 = 0;
                            }
                            *(uint64_u *)local_90 = 0;
                            if (v82 != NULL) {
                                sub_140324820(v82) /* likely */;
                                local_98 = 0;
                            }
                            *(uint32_u *)shadow_1 = v79;
                            v43 = v79;
                            v30 = local_b8;
                        } else {
                            *(uint64_u *)local_120 = 0;
                            v96 = v43 + 4;
                            *(uint32_u *)shadow_1 = v96;
                            v93 = 0;
                            v88 = NULL;
                            v43 = v96;
                        }
                    } else {
                        *(uint32_u *)&local_120[4] = 8;
                        *(uint32_u *)local_120 = 8;
                        v88 = (struct s_140473210_36 *)sub_140324c10(0, 16, 8) /* likely */;
                        local_128 = (uint64_t)v88;
                        v88->f0x0_64 = 0x6100660023005c;
                        *(uint64_u *)((void *)v88 + 8) = 0x650073006c;
                        v97 = v43 + 5;
                        *(uint32_u *)shadow_1 = v97;
                        v93 = 8;
                        v43 = v97;
                    }
                } else {
                    *(uint32_u *)&local_120[4] = 7;
                    *(uint32_u *)local_120 = 7;
                    v88 = (struct s_140473210_36 *)sub_140324c10(0, 14, 8) /* likely */;
                    local_128 = (uint64_t)v88;
                    v88->f0x0_64 = 0x7200740023005c;
                    v88->f0x8_32 = 0x650075;
                    v88->f0xc_16 = 0;
                    v98 = v43 + 4;
                    *(uint32_u *)shadow_1 = v98;
                    v93 = 7;
                    v43 = v98;
                }
            } else {
                v99 = (struct s_140473210_35 *)sub_1404837a0(&local_78, &local_118, shadow_1);
                if ((void *)&local_128 == v99) {
                    v93 = 0;
                    v88 = NULL;
                } else {
                    v88 = (struct s_140473210_36 *)v99->f0x0_64;
                    local_128 = (uint64_t)v88;
                    v99->f0x0_64 = 0;
                    v100 = v99->f0x8_32;
                    *(uint32_u *)local_120 = v100;
                    *(uint32_u *)&local_120[4] = v99->f0xc_32;
                    v99->f0x8_64 = 0;
                    v93 = v100;
                }
                local_70 = 0;
                v101 = local_78;
                if (v101 != 0) {
                    sub_140324820(v101) /* likely */;
                    local_78 = 0;
                }
                shadow_2 = local_110;
                v30 = local_118;
                local_b8 = v30;
                v43 = *(uint32_u *)shadow_1;
            }
            v35 = (struct s_140473210_32 *)local_b0;
            if ((*(uint8_t *)&v35->f0x120_32 & 1) == 0) {
                local_58 = (uint64_t)&local_f8;
                local_f8 = 0;
                v102 = *(uint32_u *)shadow_3;
                *(uint32_u *)local_f0 = v102;
                *(uint32_u *)&local_f0[4] = v102;
                if (v102 < 1) {
                    v103 = v102;
                    v104 = 0;
                } else {
                    v104 = sub_140324c10(0, (uint32_t)(v102 << 1), 8) /* likely */;
                    local_f8 = v104;
                    v103 = *(uint32_u *)local_f0;
                }
                if (v103 != 0) {
                    memcpy(v104, local_c8, (int64_t)v103 << 1) /* likely */;
                }
                *(ptr_u *)shadow_3 = &local_e8;
                local_e8 = 0;
                *(uint32_u *)local_e0 = v93;
                *(uint32_u *)&local_e0[4] = v93;
                if ((int32_t)v93 < 1) {
                    v105 = 0;
                } else {
                    v105 = sub_140324c10(0, (uint32_t)(v93 << 1), 8) /* likely */;
                    local_e8 = v105;
                    v93 = *(uint32_u *)local_e0;
                }
                if ((uint32_t)v93 != 0) {
                    memcpy(v105, v88, (int64_t)(int32_t)v93 << 1) /* likely */;
                }
                sub_14032fcc0((void *)v35 + 96, local_68, &local_f8, 0);
                *(uint64_u *)local_e0 = 0;
                v106 = local_e8;
                if (v106 != 0) {
                    sub_140324820(v106) /* likely */;
                    local_e8 = 0;
                }
                *(uint64_u *)local_f0 = 0;
                v107 = local_f8;
                if (v107 != 0) {
                    sub_140324820(v107) /* likely */;
                }
            } else {
                v108 = *(uint32_u *)((void *)v35 + 264);
                v109 = v108 + 1;
                *(uint32_u *)((void *)v35 + 264) = v109;
                v110 = *(uint32_u *)((void *)v35 + 268);
                if (v109 > v110) {
                    v111 = (uint32_t)sub_1402d7bd0((uint32_t)v109, (uint32_t)v110, 16);
                    *(uint32_u *)((void *)v35 + 268) = v111;
                    v112 = *(uint64_u *)((void *)v35 + 256);
                    if (v112 != 0 || v111 >= 1) {
                        *(uint64_u *)((void *)v35 + 256) = sub_140324c10(v112, (uint32_t)(v111 << 4), 8) /* likely */;
                    }
                }
                v113 = ((int64_t)v108 << 4) + *(uint64_u *)((void *)v35 + 256);
                *(uint64_u *)shadow_3 = v113;
                *(uint64_u *)v113 = 0;
                v114 = (void *)(v113 + 8);
                *(uint32_u *)v114 = v93;
                *(uint32_u *)(v113 + 12) = v93;
                if ((int32_t)v93 < 1) {
                    v115 = 0;
                } else {
                    v115 = sub_140324c10(0, (uint32_t)(v93 << 1), 8) /* likely */;
                    *(uint64_u *)v113 = v115;
                }
                v116 = *(uint32_u *)v114;
                if (v116 != 0) {
                    memcpy(v115, v88, (int64_t)v116 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_120 = 0;
            if (v88 != NULL) {
                sub_140324820(v88) /* likely */;
                local_128 = 0;
            }
            v42 = shadow_2;
        }
        for (;;) {
            v117 = *(uint16_u *)(v30 + ((int64_t)(int32_t)v43 << 1));
            if (v117 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v117 & 0x3f)) & 1)) break;
            v118 = v43 + 1;
            *(uint32_u *)shadow_1 = v118;
            v43 = v118;
        }
        if ((int32_t)v43 < (int32_t)((uint32_t)v42 == 0 ? 0xffffffff : (uint32_t)(v42 - 2))) {
            for (;;) {
                v119 = v43 + 1;
                *(uint32_u *)shadow_1 = v119;
                v120 = *(uint16_u *)(v30 + ((int64_t)v119 << 1));
                if (v120 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v120 & 0x3f)) & 1)) {
                    v43 = v119;
                    break;
                } else {
                    v43 = v119;
                }
            }
        }
        *(uint64_u *)local_c0 = 0;
        v121 = local_c8;
        if (v121 != 0) {
            sub_140324820(v121) /* likely */;
            local_c8 = 0;
        }
    }
L_b194:
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return (uint64_t)v35;
}
