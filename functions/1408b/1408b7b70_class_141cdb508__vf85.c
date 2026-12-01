/* class_141cdb508::vf85 @ 0x1408b7b70
 * name: class_141cdb508::vf85 (vtable); C name class_141cdb508__vf85
 * 1828 bytes, 32 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b7cf6 acosf (import)
 *   0x1408b7d2c sqrt (import)
 *   0x1408b7df1 sqrt (import)
 *   0x1408b7efd sinf (import)
 *   0x1408b7f13 cosf (import)
 *   0x1408b8209 sub_1402d7bd0
 *   0x1408b8228 sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdb508 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdb508 vtable_141cdb508 [code]
 * interface:
 *   signature: void class_141cdb508__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b7b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408b7b70_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7b70_2) == 832, "");

struct s_1408b7b70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7b70_3) == 16, "");

struct class_141cdb508; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

struct s_1408b7b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7b70_32) == 208, "");

// 0x1408b7b70 class_141cdb508__vf85 (1828 bytes)
// likely: that there is no result (heuristic)
void class_141cdb508__vf85(struct class_141cdb508 *this, int32_t a2, struct s_1408b7b70_2 *a3, struct s_1408b7b70_3 *a4)
{
    uint64_t v1, v2, v4, v76, v78, v101, v102;
    uint128_t v3, v6, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30,
        v38, v43, v44, v54, v56, v57, v58, v59, v60, v61, v62, v63, v68, v73, v75, v77, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v99;
    void *v5, *v7, *v8, *v74;
    uint32_t v9;
    float v11, v12, v28, v29, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v55, v64, v65, v66, v67, v69, v70, v71, v72;
    double v27, v39;
    int32_t v96, v97, v98, v100;
    uint8_t local_f8[16];

    v1 = a2;
    v2 = (v1 << 5) + a3->f0x338_64;
    v3 = *(uint128_u *)v2;
    v4 = *(uint64_u *)(a3->f0x280_64 + 200) + v1 * 80;
    v5 = (void *)(v4 + 16);
    v6 = *(uint128_u *)v5;
    v7 = (void *)(v4 + 24);
    v8 = (void *)(v4 + 28);
    v9 = *(uint32_u *)v8;
    v10 = v6 ^ 0x80000000;
    v11 = *(float_u *)v5;
    v12 = *(float_u *)(v4 + 20);
    *(uint32_u *)&local_f8[8] = *(uint32_u *)v7;
    v13 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
    *(uint32_u *)&local_f8[12] = v9;
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
    v15 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v16 = insert128(v_shuffle32x4(v14, v14, 3, 1, 6, 4), (uint32_t)v15, 0, 32);
    *(float_u *)local_f8 = v11;
    v17 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
    *(float_u *)&local_f8[4] = v12;
    v18 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v3, v3, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720);
    v19 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v3, v3, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710);
    v20 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v_shuffle32x4(v3, v3, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v3)), v18), v19);
    v21 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    if (-1.0f > as_f32((uint32_t)v21)) {
        v22 = 0xbf800000;
    } else {
        v22 = insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), 1.0f)), 0, 32);
    }
    v23 = acosf(v22, v18, v15, v19) /* likely */;
    v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v23)), 0, 32);
    v25 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - as_f32((uint32_t)v21) * as_f32((uint32_t)v21), 0.0f)), 0, 32);
    v26 = v_fconvert32to64x2((uint64_t)v25);
    if (0.0 > as_f64((uint64_t)v26)) {
        v27 = as_f64((uint64_t)sqrt(v26, v25) /* likely */);
    } else {
        v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
    }
    v28 = (float)v27;
    if (!(v28 >= 0.0001f)) {
        v29 = 0.0f;
        v30 = 0x3f800000;
        v31 = 0.0f;
    } else {
        v32 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 5, 5)) / v28;
        v33 = as_f32((uint32_t)v20) / v28;
        v34 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 2, 2, 6, 6)) / v28;
        v35 = v32 * v32 + v33 * v33 + v34 * v34;
        if (!(v35 > 1e-8f)) {
            v29 = 0.0f;
            v30 = 0x3f800000;
            v31 = 0.0f;
        } else {
            v36 = 1.0f / f32_sqrt(v35);
            v29 = v36 * v32;
            v30 = insert128(0x3f800000, as_u32(v36 * v33), 0, 32);
            v31 = v36 * v34;
        }
    }
    v37 = *(float_u *)v8;
    v38 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v37 * v37, 0.0f)), 0, 32));
    if (0.0 > as_f64((uint64_t)v38)) {
        v39 = as_f64((uint64_t)sqrt(v38) /* likely */);
        v40 = 1e-8f;
    } else {
        v39 = as_f64((uint64_t)v_fsqrt64x2(v38));
        v40 = 1e-8f;
    }
    v41 = (float)v39;
    if (!(v41 >= 0.0001f)) {
        v42 = 0.0f;
        v43 = 0x3f800000;
        v44 = 0;
    } else {
        v45 = v12 / v41;
        v46 = *(float_u *)v7 / v41;
        v47 = v11 / v41;
        v48 = v45 * v45 + v47 * v47 + v46 * v46;
        if (!(v48 > v40)) {
            v42 = 0.0f;
            v43 = 0x3f800000;
            v44 = 0;
        } else {
            v49 = 1.0f / f32_sqrt(v48);
            v42 = v49 * v45;
            v43 = insert128(0x3f800000, as_u32(v49 * v47), 0, 32);
            v44 = insert128(0x3f800000, as_u32(v49 * v46), 0, 32);
        }
    }
    v50 = as_f32((uint32_t)v43) * as_f32((uint32_t)v30);
    v51 = as_f32((uint32_t)v44) * v31;
    if (0.0f > v42 * v29 + v50 + v51) {
        v24 = v24 ^ 0x80000000;
        v30 = v30 ^ 0x80000000;
        v29 = as_f32(as_u32(v29) ^ 0x80000000);
        v31 = as_f32(as_u32(v31) ^ 0x80000000);
    }
    if (as_f32((uint32_t)v24) > 3.1415927f) {
        do {
            v52 = as_f32((uint32_t)v24) + -6.2831855f;
            v24 = insert128(v24, as_u32(v52), 0, 32);
        } while (v52 > 3.1415927f);
    }
    if (-3.1415927f > as_f32((uint32_t)v24)) {
        do {
            v53 = as_f32((uint32_t)v24) + 6.2831855f;
            v24 = insert128(v24, as_u32(v53), 0, 32);
        } while (-3.1415927f > v53);
    }
    v54 = insert128(v24, as_u32(as_f32((uint32_t)v24) * this->f0x100_f32 * 0.5f), 0, 32);
    v55 = as_f32((uint32_t)sinf(v54, __noarg, insert128(v44, as_u32(v51), 0, 32), insert128(v43, as_u32(v50), 0, 32)) /* likely */);
    v56 = insert128(v30, as_u32(as_f32((uint32_t)v30) * v55), 0, 32);
    v57 = cosf(v54) /* likely */;
    v58 = *(uint128_u *)local_f8;
    v59 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), as_u32(v29 * v55), 0, 32);
    v60 = insert128(v_shuffle32x4(v59, v59, 2, 1, 4, 7), as_u32(v31 * v55), 0, 32);
    v61 = insert128(v_shuffle32x4(v60, v60, 3, 1, 6, 4), (uint32_t)v57, 0, 32);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 7, 4);
    v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_shuffle32x4(v58, v58, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 2, 3, 4, 5), v_shuffle32x4(v58, v58, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_shuffle32x4(v58, v58, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
    v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 5, 5));
    v65 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 2, 2, 6, 6));
    v66 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 3, 3, 7, 7));
    v67 = v64 * v64 + as_f32((uint32_t)v63) * as_f32((uint32_t)v63) + v65 * v65 + v66 * v66;
    if (!(v67 > 1e-8f)) {
        v68 = *(uint32_u *)&g_1422b4be0;
        v69 = *(float_u *)&g_1422b4be4;
        v70 = *(float_u *)&g_1422b4be8;
        v71 = *(float_u *)&g_1422b4bec;
    } else {
        v72 = 1.0f / f32_sqrt(v67);
        v68 = insert128(v63, as_u32(as_f32((uint32_t)v63) * v72), 0, 32);
        v69 = v64 * v72;
        v70 = v65 * v72;
        v71 = v66 * v72;
    }
    v73 = *(uint128_u *)(v2 + 16);
    v74 = (void *)a3->f0x328_64;
    v75 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), as_u32(v69), 0, 32);
    v76 = (int64_t)*(int32_u *)(v4 + 64) << 5;
    v77 = insert128(v_shuffle32x4(v75, v75, 2, 1, 4, 7), as_u32(v70), 0, 32);
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v78 = v76 + (uint64_t)v74;
    v79 = *(uint128_u *)v78;
    v80 = insert128(*(uint128_u *)local_f8, (uint32_t)v73, 0, 32);
    v81 = *(uint128_u *)(v78 + 16);
    v82 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
    v83 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
    v84 = v_fmul32x4(v79, *(uint128_u *)&g_1424ff740);
    v85 = insert128(v_shuffle32x4(v80, v80, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v73, v73, 1, 1, 5, 5), 0, 32);
    v86 = insert128(v_shuffle32x4(v77, v77, 3, 1, 6, 4), as_u32(v71), 0, 32);
    v87 = v_shuffle32x4(v86, v86, 1, 2, 7, 4);
    v88 = insert128(v_shuffle32x4(v85, v85, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v73, v73, 2, 2, 6, 6), 0, 32);
    v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    v90 = v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v89);
    v91 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
    v92 = v_shuffle32x4(v79, v79, 0, 0, 4, 4);
    v93 = v_fmul32x4(v89, v81);
    v94 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 3, 2, 5, 4), v92), *(uint128_u *)&g_1424ff730), v_fmul32x4(v91, v90)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 2, 3, 4, 5), v83), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 1, 0, 7, 6), v82), *(uint128_u *)&g_1424ff710));
    v95 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 3, 2, 5, 4), v92), *(uint128_u *)&g_1424ff730), v_fmul32x4(v87, v91)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 2, 3, 4, 5), v83), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 1, 0, 7, 6), v82), *(uint128_u *)&g_1424ff710));
    v96 = a4->f0x8_32;
    v97 = a4->f0xc_32;
    v98 = v96 + 1;
    v99 = (v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_shuffle32x4(v94, v94, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v84)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 2, 3, 4, 5), v_shuffle32x4(v94, v94, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_shuffle32x4(v94, v94, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710)), v81) ^ v93) & *(uint128_u *)&g_1424ff6d0;
    a4->f0x8_32 = v98;
    if (v98 > v97) {
        v100 = (uint32_t)sub_1402d7bd0((uint32_t)v98, (uint32_t)v97, 32);
        a4->f0xc_32 = v100;
        v101 = a4->f0x0_64;
        if (v101 != 0 || v100 >= 1) {
            a4->f0x0_64 = sub_140324c10(v101, (uint32_t)(v100 << 5), 8) /* likely */;
        }
    }
    v102 = ((int64_t)v96 << 5) + a4->f0x0_64;
    *(uint128_u *)v102 = v95;
    *(uint128_u *)(v102 + 16) = v99 ^ v93;
    return;
}
