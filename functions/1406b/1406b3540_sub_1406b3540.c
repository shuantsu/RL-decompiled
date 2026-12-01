/* sub_1406b3540 @ 0x1406b3540
 * 2826 bytes, 127 blocks, 712 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b35d6 sub_140828230
 *   0x1406b35ec (indirect)
 *   0x1406b35fc (indirect)
 *   0x1406b3635 (indirect)
 *   0x1406b368b sub_1409cd7d0
 *   0x1406b36a1 GetOutermost
 *   0x1406b36cd sub_140324c10
 *   0x1406b36f0 memcpy (import)
 *   0x1406b371f sub_140324c10
 *   0x1406b3742 memcpy (import)
 *   0x1406b3752 sub_1403c4d50
 *   0x1406b377a _wcsicmp (import)
 *   0x1406b37a5 sub_140398300
 *   0x1406b37d3 wcslen (import)
 *   0x1406b37fb sub_140324c10
 *   0x1406b3821 memcpy (import)
 *   0x1406b3849 sub_140398300
 *   0x1406b3877 wcslen (import)
 *   0x1406b389f sub_140324c10
 *   0x1406b38c5 memcpy (import)
 *   0x1406b38de sub_140324820
 *   0x1406b38ff sub_1402d2e70
 *   0x1406b394d sub_1409cd7d0
 *   0x1406b398e sub_1402d86e0
 *   0x1406b39fb sub_1403c4d50
 *   0x1406b3a0f sub_1406b84e0
 *   0x1406b3a39 sub_1403394e0
 *   0x1406b3a45 sub_14033a5e0
 *   0x1406b3a59 sub_1403bd850
 *   0x1406b3a90 sub_140398300
 *   0x1406b3ac7 sub_1402d7bd0
 *   0x1406b3aed sub_140324c10
 *   0x1406b3b16 memcpy (import)
 *   0x1406b3b31 sub_140324820
 *   0x1406b3b59 wcslen (import)
 *   0x1406b3b87 sub_140324c10
 *   0x1406b3ba3 memcpy (import)
 *   0x1406b3bad sub_14031ad80
 *   0x1406b3bc9 sub_140324820
 *   0x1406b3bf4 wcslen (import)
 *   0x1406b3c22 sub_140324c10
 *   0x1406b3c3e memcpy (import)
 *   0x1406b3c48 sub_14031ad80
 *   0x1406b3c62 sub_140324820
 *   0x1406b3c79 sub_140398300
 *   0x1406b3cb0 sub_1402d7bd0
 *   0x1406b3cd6 sub_140324c10
 *   0x1406b3cff memcpy (import)
 *   0x1406b3d16 sub_140324820
 *   0x1406b3d41 _wcsicmp (import)
 *   0x1406b3d6b sub_140398300
 *   0x1406b3d97 wcslen (import)
 *   0x1406b3dbf sub_140324c10
 *   0x1406b3de4 memcpy (import)
 *   0x1406b3dff sub_140324820
 *   0x1406b3e26 sub_140398300
 *   0x1406b3e54 wcslen (import)
 *   0x1406b3e7c sub_140324c10
 *   0x1406b3ea2 memcpy (import)
 *   0x1406b3ebb sub_140324820
 *   0x1406b3ed4 sub_1402d2e70
 *   0x1406b3f2a sub_1409cd7d0
 *   0x1406b3f47 sub_140324820
 *   0x1406b3f5d sub_1402d86e0
 *   0x1406b3f8a sub_1402e9ce0
 *   0x1406b3fa5 (indirect)
 *   0x1406b3fbf sub_140324820
 *   0x1406b3fda sub_140324820
 *   0x1406b3ff5 sub_140324820
 *   0x1406b4005 sub_1402d3ad0
 *   0x1406b401e __security_check_cookie
 * structure: 62 ifs, 0 switches, 1 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c6c188 u"Level streaming"
 *   0x141c6c1a8 u"->  %s"
 *   0x141c6c1b8 u"    %s"
 *   0x141c6c1c8 u" - %4.1f sec"
 *   0x141c6c1e8 u" - %3i %%"
 *   0x141c6c200 u"->  %s"
 *   0x141c6c210 u"    %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422c4260 g_1422c4260 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd514 g_1424fd514 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1406b3540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b3540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_32) == 200, "");

struct s_1406b3540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_33) == 200, "");

struct s_1406b3540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_34) == 200, "");

struct s_1406b3540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_35) == 160, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b3540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_36) == 60, "");

struct s_1406b3540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_37) == 200, "");

struct s_1406b3540_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_38) == 28, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406b3540_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_39) == 128, "");

struct s_1406b3540_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_40) == 200, "");

struct s_1406b3540_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_41) == 56, "");

struct s_1406b3540_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b3540_42) == 200, "");

// 0x1406b3540 sub_1406b3540 (2826 bytes)
// likely: the result (heuristic)
int32_t sub_1406b3540(void *a1, struct s_1409cd830_0 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v7, v14, v16, v30, v40, v42, v43, v44, v56, v59, v61, v62, v63;
    uint32_t v2, v10, v12, v17, v23, v28, v29, v34, v39, v58, v67, v73, v79;
    void *v3, *v8, *v19, *v20, *v24, *v25, *v35, *v36, *v48, *v53, *v68, *v69, *v70, *v74, *v75, *v76,
        *v82;
    uint128_t v4, v9;
    float v5, v6, v38, v51;
    struct s_1406b3540_36 *v11;
    uint64_t v13, v15, v18, v21, v26, v31, v32, v33, v45, v46, v47, v49, v50, v52, v54, v55, v57, v64,
        v65, v66, v71, v77, v80, v83, v84, v85;
    bool v22, v27, v41, v60, v72, v78;
    struct s_1406b3540_39 *v37;
    struct s_1406b3540_41 *v81;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8;
    uint16_t local_1b7;
    uint8_t local_1b5;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;

    v1 = a4;
    local_f8 = (uint64_t)a2;
    if (*(uint32_u *)&g_1424fd514 == 0) {
        v2 = v1;
        return v1 >= (int32_t)v2 ? (uint32_t)v1 : v2;
    }
    *(ptr_u *)local_1a0 = &local_d8;
    local_d8 = 0;
    local_d0 = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    sub_140828230(&local_d8, &local_198);
    v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    v4 = VCALL(v3, 81)(v3) /* likely */;
    v5 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a1, 2)(a1) /* likely */ / 1280.0f;
    v6 = v5 * 12.0f;
    v7 = f32_to_i32_trunc(v6);
    *(uint32_u *)local_1a0 = v7;
    v8 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    VCALL(v8, 80)(v8, v5, v6) /* likely */;
    v9 = v_sitof32x4((uint128_t)a3);
    sub_1409cd7d0(a2, v9, v_sitof32x4((uint128_t)a4), u"Level streaming", *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), &g_1422b1520, 0x3f800000, 0x3f800000);
    v10 = a4 + v7;
    v11 = (struct s_1406b3540_36 *)GetOutermost(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152));
    if (v11 != NULL) {
        if (v11->f0x38_32 != -1) {
            sub_1403c4d50((void *)v11 + 72, &local_1c8);
            v12 = *(uint32_u *)local_1c0;
        } else {
            local_1c8 = 0;
            *(uint32_u *)local_1c0 = 16;
            *(uint32_u *)&local_1c0[4] = 16;
            v13 = sub_140324c10(0, 32, 8) /* likely */;
            local_1c8 = v13;
            v14 = *(uint32_u *)local_1c0;
            if (v14 == 0) {
                v12 = v14;
            } else {
                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                v12 = *(uint32_u *)local_1c0;
            }
        }
    } else {
        local_1c8 = 0;
        *(uint32_u *)local_1c0 = 5;
        *(uint32_u *)&local_1c0[4] = 5;
        v15 = sub_140324c10(0, 10, 8) /* likely */;
        local_1c8 = v15;
        v16 = *(uint32_u *)local_1c0;
        if (v16 == 0) {
            v12 = v16;
        } else {
            memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
            v12 = *(uint32_u *)local_1c0;
        }
    }
    v17 = (uint32_t)_wcsicmp(*(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0, v12 != 0 ? local_1c8 : (uint64_t)&g_141a682c0) /* likely */;
    if (v17 != 0) {
        sub_140398300(&local_1b0, u"    %s", *(uint32_u *)local_1c0 != 0 ? local_1c8 : (uint64_t)&g_141a682c0) /* likely */;
        v18 = local_1b0;
        v19 = (void *)(*(uint32_u *)local_1a8 != 0 ? v18 : (uint64_t)&g_141a682c0);
        v20 = (void *)local_1c8;
        if (v20 != v19) {
            if (*(uint16_u *)v19 == 0) {
                v21 = 0;
            } else {
                v21 = (uint32_t)wcslen(v19) /* likely */ + 1;
            }
            *(uint32_u *)&local_1c0[4] = v21;
            *(uint32_u *)local_1c0 = v21;
            if (v20 == NULL) {
                if ((int32_t)v21 < 1) {
                    v22 = (uint32_t)v21 == 0;
                    goto L_b27;
                }
            }
            v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
            local_1c8 = (uint64_t)v20;
            v23 = *(uint32_u *)local_1c0;
            v22 = v23 == 0;
            v21 = v23;
            v18 = local_1b0;
        L_b27:
            if (!v22) {
                memcpy(v20, v19, (int64_t)(int32_t)v21 << 1) /* likely */;
                v18 = local_1b0;
            }
        }
        *(uint64_u *)local_1a8 = 0;
    } else {
        sub_140398300(&local_1b0, u"->  %s", *(uint32_u *)local_1c0 != v17 ? local_1c8 : (uint64_t)&g_141a682c0) /* likely */;
        v18 = local_1b0;
        v24 = (void *)(*(uint32_u *)local_1a8 != 0 ? v18 : (uint64_t)&g_141a682c0);
        v25 = (void *)local_1c8;
        if (v25 != v24) {
            if (*(uint16_u *)v24 == 0) {
                v26 = 0;
            } else {
                v26 = (uint32_t)wcslen(v24) /* likely */ + 1;
            }
            *(uint32_u *)&local_1c0[4] = v26;
            *(uint32_u *)local_1c0 = v26;
            if (v25 == NULL) {
                if ((int32_t)v26 < 1) {
                    v27 = (uint32_t)v26 == 0;
                    goto L_b17;
                }
            }
            v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
            local_1c8 = (uint64_t)v25;
            v28 = *(uint32_u *)local_1c0;
            v27 = v28 == 0;
            v26 = v28;
            v18 = local_1b0;
        L_b17:
            if (!v27) {
                memcpy(v25, v24, (int64_t)(int32_t)v26 << 1) /* likely */;
                v18 = local_1b0;
            }
        }
        *(uint64_u *)local_1a8 = 0;
    }
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    local_1b7 = 0x7f7f;
    local_1b8 = 127;
    local_1b5 = 255;
    sub_1402d2e70(&local_1b0, &local_1b8);
    sub_1409cd7d0(a2, v9, v_sitof32x4((uint128_t)v10), *(uint32_u *)local_1c0 != 0 ? local_1c8 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), &local_1b0, 0x3f800000, 0x3f800000);
    v29 = v10 + *(uint32_u *)local_1a0;
    local_138 = (uint64_t)&local_d8;
    local_130 = 0;
    local_12c = 1;
    local_128 = (uint64_t)local_c8;
    local_120 = 0xffffffff;
    local_11c = 0;
    local_118 = 0;
    if (*(uint32_u *)local_b0 == 0) {
        v30 = 0;
        v31 = (uint64_t)&local_d8;
    } else {
        sub_1402d86e0(&local_130);
        v30 = local_11c;
        v31 = local_138;
    }
    local_110 = (uint64_t)&local_d8;
    local_108 = (uint64_t)&local_d8;
    *(uint64_u *)local_100 = 0;
    v2 = v29;
    v32 = a3;
    for (;;) {
        if (v30 < 0 || v30 >= *(int32_u *)(local_128 + 24)) break;
        if ((int32_t)v2 > (int32_t)(*(uint32_u *)&g_1422c4260 - 30)) {
            v32 = (uint32_t)v32 + 250;
            v1 = v1 >= (int32_t)v2 ? (uint32_t)v1 : v2;
            v2 = v29;
        }
        v33 = (int64_t)v30 * 20;
        sub_1403c4d50(*(uint64_u *)v31 + v33, &local_1d8);
        v34 = *(uint32_u *)(*(uint64_u *)v31 + v33 + 8);
        sub_1406b84e0(&local_1b8, v34);
        v35 = (void *)(*(uint32_u *)local_1d0 != 0 ? local_1d8 : (uint64_t)&g_141a682c0);
        v36 = *(ptr_u *)&g_1423de380;
        if (v36 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v36 = *(ptr_u *)&g_1423de380;
        }
        v37 = (struct s_1406b3540_39 *)sub_1403bd850(v36, 0, v35, 0);
        if (v37 != NULL) {
            v38 = v37->f0x7c_f32;
            if (v38 > 0.0f && v34 != 0) {
                sub_140398300(&local_168, u" - %4.1f sec", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v38))) /* likely */;
                v39 = *(uint32_u *)local_160;
                if (v39 != 0) {
                    v40 = *(uint32_u *)local_1d0;
                    v41 = v40 == 0;
                    v42 = v40 + (v41 ? v39 : v39 - 1);
                    *(uint32_u *)local_1d0 = v42;
                    v43 = *(uint32_u *)&local_1d0[4];
                    if (v42 <= v43) {
                        v44 = v39;
                        v45 = local_1d8;
                    } else {
                        v46 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 2);
                        *(uint32_u *)&local_1d0[4] = v46;
                        v45 = local_1d8;
                        if (v45 != 0 || (int32_t)v46 > 0) {
                            v45 = sub_140324c10(v45, (uint32_t)(v46 << 1), 8) /* likely */;
                            local_1d8 = v45;
                            v44 = *(uint32_u *)local_160;
                        } else {
                            v44 = *(uint32_u *)local_160;
                        }
                    }
                    memcpy(v45 + ((int64_t)(v41 ? v40 : v40 - 1) << 1), local_168, (int64_t)v44 << 1) /* likely */;
                }
                *(uint64_u *)local_160 = 0;
                v47 = local_168;
                if (v47 == 0) goto L_b89;
                sub_140324820(v47) /* likely */;
                local_168 = 0;
                goto L_b89;
            }
        }
        if (*(uint32_u *)local_1d0 == 0) {
            v48 = (void *)&g_141a682c0;
            v49 = 0;
        } else {
            v48 = (void *)local_1d8;
            if (v48 == NULL) {
                v49 = 0;
            } else if (*(uint16_u *)v48 == 0) {
                v49 = 0;
            } else {
                v49 = (uint32_t)wcslen(v48) /* likely */ + 1;
            }
        }
        local_188 = 0;
        *(uint32_u *)local_180 = v49;
        *(uint32_u *)&local_180[4] = v49;
        if ((int32_t)v49 < 1) {
            v50 = 0;
        } else {
            v50 = sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
            local_188 = v50;
            v49 = *(uint32_u *)local_180;
        }
        if ((uint32_t)v49 != 0) {
            memcpy(v50, v48, (int64_t)(int32_t)v49 << 1) /* likely */;
        }
        v51 = as_f32((uint32_t)sub_14031ad80(&local_188));
        *(uint64_u *)local_180 = 0;
        v52 = local_188;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
            local_188 = 0;
        }
        if (v51 >= 0.0f) {
            if (*(uint32_u *)local_1d0 == 0) {
                v53 = (void *)&g_141a682c0;
                v54 = 0;
            } else {
                v53 = (void *)local_1d8;
                if (v53 == NULL) {
                    v54 = 0;
                } else if (*(uint16_u *)v53 == 0) {
                    v54 = 0;
                } else {
                    v54 = (uint32_t)wcslen(v53) /* likely */ + 1;
                }
            }
            local_178 = 0;
            *(uint32_u *)local_170 = v54;
            *(uint32_u *)&local_170[4] = v54;
            if ((int32_t)v54 < 1) {
                v55 = 0;
            } else {
                v55 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
                local_178 = v55;
                v54 = *(uint32_u *)local_170;
            }
            if ((uint32_t)v54 != 0) {
                memcpy(v55, v53, (int64_t)(int32_t)v54 << 1) /* likely */;
            }
            v56 = f32_to_i32_trunc(as_f32((uint32_t)sub_14031ad80(&local_178)));
            *(uint64_u *)local_170 = 0;
            v57 = local_178;
            if (v57 != 0) {
                sub_140324820(v57) /* likely */;
                local_178 = 0;
            }
            sub_140398300(&local_158, u" - %3i %%", (uint32_t)v56) /* likely */;
            v58 = *(uint32_u *)local_150;
            if (v58 != 0) {
                v59 = *(uint32_u *)local_1d0;
                v60 = v59 == 0;
                v61 = v59 + (v60 ? v58 : v58 - 1);
                *(uint32_u *)local_1d0 = v61;
                v62 = *(uint32_u *)&local_1d0[4];
                if (v61 <= v62) {
                    v63 = v58;
                    v64 = local_1d8;
                } else {
                    v65 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 2);
                    *(uint32_u *)&local_1d0[4] = v65;
                    v64 = local_1d8;
                    if (v64 != 0 || (int32_t)v65 > 0) {
                        v64 = sub_140324c10(v64, (uint32_t)(v65 << 1), 8) /* likely */;
                        local_1d8 = v64;
                        v63 = *(uint32_u *)local_150;
                    } else {
                        v63 = *(uint32_u *)local_150;
                    }
                }
                memcpy(v64 + ((int64_t)(v60 ? v59 : v59 - 1) << 1), local_158, (int64_t)v63 << 1) /* likely */;
            }
            *(uint64_u *)local_150 = 0;
            v66 = local_158;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
                local_158 = 0;
            }
        }
    L_b89:
        v67 = (uint32_t)_wcsicmp(*(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0, *(uint32_u *)local_1d0 != 0 ? local_1d8 : (uint64_t)&g_141a682c0) /* likely */;
        if (v67 != 0) {
            sub_140398300(&local_1b0, u"    %s", *(uint32_u *)local_1d0 != 0 ? local_1d8 : (uint64_t)&g_141a682c0) /* likely */;
            v68 = (void *)local_1b0;
            v69 = *(uint32_u *)local_1a8 != 0 ? v68 : (void *)&g_141a682c0;
            v70 = (void *)local_1d8;
            if (v70 != v69) {
                if (*(uint16_u *)v69 == 0) {
                    v71 = 0;
                } else {
                    v71 = (uint32_t)wcslen(v69) /* likely */ + 1;
                }
                *(uint32_u *)&local_1d0[4] = v71;
                *(uint32_u *)local_1d0 = v71;
                if (v70 == NULL) {
                    if ((int32_t)v71 < 1) {
                        v72 = (uint32_t)v71 == 0;
                        goto L_b108;
                    }
                }
                v70 = (void *)sub_140324c10(v70, (uint32_t)(v71 << 1), 8) /* likely */;
                local_1d8 = (uint64_t)v70;
                v73 = *(uint32_u *)local_1d0;
                v72 = v73 == 0;
                v71 = v73;
                v68 = (void *)local_1b0;
            L_b108:
                if (!v72) {
                    memcpy(v70, v69, (int64_t)(int32_t)v71 << 1) /* likely */;
                    v68 = (void *)local_1b0;
                }
            }
            *(uint64_u *)local_1a8 = 0;
            if (v68 != NULL) {
                sub_140324820(v68) /* likely */;
                local_1b0 = 0;
            }
        } else {
            sub_140398300(&local_148, u"->  %s", *(uint32_u *)local_1d0 != v67 ? local_1d8 : (uint64_t)&g_141a682c0) /* likely */;
            v74 = (void *)local_148;
            v75 = *(uint32_u *)local_140 != 0 ? v74 : (void *)&g_141a682c0;
            v76 = (void *)local_1d8;
            if (v76 != v75) {
                if (*(uint16_u *)v75 == 0) {
                    v77 = 0;
                } else {
                    v77 = (uint32_t)wcslen(v75) /* likely */ + 1;
                }
                *(uint32_u *)&local_1d0[4] = v77;
                *(uint32_u *)local_1d0 = v77;
                if (v76 == NULL) {
                    if ((int32_t)v77 < 1) {
                        v78 = (uint32_t)v77 == 0;
                        goto L_b97;
                    }
                }
                v76 = (void *)sub_140324c10(v76, (uint32_t)(v77 << 1), 8) /* likely */;
                local_1d8 = (uint64_t)v76;
                v79 = *(uint32_u *)local_1d0;
                v78 = v79 == 0;
                v77 = v79;
                v74 = (void *)local_148;
            L_b97:
                if (!v78) {
                    memcpy(v76, v75, (int64_t)(int32_t)v77 << 1) /* likely */;
                    v74 = (void *)local_148;
                }
            }
            *(uint64_u *)local_140 = 0;
            if (v74 != NULL) {
                sub_140324820(v74) /* likely */;
                local_148 = 0;
            }
        }
        sub_1402d2e70(local_f0, &local_1b8);
        sub_1409cd7d0(local_f8, v_sitof32x4((uint128_t)(uint32_t)(v32 + 4)), v_sitof32x4((uint128_t)v2), *(uint32_u *)local_1d0 != 0 ? local_1d8 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_f0, 0x3f800000, 0x3f800000);
        v2 = v2 + *(uint32_u *)local_1a0;
        *(uint64_u *)local_1d0 = 0;
        v80 = local_1d8;
        if (v80 != 0) {
            sub_140324820(v80) /* likely */;
            local_1d8 = 0;
        }
        local_120 = local_120 & ~local_12c;
        sub_1402d86e0(&local_130);
        v30 = local_11c;
        v31 = local_138;
    }
    if (*(uint32_u *)local_100 != 0 && *(uint32_u *)&local_100[4] != 0) {
        v81 = (struct s_1406b3540_41 *)local_108;
        sub_1402e9ce0(v81, v81->f0x8_32 - v81->f0x34_32, 1);
    }
    v82 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    VCALL(v82, 80)(v82, v4) /* likely */;
    *(uint64_u *)local_1c0 = 0;
    v83 = local_1c8;
    if (v83 != 0) {
        sub_140324820(v83) /* likely */;
        local_1c8 = 0;
    }
    *(uint64_u *)local_190 = 0;
    v84 = local_198;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
        local_198 = 0;
    }
    local_90 = 0;
    v85 = local_98;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
        local_98 = 0;
    }
    sub_1402d3ad0(&local_d8);
    return v1 >= (int32_t)v2 ? (uint32_t)v1 : v2;
}
