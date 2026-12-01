/* sub_140ff53b0 @ 0x140ff53b0
 * 2163 bytes, 139 blocks, 558 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff53fa sub_14102bac0
 *   0x140ff541e (indirect)
 *   0x140ff542f (indirect)
 *   0x140ff5465 sub_141004750
 *   0x140ff54b9 (indirect)
 *   0x140ff54f5 sub_141000510
 *   0x140ff5502 sub_140ff4870
 *   0x140ff562b sub_1410276c0
 *   0x140ff56b4 sub_1410278b0
 *   0x140ff5728 sub_141022c80
 *   0x140ff5797 sub_141022c20
 *   0x140ff57a1 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff57ee sub_141022f30
 *   0x140ff5832 sub_141022df0
 *   0x140ff585d (indirect)
 *   0x140ff58b0 sub_14100f460
 *   0x140ff593f (indirect)
 *   0x140ff5988 (indirect)
 *   0x140ff59b4 (indirect)
 *   0x140ff59b9 (indirect)
 *   0x140ff59ce (indirect)
 *   0x140ff59de sub_141029010
 *   0x140ff5a04 sub_14104e2e0
 *   0x140ff5a29 sub_1410299f0
 *   0x140ff5a3e sub_141029cd0
 *   0x140ff5a8d sub_1404dc7a0
 *   0x140ff5aa0 sub_1410276b0
 *   0x140ff5ae8 (indirect)
 *   0x140ff5af3 (indirect)
 *   0x140ff5afb void AK::MemoryMgr::Free(int, void*)
 *   0x140ff5b12 sub_141022c20
 *   0x140ff5b1c void AK::MemoryMgr::Free(int, void*)
 *   0x140ff5b50 sub_140fe3150
 *   0x140ff5b8f (indirect)
 *   0x140ff5c01 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 69 ifs, 0 switches, 2 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x1425188fc g_1425188fc read 4
 *   0x142518908 g_142518908 read|write 4
 *   0x142518910 g_142518910 read|write 8
 *   0x142518918 g_142518918 read|write 8
 *   0x142518990 g_142518990 read 8
 *   0x142518998 g_142518998 read 4
 *   0x1425189a0 g_1425189a0 read 2
 * interface:
 *   signature: i32@rax sub_140ff53b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h */

struct s_140ff53b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_140ff53b0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140ff53b0_37 * */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140ff53b0_39 * */
    uint8_t _pad_0x90[608];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_2) == 753, "");

struct s_140ff53b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_1) == 28, "");

struct s_140ff53b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff53b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_32) == 16, "");

struct s_140ff53b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_33) == 8, "");

struct s_140ff53b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_3456 * */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[62];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_34) == 124, "");

struct s_140ff4870_2; /* likely: accessed elsewhere (types.h) */

struct s_140ff53b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[243];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[9];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_35) == 780, "");

struct s_140ff53b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140fe3150_3 * */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[368];
    uint8_t f0x208_8;
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[30];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[205];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_36) == 767, "");

struct s_1410278b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff53b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_37) == 8, "");

struct s_140ff53b0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_38) == 32, "");

struct s_140ff53b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14100fa80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_39) == 24, "");

struct s_14100fa80_1; /* likely: accessed elsewhere (types.h) */

struct s_140ff53b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff53b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff53b0_40) == 560, "");

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff53b0 sub_140ff53b0 (2163 bytes)
// likely: the result (heuristic)
int32_t sub_140ff53b0(struct class_141f1c930 *a1, struct s_140ff53b0_1 *a2, struct s_140ff53b0_2 *a3)
{
    uint64_t v1, v23, v42, v44, v58, v69, v70, v72;
    uint32_t v2, v7, v17, v18, v19, v20, v26, v32, v36, v37, v39, v40, v41, v43, v45, v46, v47, v55, v59,
        v61, v66, v68, v71, v75;
    void *v3, *v22, *v49, *v50, *v52, *v63, *v65, *v67, *v73;
    struct s_140ff53b0_32 *v4;
    struct s_140ff53b0_33 *v5;
    float v6, v8, v10, v14, v15, v25, v30;
    uint128_t v9, v13, v53;
    struct s_140ff53b0_34 *v11;
    uint16_t v12, v16, v24, v28, v31;
    struct s_140ff53b0_36 *v21;
    uint8_t v27, v34, v48, v51, v56, v57, v60, v74;
    struct s_140ff53b0_35 *v29;
    struct s_1410278b0_0 *v33;
    struct s_140ff53b0_37 *v35;
    struct s_140ff53b0_38 *v38;
    struct s_14100fa80_1 *v54;
    bool v62;
    struct s_140ff53b0_39 *v64;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100;
    uint8_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint16_t local_e4;
    uint32_t local_e0;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[2];
    uint8_t local_78[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    v1 = a3->f0x8_64;
    *(uint64_u *)local_78 = 0;
    local_f8 = 0;
    v2 = (uint32_t)sub_14102bac0(a1, &shadow_2);
    local_ec = v2;
    if (v2 != 3) {
        shadow_3 = 1;
        if (v2 != 0) {
            if (v2 == 1) {
                shadow_3 = 0;
            } else if (v2 != 2) {
                local_ec = v2;
            }
        }
    } else {
        if (v1 != 0) {
            v3 = (void *)a1 + 16;
            if ((uint32_t)VCALL(v3, 1)(v3, &shadow_2) /* likely */ != 9) {
                if ((uint8_t)a1->vt->vf75(a1, v1) /* likely */ == 0) {
                    local_ec = 1;
                    shadow_3 = 0;
                    goto L_b7;
                }
            }
        }
        local_ec = 2;
        shadow_3 = 1;
    }
L_b7:
    v4 = (struct s_140ff53b0_32 *)a3->f0x10_64;
    local_f0 = 0;
    v5 = (struct s_140ff53b0_33 *)sub_141004750(a1, &shadow_2, v4);
    v6 = v5->f0x0_f32;
    v7 = v5->f0x4_32;
    local_d4 = as_u32(v6);
    v8 = f32_max_x86(v6, 0.0f);
    local_d0 = v7;
    local_e0 = 0x42480000;
    if (!(v8 > 100.0f)) {
        v9 = (uint128_t)as_u32(v8);
    } else {
        v9 = 0x42c80000;
    }
    if (((uint32_t)v9 & 0x7fffffff) <= 0x7f7fffff) {
        local_e0 = v9;
    }
    if ((uint8_t)a1->vt->vf31(a1, &local_f0, v9) /* likely */ == 0) {
        v10 = as_f32(local_e0);
    } else {
        v11 = (struct s_140ff53b0_34 *)v4->f0x8_64;
        local_f0 = as_u32(as_f32(local_f0) * v11->f0x78_f32);
        if (!f32_lessgreater(as_f32(local_d0), 0.0f)) {
            v10 = as_f32(local_e0);
        } else {
            a1 = (struct class_141f1c930 *)v11->f0x20_64;
            v12 = v11->f0x38_16;
            v13 = sub_140ff4870(a1, v12, sub_141000510(v4));
            v14 = as_f32(local_f0);
            if (as_f32((uint32_t)v13) >= v14) {
                v15 = as_f32(local_d4) + as_f32(local_d0);
            } else {
                v15 = as_f32((uint32_t)v13) / v14 * as_f32(local_d0) + as_f32(local_d4);
            }
            v10 = f32_max_x86(v15, 0.0f);
            if (v10 > 100.0f) {
                v10 = 100.0f;
            }
            if ((as_u32(v10) & 0x7fffffff) > 0x7f7fffff) {
                v10 = as_f32(local_e0);
            } else {
                local_e0 = as_u32(v10);
            }
        }
    }
    v16 = *(uint16_u *)&g_1425189a0;
    local_e4 = v16;
    local_b8 = v16;
    v17 = *(uint32_u *)&g_142518908 - *(uint32_u *)&g_1425188fc + 1;
    local_f4 = 33;
    if (v17 <= v16) {
        v18 = 1;
        v19 = 1;
        v20 = v16;
        v21 = NULL;
    } else {
        v22 = *(ptr_u *)&g_142518990;
        v23 = *(uint32_u *)&g_142518998;
        *(uint64_u *)local_c8 = 0;
        a1 = v22 + (v23 << 3);
        local_e8 = 2;
        shadow_2 = 0;
        if (v22 == a1) {
            v24 = 0;
            v25 = 101.0f;
            v20 = 0;
            v26 = 2;
            v27 = 0;
            v21 = NULL;
        } else {
            v28 = local_e4;
            v24 = 0;
            v26 = 2;
            v25 = 101.0f;
            v20 = 0;
            do {
                v29 = *(ptr_u *)v22;
                if ((v29->f0x2fd_8 & 1) == 0 && (v29->f0x209_8 & 1) == 0 && (v29->f0x2fe_8 & 6) == 0) {
                    v30 = v29->f0x308_f32;
                    v31 = v24 + 1;
                    v24 = v31;
                    if (!(v30 > v10)) {
                        v32 = (uint32_t)sub_1410276c0(v29, &local_e4);
                        if (v32 != 0) {
                            local_e8 = v32;
                            *(ptr_u *)local_c8 = v29;
                            v26 = v32;
                            v25 = v30;
                            v20 = (uint32_t)(uint64_t)v29;
                        } else {
                            v20 = *(uint64_u *)local_c8;
                            v26 = local_e8;
                            if (v31 <= v28) {
                                shadow_2 = 1;
                                v27 = 1;
                                goto continue_b37;
                            }
                        }
                    }
                }
                v27 = shadow_2;
            continue_b37:
                v22 = v22 + 8;
            } while (v22 != a1);
            v21 = *(ptr_u *)local_78;
        }
        if ((uint32_t)v24 + 1 <= local_b8) {
            v18 = 1;
            v19 = 1;
        } else {
            *(uint32_u *)local_78 = v20;
            *(uint32_u *)&local_78[4] = *(uint32_u *)&local_c8[4];
            if (v10 >= v25 && f32_lessgreater(v10, v25)) {
                v33 = *(ptr_u *)local_78;
                if (v33 != NULL) {
                    v20 = v26;
                    if (v26 == 0) {
                        v18 = 1;
                        v19 = 1;
                        goto L_b50;
                    }
                    if (v26 != 1) {
                        v18 = 1;
                        v19 = 1;
                        goto L_b50;
                    }
                    sub_1410278b0(v33, 2);
                    v20 = __clobbered_rcx;
                    v18 = 1;
                    v19 = 1;
                    goto L_b50;
                }
            }
            if (v27 != 0) {
                v18 = 1;
                v19 = 1;
            } else {
                v18 = 1;
                v19 = 80;
            }
        }
    }
L_b50:
    v34 = 0;
    if ((a2->f0x18_32 & 0xffff0000) != 0x80000) {
        shadow_2 = 0;
    } else {
        v35 = (struct s_140ff53b0_37 *)a3->f0x20_64;
        if (v35 != NULL) {
            a2 = (struct s_140ff53b0_1 *)sub_141022c80(a2);
            if (a2 != NULL) {
                v36 = v35->f0x4_32;
                if (v36 != 0) {
                    v37 = a2->f0x4_32;
                    v38 = (void *)v35 + 8;
                    v39 = 0;
                    do {
                        if (v37 != v38->f0x0_32) goto continue_b62;
                        v40 = v38->f0x1c_32;
                        v41 = (v38->f0x4_32 << 16) + 1;
                        if (v40 != 0) {
                            v42 = v38->f0x8_64;
                            local_100 = 1;
                            *(uint8_t *)local_108 = 0;
                            *(uint32_u *)local_110 = v18;
                            *(uint32_u *)local_118 = v40;
                        } else {
                            v42 = v38->f0x8_64;
                            if (v42 == 0) {
                                v43 = v38->f0x18_32;
                                if (v43 == 0) goto continue_b62;
                                v44 = v38->f0x10_64;
                                if (v44 == 0) goto continue_b62;
                                *(uint32_u *)local_c8 = a2->f0x0_32;
                                v45 = *(uint32_u *)shadow_0 & 0xfffff18c;
                                local_c0 = v43;
                                *(uint32_u *)&local_c8[4] = 0xffffffff;
                                local_bc = v45 | 0x18c;
                                sub_141022f30(a2, v41, v44, local_c8);
                                v46 = v18;
                                v34 = 0;
                                v20 = __clobbered_rcx;
                                goto L_b65;
                            }
                            local_100 = 1;
                            *(uint8_t *)local_108 = 1;
                            *(uint32_u *)local_110 = v18;
                            *(uint32_u *)local_118 = 0xffffffff;
                        }
                        sub_141022df0(a2, a2->f0x0_32, v41, v42, *(uint64_u *)local_118, *(uint64_u *)local_110, *(uint64_u *)local_108, local_100);
                        v46 = v18;
                        v34 = 0;
                        v20 = __clobbered_rcx;
                        goto L_b65;
                    continue_b62:
                        v47 = v39 + 1;
                        v38 = (void *)v38 + 32;
                        v39 = v47;
                    } while (v39 < v36);
                }
                sub_141022c20(a2);
                AK__MemoryMgr__Free(0) /* likely */;
                v20 = __clobbered_rcx;
                v46 = 2;
                v34 = 0;
                a2 = NULL;
            } else {
                v46 = 52;
                v20 = __clobbered_rcx;
            }
        } else {
            v46 = 2;
            v34 = 0;
            a2 = NULL;
        }
    L_b65:
        shadow_2 = 0;
        if (v46 != 1) {
            v48 = 0;
            v49 = *(ptr_u *)shadow_0;
            goto L_b121;
        }
        v34 = v46 == 1;
    }
    v50 = (void *)a3->f0x8_64;
    v21 = (struct s_140ff53b0_36 *)VCALL(v50, 4)(v50, *(uint64_u *)shadow_0, a2, a3, &local_e0) /* likely */;
    if (v21 == NULL) {
        if (v34 == 0) {
            v46 = 2;
            v48 = 0;
            v49 = *(ptr_u *)shadow_0;
        } else if (a2 == NULL) {
            v46 = 2;
            v48 = 0;
            v49 = *(ptr_u *)shadow_0;
        } else {
            sub_141022c20(a2);
            AK__MemoryMgr__Free(0) /* likely */;
            v46 = 2;
            v48 = 0;
            v49 = *(ptr_u *)shadow_0;
        }
    } else {
        v51 = shadow_3;
        v52 = (void *)a3 + 176;
        v53 = local_f0;
        if (a3->f0x0_32 != 0) {
            v54 = *(ptr_u *)(a3->f0x88_64 + 16);
        } else {
            v54 = NULL;
        }
        v55 = (uint32_t)sub_14100f460((void *)v21 + 24, v53, v54, v51, &local_f4, v52, &shadow_2);
        if (v55 != 1) {
            v46 = v55;
            v48 = 0;
            v49 = *(ptr_u *)shadow_0;
        } else {
            if (shadow_2 == 0 || local_ec == 0) {
                v56 = 1;
            } else {
                v56 = 0;
            }
            v57 = v21->f0x2fe_8 & 2;
            v58 = a3->f0x10_64;
            local_90 = local_e0;
            *(uint64_u *)&local_a8[8] = 0;
            local_8c = 1;
            *(uint8_t *)local_88 = 0;
            local_b0 = v58;
            if (v57 != 0) {
                *(uint8_t *)&local_88[1] = 0;
            } else {
                *(uint8_t *)&local_88[1] = 1;
                if (v56 == 0) {
                    *(uint8_t *)&local_88[1] = 0;
                }
            }
            if ((v21->f0x208_8 & 0x40) == 0) {
                *(ptr_u *)local_a8 = (void *)v21 + 864;
            } else {
                *(uint64_u *)local_a8 = 0;
            }
            v49 = *(ptr_u *)shadow_0;
            local_98 = (uint64_t)v21;
            v59 = (uint32_t)VCALL(v49, 33)(v49, &local_b0, 1, 0) /* likely */;
            v60 = v59 != 2;
            if (v59 != 2) {
                if (v59 == 80 || v19 == 80) {
                    v60 = shadow_3;
                    v21->f0x209_8 = v21->f0x209_8 | 1;
                }
            }
            if (v60 != 0) {
                v61 = (uint32_t)VCALL(&v21->f0x18_64, 10)((void *)v21 + 24) /* likely */;
                local_f8 = 1;
                v62 = v61 != 1;
                if (v62) {
                    v48 = 1;
                    v46 = v61;
                } else {
                    v63 = (void *)v21->f0x18_64;
                    if ((v21->f0x208_8 & 1) != 0) {
                        VTCALL(v63, 14)((void *)v21 + 24) /* likely */;
                        if ((v21->f0x208_8 & 0x10) != 0) {
                            VCALL(&v21->f0x18_64, 15)((void *)v21 + 24) /* likely */;
                        }
                    } else {
                        VTCALL(v63, 13)((void *)v21 + 24, v52) /* likely */;
                    }
                    sub_141029010(v21, (void *)a3 + 384, 1);
                    v64 = (struct s_140ff53b0_39 *)a3->f0x88_64;
                    if (v64 != NULL) {
                        v65 = (void *)v21->f0x90_64;
                        if (v65 != NULL) {
                            sub_14104e2e0(v65, 1, (void *)v64 + 40);
                        }
                        *(ptr_u *)(a3->f0x88_64 + 16) = (void *)v21 + 328;
                    }
                    v66 = a3->f0x80_32;
                    v67 = (void *)a3->f0x18_64;
                    sub_1410299f0(v21);
                    v68 = (uint32_t)sub_141029cd0(v21, v67, v66 == 1, 0);
                    if (v68 == 1) {
                        v21->f0x228_64 = 0;
                        if (*(uint64_u *)&g_142518918 != 0) {
                            *(ptr_u *)(*(uint64_u *)&g_142518910 + 552) = v21;
                        } else {
                            *(ptr_u *)&g_142518918 = v21;
                        }
                        *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 + 1;
                        *(ptr_u *)&g_142518910 = v21;
                    }
                    if (a3->f0x88_64 != 0) {
                        v69 = sub_1404dc7a0(v21);
                        *(uint64_u *)(a3->f0x88_64 + 8) = v69;
                        v70 = sub_1410276b0(v21);
                        *(uint64_u *)a3->f0x88_64 = v70;
                    }
                    if (v68 == 1) {
                        return v68;
                    }
                    v48 = local_f8;
                    v46 = v68;
                }
                if (!v62) goto L_b112;
            } else {
                local_f4 = 32;
                local_f8 = 1;
                v48 = 1;
                v46 = 3;
            }
        }
    }
L_b121:
    v71 = a3->f0x34_32;
    if (v71 != 0 && v21 != NULL) {
        sub_140fe3150(*(uint64_u *)&g_142517c18, v71, v21, v21->f0x20_64, shadow_0);
        goto L_b113;
    }
L_b112:
    v72 = a3->f0x10_64;
    if (v21 == NULL) {
        if (v48 == 0) goto L_b126;
        local_b0 = v72;
        v73 = *(ptr_u *)v49;
        local_98 = 0;
        local_90 = 0;
        *(uint128_u *)local_a8 = 0;
        local_8c = 1;
        *(uint16_u *)local_88 = 256;
        VTCALL(v73, 34)(v49, &local_b0) /* likely */;
        goto L_b126;
    }
L_b113:
    if (local_f8 == 0) {
        v21->f0x2fd_8 = v21->f0x2fd_8 | 0x10;
    }
    VCALL(&v21->f0x18_64, 11)((void *)v21 + 24, 1) /* likely */;
    VCALL(v21, 1)(v21, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
L_b126:
    v74 = a3->f0x2f0_8;
    if (v46 != 3) {
        local_f4 = (~((uint32_t)v74 >> 1) & 1) | 0x1e;
    } else if ((v74 & 2) == 0) {
        v75 = local_f4;
        if (v75 == 32) {
            local_f4 = 35;
        } else if (v75 == 33) {
            local_f4 = 36;
        } else if (v75 == 34) {
            local_f4 = 37;
        }
    }
    *(ptr_u *)local_118 = (void *)a3 + 56;
    AK__TempAlloc__DumpTempAllocsToFile();
    return v46;
}
