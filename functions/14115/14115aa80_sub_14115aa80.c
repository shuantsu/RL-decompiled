/* sub_14115aa80 @ 0x14115aa80
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:444
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::Alloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:444, in 4 functions)
 * 2990 bytes, 98 blocks, 706 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa5c0
 * calls:
 *   0x14115abe6 sub_1411236e0
 *   0x14115ac00 (indirect)
 *   0x14115ac15 sub_141124330
 *   0x14115ac40 sub_141123040
 *   0x14115acaa sub_14116b0e0
 *   0x14115ad0f sub_14116db40
 *   0x14115adcc sub_14116b0e0
 *   0x14115ae00 sub_14116b0e0
 *   0x14115ae0d (indirect)
 *   0x14115ae30 sub_141171e00
 *   0x14115ae44 sub_141171e00
 *   0x14115aee5 sub_14116db40
 *   0x14115aff9 sub_14116e700
 *   0x14115b05a sub_14116db40
 *   0x14115b120 sub_14116e700
 *   0x14115b18c sub_14116d9c0
 *   0x14115b2d5 sub_14116d9c0
 *   0x14115b34e sub_14116d9c0
 *   0x14115b360 (indirect)
 *   0x14115b3b1 memcpy (import)
 *   0x14115b3ed memcpy (import)
 *   0x14115b430 sub_1411207a0
 *   0x14115b43a sub_141123260
 *   0x14115b461 (indirect)
 *   0x14115b463 sub_141123240
 *   0x14115b50f memcpy (import)
 *   0x14115b534 memcpy (import)
 *   0x14115b572 (indirect)
 *   0x14115b57a (indirect)
 *   0x14115b5bc (indirect)
 *   0x14115b5ef sub_1411237a0
 *   0x14115b5f9 (indirect)
 * structure: 48 ifs, 0 switches, 4 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f48860 "oo2::rrScopeArenaAlloc::Alloc"
 *   0x141f48880 "OODLE ERROR : newLZF chunk needs too much scratch!\n"
 *   0x141f488b8 "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 *   0x1423985ec g_1423985ec read 4
 * interface:
 *   signature: i64@rax sub_14115aa80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115aa80_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_3) == 8, "");

struct s_14115aa80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[28];
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[2];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_32) == 176, "");

struct s_14115aa80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_33) == 76, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14115aa80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_34) == 128, "");

struct s_14115aa80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_35) == 32, "");

struct s_14115aa80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_36) == 120, "");

struct s_14115aa80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115aa80_37) == 72, "");

struct s_1411237a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14115aa80 sub_14115aa80 (2990 bytes)
// likely: the result (heuristic)
uint64_t sub_14115aa80(uint64_t a1, void *a2, uint64_t a3, struct s_14115aa80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14115aa80_32 *v1;
    int32_t v2, v25, v29, v35, v69, v70, v73, v74;
    void *v3, *v17, *v18, *v22, *v26, *v36, *v38, *v40, *v42, *v43, *v47, *v52, *v53, *v57, *v64, *v65,
        *v72, *v77, *v80;
    struct s_14115aa80_33 *v4;
    uint32_t v5, v23, v27, v71;
    uint8_t v6, v30;
    struct s_1411236e0_0 *v7;
    uint64_t v8, v9, v11, v12, v19, v21, v24, v31, v32, v39, v41, v46, v56, v58, v59, v60, v61, v66, v68,
        v75, v78, v81, v82, v83, v89, v90;
    float v10, v16, v28, v34, v51, v63, v86, v87;
    int64_t v13, v14, v15, v20, v33, v37, v44, v45, v48, v49, v50, v54, v67, v76, v79;
    uint16_t v55;
    uint128_t v62, v85, v88;
    struct s_14115aa80_36 *v84;
    struct s_1411237a0_0 *v91;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    local_98 = 0xfffffffffffffffe;
    v1 = (struct s_14115aa80_32 *)a8;
    v2 = v1->f0x78_32;
    v3 = (void *)v1->f0x80_64;
    v4 = (struct s_14115aa80_33 *)a6;
    v5 = v4->f0x0_32;
    local_110 = v5;
    if (v5 == 11 || (int32_t)v4->f0x4_32 < -3) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    *(uint8_t *)&a8 = v6;
    v7 = *(ptr_u *)a7;
    local_f0 = (uint64_t)v7;
    v8 = v1->f0x30_64;
    v9 = v1->f0x28_64;
    local_d0 = v8 - v9;
    if (v8 != v9 || (v6 == 0 && v1->f0x18_64 != 0 && *(int32_u *)&g_1423985ec > 5)) {
        local_d8 = 0;
        if (a9 == 0) {
            local_d8 = 8;
            a4->f0x0_64 = *(uint64_u *)v3;
            a4 = (void *)a4 + 8;
        }
        v10 = v4->f0x44_f32;
        local_114 = v4->f0x48_32;
        *(uint32_u *)&a7 = v4->f0x4_32;
        local_108 = v4->f0x8_64;
        local_118 = 0x4e800000;
        v11 = v1->f0x10_64;
        v12 = v1->f0x8_64;
        v13 = v11 - v12;
        *(uint64_u *)local_100 = v13;
        v14 = v1->f0x20_64 - v1->f0x18_64;
        local_e0 = v14;
        local_e8 = 0xffffffffffffffff;
        v15 = v13 + 3;
        v16 = (float)v15;
        *(uint128_u *)local_c0 = 0;
        local_b0 = 0;
        if (v6 != 0) {
            local_c8 = *(uint64_u *)&local_c0[8];
            v17 = NULL;
            v18 = NULL;
        } else {
            *(ptr_u *)local_c0 = v7;
            local_b0 = 2048;
            if (v7 == NULL) {
                v18 = (void *)((fn_t)*(uint64_u *)&g_142398520)(2048, 16, a2, v15) /* likely */;
                local_c8 = (uint64_t)v18;
                if (v18 == NULL) {
                    sub_141124330(2048);
                }
                *(ptr_u *)&local_c0[8] = v18;
            } else {
                v18 = (void *)sub_1411236e0(v7, 2048, 0);
                local_c8 = (uint64_t)v18;
                *(ptr_u *)&local_c0[8] = v18;
            }
            if (v18 == NULL) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v14 = local_e0;
            v6 = a8;
            a2 = (void *)shadow_1;
            v17 = v18 + 1024;
        }
        if (v11 == v12) {
            if (v14 >= 1) {
                *(uint64_u *)local_100 = v14;
                *(uint32_u *)a2 = 0;
                sub_14116b0e0(v1->f0x18_64, v14, v17, 256, 0);
                v19 = a5;
                v20 = sub_14116db40(a4, v19, v1->f0x18_64, local_e0, v17, local_114, v10, local_108, &local_118, 0x53800000, local_f0, (uint32_t)a7);
                if (v20 < 0 || v20 > (int64_t)local_e0) {
                    v21 = v2 + 1;
                    goto L_b92;
                }
                v22 = (void *)shadow_2;
                if (v22 == NULL) {
                    v23 = 0x53800000;
                    goto L_b49;
                }
                v24 = 8;
                do {
                    *(uint128_u *)v22 = *(uint128_u *)v17;
                    *(uint128_u *)(v22 + 16) = *(uint128_u *)(v17 + 16);
                    *(uint128_u *)(v22 + 32) = *(uint128_u *)(v17 + 32);
                    *(uint128_u *)(v22 + 48) = *(uint128_u *)(v17 + 48);
                    *(uint128_u *)(v22 + 64) = *(uint128_u *)(v17 + 64);
                    *(uint128_u *)(v22 + 80) = *(uint128_u *)(v17 + 80);
                    *(uint128_u *)(v22 + 96) = *(uint128_u *)(v17 + 96);
                    *(uint128_u *)(v22 + 112) = *(uint128_u *)(v17 + 112);
                    v17 = v17 + 128;
                    v22 = v22 + 128;
                    v24 = v24 - 1;
                } while (v24 != 0);
                v22 = (void *)shadow_2;
                v23 = 0x53800000;
                goto L_b49;
            }
        }
        if (v6 != 0 || v13 < 32) {
            local_e8 = v15;
            local_118 = as_u32(v16);
            *(uint32_u *)a2 = 1;
            v19 = a5;
            if (v6 == 0) {
                sub_14116e700(a4, v19, v1->f0x8_64, v13);
                v22 = (void *)shadow_2;
            } else {
                a4->f0x0_8 = (uint8_t)((uint64_t)v13 >> 16);
                a4->f0x1_8 = (uint8_t)((uint64_t)v13 >> 8);
                a4->f0x2_8 = v13;
                v22 = (void *)shadow_2;
            }
        } else {
            sub_14116b0e0(v1->f0x8_64, v13, v18, 256, v6);
            v25 = a7;
            *(uint8_t *)&a8 = v25 > 5;
            v26 = (void *)v1->f0x18_64;
            if (v26 == NULL) {
                v27 = v25;
                local_118 = 0x4e800000;
            } else {
                sub_14116b0e0(v26, v13, v17, 256, 0);
                v28 = as_f32((uint32_t)((fn_t)*(uint64_u *)(local_108 + 120))(v13) /* likely */) * v10;
                v29 = a7;
                if (v29 > 5) {
                    v30 = a8;
                    v27 = v29;
                } else {
                    v31 = sub_141171e00(v18, 256, (uint32_t)v13);
                    v32 = sub_141171e00(v17, 256, *(uint32_u *)local_100);
                    v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31)) * 0.125f > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)) * 0.125f + v28;
                    v27 = a7;
                    v13 = *(uint64_u *)local_100;
                }
                if (v30 == 0) {
                    local_118 = 0x4e800000;
                } else {
                    *(uint32_u *)shadow_1 = 0;
                    v33 = sub_14116db40(a4, a5, v1->f0x18_64, v13, v17, local_114, v10, local_108, &local_118, 0x53800000, local_f0, v27);
                    local_e8 = v33;
                    v34 = v28 + as_f32(local_118);
                    local_118 = as_u32(v34);
                    v35 = a7;
                    if (v33 < 0) {
                        v27 = v35;
                        local_118 = 0x4e800000;
                    } else if (v33 >= v13) {
                        v27 = v35;
                        local_118 = 0x4e800000;
                    } else if (v34 > v16) {
                        v27 = v35;
                        local_118 = 0x4e800000;
                    } else {
                        if (v35 <= 5) {
                            v36 = (void *)shadow_1;
                            goto L_b43;
                        }
                        v27 = v35;
                    }
                }
            }
            v37 = sub_14116db40(a4, a5, v1->f0x8_64, v13, v18, local_114, v10, local_108, &local_118, 0x53800000, local_f0, v27);
            if (v37 < 1) {
                v36 = (void *)shadow_1;
            } else {
                local_e8 = v37;
                v36 = (void *)shadow_1;
                *(uint32_u *)v36 = 1;
            }
        L_b43:
            v22 = (void *)shadow_2;
            if (v22 != NULL) {
                if (*(uint32_u *)v36 != 1) {
                    v38 = v22;
                    v39 = 8;
                    do {
                        *(uint128_u *)v38 = *(uint128_u *)v17;
                        *(uint128_u *)(v38 + 16) = *(uint128_u *)(v17 + 16);
                        *(uint128_u *)(v38 + 32) = *(uint128_u *)(v17 + 32);
                        *(uint128_u *)(v38 + 48) = *(uint128_u *)(v17 + 48);
                        *(uint128_u *)(v38 + 64) = *(uint128_u *)(v17 + 64);
                        *(uint128_u *)(v38 + 80) = *(uint128_u *)(v17 + 80);
                        *(uint128_u *)(v38 + 96) = *(uint128_u *)(v17 + 96);
                        *(uint128_u *)(v38 + 112) = *(uint128_u *)(v17 + 112);
                        v17 = v17 + 128;
                        v38 = v38 + 128;
                        v39 = v39 - 1;
                    } while (v39 != 0);
                } else {
                    v40 = v22;
                    v41 = 8;
                    do {
                        *(uint128_u *)v40 = *(uint128_u *)v18;
                        *(uint128_u *)(v40 + 16) = *(uint128_u *)(v18 + 16);
                        *(uint128_u *)(v40 + 32) = *(uint128_u *)(v18 + 32);
                        *(uint128_u *)(v40 + 48) = *(uint128_u *)(v18 + 48);
                        *(uint128_u *)(v40 + 64) = *(uint128_u *)(v18 + 64);
                        *(uint128_u *)(v40 + 80) = *(uint128_u *)(v18 + 80);
                        *(uint128_u *)(v40 + 96) = *(uint128_u *)(v18 + 96);
                        *(uint128_u *)(v40 + 112) = *(uint128_u *)(v18 + 112);
                        v18 = v18 + 128;
                        v40 = v40 + 128;
                        v41 = v41 - 1;
                    } while (v41 != 0);
                }
            }
            v19 = a5;
        }
        v20 = local_e8;
        if (v20 < 0) {
            v21 = v2;
            goto L_b92;
        }
        v23 = 0x53800000;
        v14 = v13;
    L_b49:
        v42 = (void *)a4 + v20;
        local_f8 = 0x4e800000;
        v43 = (void *)v1->f0x28_64;
        if (local_110 != 11) {
            v44 = sub_14116d9c0(v42, v19, v43, local_d0, local_114, v10, local_108, &local_f8, v23, local_f0, (uint32_t)a7, v22 == NULL ? 0 : (uint64_t)v22 + 1024);
        } else {
            v45 = local_d0;
            local_f8 = as_u32((float)v45 + 3.0f);
            v44 = sub_14116e700(v42, v19, v43, v45);
        }
        if (v44 < 0) {
            v21 = v2;
        } else {
            v46 = (uint64_t)v42 + v44;
            local_a0 = v46;
            if ((int64_t)(v19 - v46) < 17) {
                v21 = v2;
            } else {
                if (v2 >= 65537) {
                    *(uint16_u *)v46 = v1->f0xa4_16;
                    v46 = v46 + 2;
                }
                v47 = (void *)v1->f0x38_64;
                v48 = v1->f0x40_64 - (uint64_t)v47;
                v49 = v48 - (v48 >> 63);
                v50 = v49 >> 1;
                v51 = (float)v48;
                if (local_110 == 11 || v50 < 32 || *(int32_u *)&g_1423985ec < 4) {
                    v14 = *(uint64_u *)local_100;
                } else {
                    v52 = (void *)v1->f0x0_64;
                    local_e8 = v50 + (uint64_t)v52;
                    v53 = v52;
                    v54 = v50;
                    do {
                        v55 = *(uint16_u *)v47;
                        *(uint8_t *)(v53 + v50) = v55;
                        *(uint8_t *)v53 = (uint8_t)(v55 >> 8);
                        v47 = v47 + 2;
                        v53 = v53 + 1;
                        v54 = v54 - 1;
                    } while (v54 != 0);
                    v56 = v1->f0x38_64;
                    local_110 = 0x4e800000;
                    *(uint32_u *)&a8 = 0x4e800000;
                    v57 = (void *)(v1->f0x0_64 + (v50 << 1));
                    local_e0 = (uint64_t)v57;
                    v58 = shadow_2;
                    v59 = sub_14116d9c0(v57, v56, v52, v50, local_114, v10, local_108, &local_110, v23, local_f0, (uint32_t)a7, v58 == 0 ? 0 : v58 + 3072);
                    *(uint64_u *)local_100 = v59;
                    v60 = shadow_2;
                    v61 = sub_14116d9c0(local_e0 + v59, v56, local_e8, v50, local_114, v10, local_108, &a8, v23, local_f0, (uint32_t)a7, v60 == 0 ? 0 : v60 + 2048);
                    v62 = ((fn_t)*(uint64_u *)(local_108 + 24))(v50) /* likely */;
                    v63 = as_f32((uint32_t)a8) + as_f32(local_110) + as_f32((uint32_t)v62) * v10;
                    if (v51 > v63) {
                        v48 = *(uint64_u *)local_100 + v61;
                        if (v48 + 2 >= (int64_t)(a5 - v46)) {
                            v21 = v2;
                            goto L_b92;
                        }
                        *(uint16_u *)v46 = 0xffff;
                        v64 = (void *)(v46 + 2);
                        memcpy(v64, local_e0, v48) /* likely */;
                        goto L_b76;
                    }
                }
                if (v48 + 2 >= (int64_t)(a5 - v46)) {
                    v21 = v2;
                    goto L_b92;
                }
                *(uint16_u *)v46 = (uint16_t)((uint64_t)v49 >> 1);
                v64 = (void *)(v46 + 2);
                memcpy(v64, v1->f0x38_64, v48) /* likely */;
                v63 = v51;
            L_b76:
                v65 = v64 + v48;
                v66 = (int32_t)(v1->f0xac_32 + v1->f0xa8_32);
                a7 = v66;
                v67 = local_d0 + 0xd044 + ((v66 + v50) << 2) + v14;
                if (v67 <= (int64_t)sub_1411207a0(*(uint32_u *)a6, (int64_t)v2)) {
                    v68 = a5;
                    if ((int64_t)(v68 - (uint64_t)v65) < 8) {
                        v21 = v2;
                    } else {
                        v69 = v1->f0xa8_32;
                        v70 = v1->f0xac_32;
                        v71 = ((v69 < 4095 ? v69 : 4095) << 12) | (v70 < 4095 ? v70 : 4095);
                        *(uint8_t *)v65 = v71;
                        *(uint8_t *)(v65 + 1) = (uint8_t)(v71 >> 8);
                        *(uint8_t *)(v65 + 2) = (uint8_t)(v71 >> 16);
                        v72 = v65 + 3;
                        v73 = v1->f0xa8_32;
                        if (v73 >= 4095) {
                            *(uint16_u *)v72 = v73;
                            v72 = v65 + 5;
                        }
                        v74 = v1->f0xac_32;
                        if (v74 >= 4095) {
                            *(uint16_u *)v72 = v74;
                            v72 = v72 + 2;
                        }
                        v75 = v1->f0x48_64;
                        v76 = v1->f0x50_64 - v75;
                        if (v76 >= (int64_t)(v68 - (uint64_t)v72)) {
                            v21 = v2;
                        } else {
                            memcpy(v72, v75, v76) /* likely */;
                            v77 = v72 + v76;
                            v78 = v1->f0x58_64;
                            v79 = v1->f0x60_64 - v78;
                            if (v79 >= (int64_t)(v68 - (uint64_t)v77)) {
                                v21 = v2;
                            } else {
                                memcpy(v77, v78, v79) /* likely */;
                                v80 = v77 + v79;
                                v21 = (uint64_t)v80 - shadow_3;
                                if ((int64_t)v21 >= v2) {
                                    v21 = v2;
                                } else {
                                    v81 = (uint64_t)v80 - v48 - local_a0;
                                    v82 = (int32_t)v1->f0x70_32;
                                    v83 = local_d0;
                                    v84 = (struct s_14115aa80_36 *)local_108;
                                    if (*(uint32_u *)a6 != 9) {
                                        v85 = ((fn_t)v84->f0x68_64)((int64_t)v2, v83, v82, v14) /* likely */;
                                    } else {
                                        v85 = ((fn_t)v84->f0x70_64)((int64_t)v2, v83, v82) /* likely */;
                                    }
                                    v86 = as_f32((uint32_t)v85) * v10 + (float)(int64_t)v81;
                                    v87 = as_f32(local_f8) + as_f32(local_118) + v86 + v63 + (float)(int32_t)local_d8;
                                    v88 = ((fn_t)*(uint64_u *)(local_108 + 64))(a7, insert128(v85, as_u32(v86), 0, 32)) /* likely */;
                                    *(float_u *)shadow_0 = as_f32((uint32_t)v88) * v10 + v87;
                                }
                            }
                        }
                    }
                } else {
                    sub_141123260();
                    v89 = *(uint64_u *)&g_142398538;
                    if (v89 != 0) {
                        ((fn_t)v89)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", 2464, "OODLE ERROR : newLZF chunk needs too much scratch!\n") /* likely */;
                    }
                    sub_141123240();
                    v21 = v2;
                }
            }
        }
    L_b92:
        v90 = local_c8;
        if (v90 != 0) {
            v91 = *(ptr_u *)local_c0;
            if (v91 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v90) /* likely */;
            } else {
                sub_1411237a0(v91, v90, local_b0);
            }
        }
    } else {
        v21 = v2;
    }
    return v21;
}
