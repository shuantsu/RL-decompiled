/* class_141cdb800::vf85 @ 0x1408b82a0
 * name: class_141cdb800::vf85 (vtable); C name class_141cdb800__vf85
 * 1531 bytes, 28 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b82c2 sub_1408de020
 *   0x1408b8357 sub_1408bbcf0
 *   0x1408b8380 acosf (import)
 *   0x1408b83b6 sqrt (import)
 *   0x1408b84cc sinf (import)
 *   0x1408b84e2 cosf (import)
 *   0x1408b8846 sub_1402d7bd0
 *   0x1408b8865 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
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
 * class: class_141cdb800 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdb800 vtable_141cdb800 [code]
 * interface:
 *   signature: void class_141cdb800__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdb800; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_1408b82a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b82a0_3) == 16, "");

struct s_1408b82a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408b82a0_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b82a0_2) == 832, "");

struct s_1408b82a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b82a0_32) == 208, "");

// 0x1408b82a0 class_141cdb800__vf85 (1531 bytes)
// likely: that there is no result (heuristic)
void class_141cdb800__vf85(struct class_141cdb800 *this, int32_t a2, struct s_1408b82a0_2 *a3, struct s_1408b82a0_3 *a4)
{
    uint64_t v1, v2, v3, v54, v71, v72;
    float v4, v11, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v35, v36, v37, v38, v40, v41,
        v42, v43;
    uint128_t v5, v6, v7, v8, v9, v12, v14, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v39, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v69;
    double v10;
    void *v44;
    int32_t v66, v67, v68, v70;
    uint8_t local_f8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = a2;
    v2 = sub_1408de020(a3, this->f0x100_64);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = v1 * 80;
    *(uint128_u *)local_f8 = *(uint128_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + v3 + 16);
    sub_1408bbcf0(this, &local_d8, (uint32_t)v2, a3);
    v4 = as_f32(local_cc);
    if (-1.0f > v4) {
        v5 = 0xbf800000;
    } else {
        v5 = (uint128_t)as_u32(f32_min_x86(v4, 1.0f));
    }
    v6 = acosf(v5) /* likely */;
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v6)), 0, 32);
    v8 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v4 * v4, 0.0f)), 0, 32);
    v9 = v_fconvert32to64x2((uint64_t)v8);
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v8) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v11 = (float)v10;
    if (!(v11 >= 0.0001f)) {
        v12 = 0;
        v13 = 0.0f;
        v14 = 0x3f800000;
    } else {
        v15 = as_f32(local_d4) / v11;
        v16 = as_f32(local_d0) / v11;
        v17 = as_f32(local_d8) / v11;
        v18 = v15 * v15 + v17 * v17 + v16 * v16;
        if (!(v18 > 1e-8f)) {
            v12 = 0;
            v13 = 0.0f;
            v14 = 0x3f800000;
        } else {
            v19 = 1.0f / f32_sqrt(v18);
            v12 = (uint128_t)as_u32(v15 * v19);
            v13 = v16 * v19;
            v14 = (uint128_t)as_u32(v17 * v19);
        }
    }
    v20 = as_f32((uint32_t)v12) * 0.0f + as_f32((uint32_t)v14) + v13 * 0.0f;
    if (!(0.0f > v20)) {
        v21 = as_f32((uint32_t)v12);
    } else {
        v7 = v7 ^ 0x80000000;
        v14 = v14 ^ 0x80000000;
        v21 = as_f32((uint32_t)v12 ^ 0x80000000);
        v13 = as_f32(as_u32(v13) ^ 0x80000000);
    }
    if (!(as_f32((uint32_t)v7) > 3.1415927f)) {
        v22 = insert128(v12, as_u32(v20), 0, 32);
    } else {
        do {
            v23 = as_f32((uint32_t)v7) + -6.2831855f;
            v7 = insert128(v7, as_u32(v23), 0, 32);
        } while (v23 > 3.1415927f);
        v22 = 0xc0c90fdb;
    }
    if (-3.1415927f > as_f32((uint32_t)v7)) {
        do {
            v24 = as_f32((uint32_t)v7) + 6.2831855f;
            v7 = insert128(v7, as_u32(v24), 0, 32);
        } while (-3.1415927f > v24);
        v22 = 0x40c90fdb;
    }
    v25 = insert128(v7, as_u32(as_f32((uint32_t)v7) * this->f0x108_f32 * 0.5f), 0, 32);
    v26 = as_f32((uint32_t)sinf(v25, v22) /* likely */);
    v27 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v26), 0, 32);
    v28 = cosf(v25) /* likely */;
    v29 = *(uint128_u *)local_f8;
    v30 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v21 * v26), 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), as_u32(v13 * v26), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 3, 1, 6, 4), (uint32_t)v28, 0, 32);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
    *(uint128_u *)local_f8 = v33;
    v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v_shuffle32x4(v33, v33, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v33)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v33, v33, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 5, 5));
    v36 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6));
    v37 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7));
    v38 = v35 * v35 + as_f32((uint32_t)v34) * as_f32((uint32_t)v34) + v36 * v36 + v37 * v37;
    if (!(v38 > 1e-8f)) {
        v39 = *(uint32_u *)&g_1422b4be0;
        v40 = *(float_u *)&g_1422b4be4;
        v41 = *(float_u *)&g_1422b4be8;
        v42 = *(float_u *)&g_1422b4bec;
    } else {
        v43 = 1.0f / f32_sqrt(v38);
        v39 = insert128(v34, as_u32(as_f32((uint32_t)v34) * v43), 0, 32);
        v40 = v35 * v43;
        v41 = v36 * v43;
        v42 = v37 * v43;
    }
    v44 = (void *)a3->f0x338_64;
    v45 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(v40), 0, 32);
    v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), as_u32(v41), 0, 32);
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v47 = *(uint128_u *)(v44 + (v1 << 5) + 16);
    v48 = insert128(*(uint128_u *)local_f8, (uint32_t)v47, 0, 32);
    v49 = insert128(v_shuffle32x4(v46, v46, 3, 1, 6, 4), as_u32(v42), 0, 32);
    v50 = v_shuffle32x4(v49, v49, 1, 2, 7, 4);
    v51 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5), 0, 32);
    v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6), 0, 32);
    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v54 = ((int64_t)*(int32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + v3 + 64) << 5) + a3->f0x328_64;
    v55 = *(uint128_u *)v54;
    v56 = *(uint128_u *)(v54 + 16);
    v57 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
    v58 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
    v59 = v_shuffle32x4(v55, v55, 3, 3, 7, 7);
    v60 = v_fmul32x4(v55, *(uint128_u *)&g_1424ff740);
    v61 = v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v53);
    v62 = v_shuffle32x4(v55, v55, 0, 0, 4, 4);
    v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v62), *(uint128_u *)&g_1424ff730), v_fmul32x4(v61, v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v58), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v57), *(uint128_u *)&g_1424ff710));
    v64 = v_fmul32x4(v56, v53);
    v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 3, 2, 5, 4), v62), *(uint128_u *)&g_1424ff730), v_fmul32x4(v50, v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 2, 3, 4, 5), v58), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v57), *(uint128_u *)&g_1424ff710));
    v66 = a4->f0x8_32;
    v67 = a4->f0xc_32;
    v68 = v66 + 1;
    v69 = (v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 4, 4), v_shuffle32x4(v60, v60, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v60)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v60, v60, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v56) ^ v64) & *(uint128_u *)&g_1424ff6d0;
    a4->f0x8_32 = v68;
    if (v68 > v67) {
        v70 = (uint32_t)sub_1402d7bd0((uint32_t)v68, (uint32_t)v67, 32);
        a4->f0xc_32 = v70;
        v71 = a4->f0x0_64;
        if (v71 != 0 || v70 >= 1) {
            a4->f0x0_64 = sub_140324c10(v71, (uint32_t)(v70 << 5), 8) /* likely */;
        }
    }
    v72 = ((int64_t)v66 << 5) + a4->f0x0_64;
    *(uint128_u *)v72 = v65;
    *(uint128_u *)(v72 + 16) = v69 ^ v64;
    return;
}
