/* sub_140985200 @ 0x140985200
 * 2568 bytes, 34 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409852f8 sub_140906ef0
 *   0x140985361 sub_14036c3a0
 *   0x1409855f5 sub_140994a50
 *   0x14098561b sub_140375a70
 *   0x14098562f sub_140994a50
 *   0x140985655 sub_140375a70
 *   0x140985915 sub_14040a3c0
 *   0x140985b41 sub_14099e120
 *   0x140985bf9 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425000c0 g_1425000c0 read 16
 *   0x1425000d0 g_1425000d0 read 16
 * interface:
 *   signature: i64@rax sub_140985200(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140985200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140985200_35 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_140985200_33 * */
    uint64_t f0x2f8_64; /* struct s_140985200_32 * */
    uint8_t _pad_0x300[56];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[1024];
    uint64_t f0x740_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_0) == 1864, "");

struct s_140985200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_32) == 140, "");

struct s_140985200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_33) == 224, "");

struct s_140985200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_34) == 120, "");

struct s_140985200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_35) == 208, "");

struct s_140985200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985200_36) == 124, "");

// 0x140985200 sub_140985200 (2568 bytes)
// likely: the result (heuristic)
uint64_t sub_140985200(struct s_140985200_0 *a1)
{
    uint64_t v1, v3, v7, v9, v15, v19, v36, v71, v72, v73, v74, v75, v76, v77;
    struct s_140985200_32 *v2;
    int32_t v4, v35, v84;
    struct s_140985200_34 *v5;
    struct s_140985200_36 *v6;
    void *v8, *v12, *v20;
    uint128_t v10, v11, v13, v14, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v80, v83;
    bool v16;
    uint32_t v17;
    float v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v78, v79, v81, v82;
    uint8_t local_218[32];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218;
    if (a1->f0x2f0_64 == 0) {
        return v1;
    }
    v2 = (struct s_140985200_32 *)a1->f0x2f8_64;
    if (v2 == NULL) {
        return v1;
    }
    if (a1->f0x280_64 == 0) {
        return v1;
    }
    if ((int32_t)v2->f0x88_32 < 1) {
        return v1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + *(uint64_u *)(a1->f0x2f0_64 + 216));
        v6 = *(ptr_u *)(v3 + v2->f0x80_64);
        v1 = sub_140906ef0(a1->f0x280_64, v5->f0x60_64);
        if ((uint32_t)(v1 + 1) < 2) goto continue_b30;
        v7 = (int32_t)v1;
        v1 = a1->f0x740_64;
        if (*(uint8_t *)(v7 + v1) != 1) goto continue_b30;
        if ((v6->f0x78_32 & 0x280) == 0) goto continue_b30;
        v8 = (void *)a1->f0x338_64;
        local_1a8 = 0;
        local_1a0 = 0;
        local_198 = *(uint128_u *)(v8 + (v7 << 5));
        sub_14036c3a0(local_1e8, &local_198, &local_1a8);
        v9 = v5->f0x70_64;
        v10 = *(uint128_u *)&g_1422b4c00;
        v11 = *(uint128_u *)&g_1422b4c10;
        v12 = *(ptr_u *)(a1->f0x280_64 + 200);
        v13 = *(uint128_u *)&g_1422b4c20;
        v14 = *(uint128_u *)&g_1422b4bf0;
        local_198 = v10;
        local_148 = v11;
        v15 = *(int32_u *)(v12 + v7 * 80 + 64);
        local_138 = v13;
        v16 = *(uint64_u *)(v12 + v15 * 80) == v9;
        if (v16) {
            v17 = v16;
            v1 = v7 * 10;
        } else {
            v18 = *(uint128_u *)&g_1425000c0;
            v17 = v16;
            do {
                v19 = (int32_t)v15;
                v1 = v19 << 5;
                v20 = v8 + v1;
                v21 = *(uint128_u *)(v20 + 16);
                v22 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
                if (0.0001f > as_f32((uint32_t)v22)) break;
                v23 = *(uint128_u *)v20;
                *(uint128_u *)local_158 = ((v21 ^ v18) & *(uint128_u *)&g_1425000d0) ^ v18;
                *(uint64_u *)local_158 = 0;
                *(uint32_u *)&local_158[8] = 0;
                v24 = v_fmul32x4(v_fadd32x4(v23, v23), v22);
                v25 = v_fmul32x4(v24, v23);
                v26 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 1, 4, 4), v_shuffle32x4(v24, v24, 1, 2, 6, 4));
                v27 = v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 4));
                v28 = *(uint128_u *)local_158;
                v29 = v_fadd32x4(v27, v26);
                v30 = v_fsub32x4(v26, v27);
                v31 = v_fsub32x4(v22, v_fadd32x4(v_shuffle32x4(v25, v25, 2, 2, 5, 4), v_shuffle32x4(v25, v25, 1, 0, 4, 4))) & *(uint128_u *)&g_1425000d0;
                v32 = v_shuffle32x4(v_shuffle32x4(v29, v31, 0, 0, 4, 4), v_shuffle32x4(v30, v31, 2, 0, 7, 4), 2, 0, 4, 6);
                v33 = v_shuffle32x4(v_shuffle32x4(v30, v31, 0, 0, 5, 4), v_shuffle32x4(v29, v31, 1, 0, 7, 4), 0, 2, 4, 6);
                v34 = v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 0, 5, 4), v31, 0, 2, 6, 7);
                v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v34)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v28));
                v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v34)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v28));
                v1 = v19 * 10;
                v35 = *(uint32_u *)(v12 + v19 * 80 + 64);
                v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v34)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v28));
                v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v34)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v28));
                if (v35 == 0) break;
                v36 = *(uint64_u *)(v12 + (int64_t)v35 * 80);
                v17 = v36 == v9;
                v15 = v35;
            } while (v36 != v9);
            local_138 = v13;
            local_148 = v11;
            local_198 = v10;
        }
        if (v17 == 0) goto continue_b30;
        sub_140994a50(v5, &local_128, 0);
        v37 = local_118;
        v38 = local_108;
        *(uint64_u *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0;
        sub_140375a70(0, v37, v38, *(uint128_u *)local_f8);
        sub_140994a50(v5, local_188, 1);
        v39 = local_178;
        v40 = local_168;
        *(uint64_u *)local_158 = 0;
        *(uint32_u *)&local_158[8] = 0;
        v41 = sub_140375a70(0, v39, v40, *(uint128_u *)local_158);
        v42 = *(uint128_u *)local_1e8;
        v43 = local_148;
        v44 = *(uint128_u *)local_1d8;
        v45 = local_138;
        v46 = local_198;
        v47 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v45));
        v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v46), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v45));
        v49 = *(uint128_u *)local_1c8;
        v50 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v46), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v45));
        v51 = local_1b8;
        v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v46), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v45));
        v53 = local_128;
        v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v52));
        v55 = local_118;
        v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v52));
        v57 = local_108;
        v58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v52));
        v59 = *(uint128_u *)local_f8;
        v60 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v52));
        *(uint128_u *)local_1e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), __clobbered_xmm3));
        *(uint128_u *)local_1d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), __clobbered_xmm3));
        *(uint128_u *)local_1c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), __clobbered_xmm3));
        local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), __clobbered_xmm3));
        sub_14040a3c0(local_1e8, 1e-8f);
        v61 = *(float_u *)local_1e8;
        v62 = *(float_u *)&local_1c8[8];
        v63 = *(float_u *)&local_1c8[4];
        v64 = *(float_u *)local_1c8;
        v65 = *(float_u *)&local_1d8[8];
        v66 = *(float_u *)&local_1d8[4];
        v67 = *(float_u *)local_1d8;
        v68 = *(float_u *)&local_1e8[8];
        v69 = *(float_u *)&local_1e8[4];
        if (!(0.0001f > as_f32(as_u32(v61) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v69) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v68) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v67) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v66) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v65) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v64) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v63) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v62) & 0x7fffffff))) {
            v70 = v66 + v61 + v62;
            if (!(v70 > 0.0f)) {
                v71 = v66 > v61;
                v72 = v62 > *(float_u *)(local_218 + v71 * 20 + 48) ? 2 : v71;
                v73 = v72 << 2;
                v74 = *(int32_u *)(g_141b62688 + v73);
                v75 = v74 << 2;
                v76 = *(int32_u *)(g_141b62688 + v75);
                v77 = v76 << 2;
                v78 = 1.0f / f32_sqrt(*(float_u *)(local_218 + v72 * 20 + 48) - *(float_u *)(local_218 + v74 * 20 + 48) - *(float_u *)(local_218 + v76 * 20 + 48) + 1.0f);
                v79 = v78 * 0.5f;
                *(float_u *)((void *)&local_118 + v73 + 48) = 0.5f / v78;
                *(float_u *)&local_e8[12] = (*(float_u *)(local_218 + ((v76 + v75) << 2) + 48) - *(float_u *)(local_218 + ((v74 + v77) << 2) + 48)) * v79;
                *(float_u *)((void *)&local_118 + v75 + 48) = (*(float_u *)(local_218 + ((v72 + v75) << 2) + 48) + *(float_u *)(local_218 + ((v74 + v73) << 2) + 48)) * v79;
                *(float_u *)((void *)&local_118 + v77 + 48) = (*(float_u *)(local_218 + ((v76 + v73) << 2) + 48) + *(float_u *)(local_218 + ((v72 + v77) << 2) + 48)) * v79;
                v80 = *(uint128_u *)local_e8;
                *(uint128_u *)local_1f8 = v80;
            } else {
                v81 = 1.0f / f32_sqrt(v70 + 1.0f);
                v82 = v81 * 0.5f;
                *(float_u *)&local_1f8[12] = 0.5f / v81;
                *(float_u *)local_1f8 = (v65 - v63) * v82;
                *(float_u *)&local_1f8[4] = (v64 - v68) * v82;
                *(float_u *)&local_1f8[8] = (v69 - v67) * v82;
            }
            sub_14099e120(v6, local_1f8, /*out rax*/ &v1);
        } else {
            v83 = *(uint128_u *)&g_1422b4be0;
            *(uint128_u *)local_1f8 = v83;
            sub_14099e120(v6, local_1f8, /*out rax*/ &v1);
        }
    continue_b30:
        v2 = (struct s_140985200_32 *)a1->f0x2f8_64;
        v84 = v4 + 1;
        v3 = v3 + 8;
        v4 = v84;
    } while (v4 < (int32_t)v2->f0x88_32);
    return v1;
}
