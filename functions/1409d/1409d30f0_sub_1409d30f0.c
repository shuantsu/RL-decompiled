/* sub_1409d30f0 @ 0x1409d30f0
 * 1862 bytes, 93 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d3132 sub_1409c6c20
 *   0x1409d315b sub_140550b60
 *   0x1409d3192 sub_140a8f700
 *   0x1409d31a1 (indirect)
 *   0x1409d31bb (indirect)
 *   0x1409d31be sub_1404501d0
 *   0x1409d31d4 sub_140a8f700
 *   0x1409d31e0 sub_140a9ecd0
 *   0x1409d31f0 (indirect)
 *   0x1409d320a (indirect)
 *   0x1409d3221 (indirect)
 *   0x1409d3228 sub_140450250
 *   0x1409d3241 (indirect)
 *   0x1409d324b (indirect)
 *   0x1409d3257 (indirect)
 *   0x1409d3289 (indirect)
 *   0x1409d32be (indirect)
 *   0x1409d32cc (indirect)
 *   0x1409d32fb sub_140300220
 *   0x1409d3321 sub_1403029c0
 *   0x1409d3338 sub_140300220
 *   0x1409d3369 sub_140300650
 *   0x1409d3398 sub_140300650
 *   0x1409d33ce void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d33e3 sub_1409d3840
 *   0x1409d33e8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d3437 sub_1409d3c90
 *   0x1409d3486 (indirect)
 *   0x1409d349d (indirect)
 *   0x1409d34d7 sub_140324c10
 *   0x1409d3537 sub_140324820
 *   0x1409d356a sub_140324c10
 *   0x1409d359b sub_140324c10
 *   0x1409d35c6 sub_1402dae00
 *   0x1409d36a6 sub_140550b60
 *   0x1409d36d9 (indirect)
 *   0x1409d36df sub_1404503d0
 *   0x1409d36f8 (indirect)
 *   0x1409d371f sub_140300220
 *   0x1409d3745 sub_1403029c0
 *   0x1409d375c sub_140300220
 *   0x1409d3779 sub_140300650
 *   0x1409d3794 sub_140300650
 *   0x1409d37b5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d37e4 (indirect)
 *   0x1409d37ea sub_1404503d0
 *   0x1409d3803 (indirect)
 *   0x1409d3806 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 54 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d09c90 u"CanvasFlushSetupCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ba44f0 g_141ba44f0 stored
 *   0x141d09c10 g_141d09c10 stored
 *   0x141d09c78 g_141d09c78 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1409d30f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409d30f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d30f0_0) == 204, "");

struct s_1409d30f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d30f0_32) == 32, "");

struct s_1409d30f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1795 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d30f0_33) == 16, "");

struct class_141d09c78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1409d30f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d30f0_34) == 12, "");

struct s_1409d30f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1794 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d30f0_35) == 16, "");

struct class_141d09c10; /* likely: a class, its layout is in types.h */

// 0x1409d30f0 sub_1409d30f0 (1862 bytes)
// likely: that there is no result (heuristic)
void sub_1409d30f0(struct s_1409d30f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v60, v65;
    void *v4, *v5, *v12, *v14, *v16, *v19, *v21, *v22, *v23, *v25, *v27, *v34, *v37, *v40, *v41, *v48,
        *v61, *v63, *v67, *v69;
    uint128_t v6, v30, v59;
    uint64_t v7, v11, v13, v15, v17, v18, v20, v24, v26, v28, v31, v33, v35, v38, v42, v45, v46, v47,
        v49, v50, v51, v55, v62, v68;
    struct s_1409d30f0_32 *v8;
    struct class_141d09c78 *v10;
    int32_t v29, v32, v36, v39, v43, v44, v52, v53, v54, v56, v57, v58;
    struct s_1409d30f0_34 *v64;
    struct class_141d09c10 *v66;
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint64_t local_c8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a1->f0x50_8 & 4) == 0 && a2 == 0) {
        return;
    }
    sub_1409c6c20(a1->f0x68_64, a1->f0x70_32);
    v1 = *(uint32_u *)&g_1422c2a40;
    if ((v1 == 4 || v1 - 8 <= 4) && a1->f0x20_64 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if ((uint32_t)sub_140550b60() == 0) {
        if (v2 == 0) {
            v3 = 0;
        } else if (a1->f0x10_32 == 0) {
            v3 = 0;
        } else if ((a1->f0x50_8 & 2) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        *(uint32_u *)local_f8 = ((a1->f0x14_32 & 1) << 1) | v3;
        v4 = (void *)a1->f0x8_64;
        *(uint32_u *)&local_f8[4] = (uint32_t)VCALL(v4, 2)(v4) /* likely */;
        v5 = (void *)a1->f0x8_64;
        *(uint32_u *)&local_f8[8] = (uint32_t)VCALL(v5, 3)(v5) /* likely */;
        local_e8 = a1->f0x8_64;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_e0 = (uint64_t)&g_141d09c78;
            v6 = *(uint128_u *)local_f8;
            local_d8 = v6;
            v7 = local_e8;
            local_c8 = v7;
            *(uint32_u *)shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint128_u *)local_118 = v6;
            *(uint64_u *)local_108 = v7;
            sub_1409d3840(local_118);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_118, &g_1424f6f60, 32);
            v8 = *(ptr_u *)&local_118[8];
            v9 = *(uint32_u *)local_108 - (uint32_t)(uint64_t)v8;
            if (v9 > 31) {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141d09c78;
                    *(uint128_u *)&v8->f0x8_32 = *(uint128_u *)local_f8;
                    v8->f0x18_64 = local_e8;
                }
            } else {
                if (v8 != NULL) {
                    v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v8->f0x8_32 = v9;
                }
                sub_1403029c0(local_118);
                v10 = *(ptr_u *)(sub_140300220(&local_e0, &g_1424f6f60, 32) + 8);
                if (v10 != NULL) {
                    v10->vt = (void *)&g_141d09c78;
                    *(uint128_u *)((void *)v10 + 8) = *(uint128_u *)local_f8;
                    v10->f0x18_64 = local_e8;
                }
                sub_140300650(&local_e0);
            }
            sub_140300650(local_118);
        }
    } else {
        if (v2 == 0 || a1->f0x10_32 == 0 || (a1->f0x50_8 & 2) == 0) {
            *(ptr_u *)shadow_0 = (void *)&g_141ba44f0;
            v11 = *(uint64_u *)sub_140a9ecd0(&shadow_2, sub_140a8f700());
            v12 = (void *)a1->f0x8_64;
            v13 = VCALL(v12, 1)(v12) /* likely */;
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 153)(v14, *(uint64_u *)v13, v11) /* likely */;
            v15 = shadow_2;
            if (v15 != 0) {
                v16 = *(ptr_u *)&g_1424f43b0;
                VCALL(v16, 227)(v16, v15) /* likely */;
            }
            sub_140450250(/*out rax*/ &v17);
        } else {
            *(ptr_u *)shadow_0 = (void *)&g_141ba44f0;
            v18 = *(uint64_u *)sub_140a8f700();
            v19 = (void *)a1->f0x8_64;
            v20 = VCALL(v19, 1)(v19) /* likely */;
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 153)(v21, *(uint64_u *)v20, v18) /* likely */;
            sub_1404501d0(/*out rax*/ &v17);
        }
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 149)(v22, v17) /* likely */;
        v23 = (void *)a1->f0x8_64;
        v24 = VCALL(v23, 2)(v23) /* likely */;
        v25 = (void *)a1->f0x8_64;
        v26 = VCALL(v25, 3)(v25) /* likely */;
        v27 = *(ptr_u *)&g_1424f43b0;
        v28 = *(uint64_u *)(*(uint64_u *)v27 + 744);
        ((fn_t)v28)(v27, 0, 0, v28, (uint32_t)v24, (uint32_t)v26, 0x3f800000) /* likely */;
    }
    v29 = a1->f0x60_32;
    if (v29 >= 1) {
        v30 = *(uint128_u *)(a1->f0x58_64 + (int64_t)v29 * 80 - 80);
        if (as_f32((uint32_t)v30) >= -1e-5f) {
            if (as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5)) >= -1e-5f) {
                if (as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6)) >= -1e-5f) {
                    if (as_f32((uint32_t)v_shuffle32x4(v30, v30, 3, 3, 7, 7)) >= -1e-5f) {
                        sub_1409d3c90(a1);
                    }
                }
            }
        }
    }
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)a1->f0x70_32 >= 1) {
        v31 = 0;
        v32 = 0;
        do {
            v33 = v31 + a1->f0x68_64;
            v34 = (void *)(v33 + 16);
            if (*(int32_u *)v34 >= 1) {
                v35 = 0;
                v36 = 0;
                do {
                    v37 = *(ptr_u *)(v35 + *(uint64_u *)(v33 + 8));
                    if (v37 == NULL) goto continue_b43;
                    v38 = VCALL(v37, 1)(v37, a1) /* likely */;
                    a1->f0x18_32 = a1->f0x18_32 | (uint32_t)v38;
                    if ((a1->f0x50_8 & 8) != 0) {
                        VCALL(v37, 0)(v37, 1) /* likely */;
                    }
                continue_b43:
                    v39 = v36 + 1;
                    v35 = v35 + 8;
                    v36 = v39;
                } while (v36 < *(int32_u *)v34);
                v32 = *(uint32_u *)shadow_0;
            }
            if ((a1->f0x50_8 & 8) == 0) goto continue_b49;
            *(uint32_u *)v34 = 0;
            v40 = (void *)(v33 + 20);
            if (*(uint32_u *)v40 == 0) goto continue_b49;
            *(uint32_u *)v40 = 0;
            v41 = (void *)(v33 + 8);
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                *(uint64_u *)v41 = sub_140324c10(v42, 0, 8) /* likely */;
            }
        continue_b49:
            v43 = v32 + 1;
            *(uint32_u *)shadow_0 = v43;
            v31 = v31 + 24;
            v32 = v43;
        } while (v32 < (int32_t)a1->f0x70_32);
    }
    if ((a1->f0x50_8 & 8) != 0) {
        v44 = a1->f0x70_32;
        if (v44 >= 1) {
            v45 = 0;
            v46 = v44;
            do {
                v47 = a1->f0x68_64 + v45;
                *(uint64_u *)(v47 + 16) = 0;
                v48 = (void *)(v47 + 8);
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    *(uint64_u *)v48 = 0;
                }
                v45 = v45 + 24;
                v46 = v46 - 1;
            } while (v46 != 0);
        }
        a1->f0x70_32 = 0;
        if (a1->f0x74_32 != 0) {
            a1->f0x74_32 = 0;
            v50 = a1->f0x68_64;
            if (v50 != 0) {
                a1->f0x68_64 = sub_140324c10(v50, 0, 8) /* likely */;
            }
        }
        a1->f0x80_32 = 0;
        if (a1->f0x84_32 != 0) {
            a1->f0x84_32 = 0;
            v51 = a1->f0x78_64;
            if (v51 != 0) {
                a1->f0x78_64 = sub_140324c10(v51, 0, 8) /* likely */;
            }
        }
        a1->f0xa8_64 = 0;
        a1->f0xa0_32 = 0;
        if (a1->f0xa4_32 != 0) {
            a1->f0xa4_32 = 0;
            sub_1402dae00((void *)a1 + 136, 0);
        }
        v52 = a1->f0xc0_32;
        if (v52 != 0) {
            if (v52 >= 1) {
                v53 = v52;
                v54 = 0;
                do {
                    v55 = a1->f0xb8_64;
                    *(uint32_u *)(((v55 == 0 ? (uint64_t)a1 + 176 : 0) | v55) + ((((int64_t)v53 - 1) & v54) << 2)) = 0xffffffff;
                    v56 = v54 + 1;
                    v57 = a1->f0xc0_32;
                    v53 = v57;
                    v54 = v56;
                } while (v54 < v53);
            }
        }
        a1->f0xc8_32 = 0xffffffff;
    }
    v58 = a1->f0x60_32;
    if (v58 < 1) {
        return;
    }
    v59 = *(uint128_u *)(a1->f0x58_64 + (int64_t)v58 * 80 - 80);
    if (!(as_f32((uint32_t)v59) >= -1e-5f)) {
        return;
    }
    if (!(as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5)) >= -1e-5f)) {
        return;
    }
    if (!(as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 2, 6, 6)) >= -1e-5f)) {
        return;
    }
    if (!(as_f32((uint32_t)v_shuffle32x4(v59, v59, 3, 3, 7, 7)) >= -1e-5f)) {
        return;
    }
    v60 = *(uint32_u *)&g_1422c2a40;
    if (v60 != 4) {
        if (v60 - 8 > 4) goto L_b78;
    }
    if (a1->f0x20_64 != 0) {
        return;
    }
L_b78:
    if ((a1->f0x50_8 & 1) == 0) {
        return;
    }
    if ((uint32_t)sub_140550b60() == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            shadow_2 = (uint64_t)&g_141d09c10;
            *(uint32_u *)shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v61 = *(ptr_u *)&g_1424f43b0;
            VCALL(v61, 176)(v61, 0, &g_1422b1540, 0, 0, 1, 0) /* likely */;
            v62 = sub_1404503d0();
            v63 = *(ptr_u *)&g_1424f43b0;
            VCALL(v63, 150)(v63, v62) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_118, &g_1424f6f60, 8);
            v64 = *(ptr_u *)&local_118[8];
            v65 = *(uint32_u *)local_108 - (uint32_t)(uint64_t)v64;
            if (v65 > 7) {
                if (v64 != NULL) {
                    v64->f0x0_64 = (uint64_t)&g_141d09c10;
                }
            } else {
                if (v64 != NULL) {
                    v64->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v64->f0x8_32 = v65;
                }
                sub_1403029c0(local_118);
                v66 = *(ptr_u *)(sub_140300220(&local_e0, &g_1424f6f60, 8) + 8);
                if (v66 != NULL) {
                    v66->vt = (void *)&g_141d09c10;
                }
                sub_140300650(&local_e0);
            }
            sub_140300650(local_118);
        }
    } else {
        v67 = *(ptr_u *)&g_1424f43b0;
        VCALL(v67, 176)(v67, 0, &g_1422b1540, 0, 0, 1, 0) /* likely */;
        v68 = sub_1404503d0();
        v69 = *(ptr_u *)&g_1424f43b0;
        VCALL(v69, 150)(v69, v68) /* likely */;
    }
    return;
}
