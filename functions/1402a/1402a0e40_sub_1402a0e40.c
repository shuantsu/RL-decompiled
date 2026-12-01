/* sub_1402a0e40 @ 0x1402a0e40
 * 3023 bytes, 36 blocks, 642 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a0e5d __chkstk
 *   0x1402a0f74 sub_1402a8a40
 *   0x1402a10b9 (indirect)
 *   0x1402a10ef (indirect)
 *   0x1402a117c sub_1402a8a40
 *   0x1402a12f6 (indirect)
 *   0x1402a133f (indirect)
 *   0x1402a13cc sub_1402a8a40
 *   0x1402a154a (indirect)
 *   0x1402a1568 (indirect)
 *   0x1402a1582 sub_1402a8a40
 *   0x1402a1789 sub_14028ece0
 *   0x1402a1791 sub_14028ece0
 *   0x1402a17a6 sub_14028ece0
 *   0x1402a17b1 sub_14028ece0
 *   0x1402a180c (indirect)
 *   0x1402a181b (indirect)
 *   0x1402a1940 sub_1402a7a20
 *   0x1402a19b7 __security_check_cookie
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a62058 g_141a62058 stored
 *   0x141a620d8 g_141a620d8 stored
 * interface:
 *   signature: i8@rax sub_1402a0e40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a0e40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0e40_3) == 12, "");

struct s_1402a0e40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0e40_2) == 12, "");

struct s_1402a0e40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0e40_32) == 60, "");

struct s_1402a0e40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0e40_33) == 60, "");

struct s_1402a0e40_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0e40_34) == 16, "");

// 0x1402a0e40 sub_1402a0e40 (3023 bytes)
// likely: the result (heuristic)
int8_t sub_1402a0e40(uint64_t a1, uint64_t a2, struct s_1402a0e40_2 *a3, struct s_1402a0e40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2, v19, v20, v46;
    struct s_1402a0e40_32 *v3;
    struct s_1402a0e40_33 *v4;
    int64_t v5;
    uint128_t v6, v7, v8, v9, v29, v30, v31, v32, v55, v56, v57, v58, v73, v77, v80, v83, v84, v96, v97,
        v104, v105, v106;
    float v10, v11, v12, v13, v15, v16, v17, v22, v23, v24, v25, v26, v27, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v48, v49, v50, v51, v52, v53, v59, v60, v61, v62, v63, v64, v65, v66, v68,
        v69, v72, v79, v81, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v98, v99, v100, v101,
        v102, v103, v107, v110, v111;
    uint64_t v14, v18, v21, v28, v41, v47, v54, v67, v71, v75, v76, v82;
    int32_t v44, v45, v70;
    uint8_t v74, v108, v109;
    bool v78;
    struct s_1402a0e40_34 *v112;
    uint8_t local_1278;
    uint32_t local_1268;
    uint32_t local_1264;
    uint32_t local_1260;
    uint32_t local_125c;
    uint32_t local_1258;
    uint8_t local_1248[16];
    uint32_t local_1238;
    uint64_t local_1230;
    uint64_t local_1228;
    uint64_t local_1220;
    uint64_t local_1218;
    uint64_t local_1210;
    uint64_t local_1208;
    uint64_t local_1200;
    uint128_t local_11f8;
    uint64_t local_11e8;
    uint8_t local_11d8[16];
    uint64_t local_11c8;
    uint64_t local_11c0;
    uint64_t local_11b8;
    uint64_t local_11b0;
    uint32_t local_11a8;
    uint32_t local_11a4;
    uint32_t local_11a0;
    uint32_t local_119c;
    uint8_t local_1198;
    uint32_t local_1190;
    uint32_t local_1184;
    uint32_t local_1180;
    uint64_t local_1178;
    uint8_t local_1158[16];
    uint32_t local_1148;
    uint8_t local_1144;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint32_t local_10b8;
    uint8_t local_1078[16];
    uint8_t local_1068[992];
    uint8_t local_c88[992];
    uint8_t local_8a8[992];
    uint8_t local_4c8[992];

    __chkstk();
    local_1228 = (uint64_t)a4;
    local_1230 = (uint64_t)a3;
    local_1220 = a2;
    local_1210 = a8;
    local_1200 = a7;
    local_1208 = a9;
    local_1218 = a10;
    v1 = a3->f0x8_32;
    if (v1 == 17 || v1 == 18) {
        v2 = a4->f0x8_32;
        if (v2 == 17 || v2 == 18) {
            local_1278 = 1;
        } else {
            local_1278 = 0;
        }
    } else {
        local_1278 = 0;
    }
    local_1238 = 0x5d5e0b6b;
    local_11f8 = 0;
    v3 = (struct s_1402a0e40_32 *)a5;
    v4 = (struct s_1402a0e40_33 *)a6;
    v5 = 0;
    do {
        v6 = *(uint128_u *)(sub_1402a8a40() + v5);
        v7 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v8 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
        v9 = v6 ^ 0x80000000;
        v10 = as_f32((uint32_t)v8 ^ 0x80000000);
        v11 = as_f32((uint32_t)v7 ^ 0x80000000);
        v12 = as_f32((uint32_t)v9) * v3->f0x8_f32 + v10 * v3->f0x18_f32 + v11 * v3->f0x28_f32;
        v13 = v10 * v3->f0x14_f32 + as_f32((uint32_t)v9) * v3->f0x4_f32 + v11 * v3->f0x24_f32;
        v14 = (uint64_t)&local_1198 + v5;
        *(float_u *)(v14 + 304) = as_f32((uint32_t)v9) * v3->f0x0_f32 + v10 * v3->f0x10_f32 + v11 * v3->f0x20_f32;
        *(float_u *)(v14 + 308) = v13;
        *(float_u *)(v14 + 312) = v12;
        *(uint32_u *)(v14 + 316) = 0;
        v15 = as_f32((uint32_t)v6) * v4->f0x8_f32 + as_f32((uint32_t)v8) * v4->f0x18_f32 + as_f32((uint32_t)v7) * v4->f0x28_f32;
        v16 = as_f32((uint32_t)v7) * v4->f0x24_f32;
        v17 = as_f32((uint32_t)v8) * v4->f0x14_f32 + as_f32((uint32_t)v6) * v4->f0x4_f32 + v16;
        *(float_u *)(v14 + 1296) = as_f32((uint32_t)v6) * v4->f0x0_f32 + as_f32((uint32_t)v8) * v4->f0x10_f32 + as_f32((uint32_t)v7) * v4->f0x20_f32;
        *(float_u *)(v14 + 1300) = v17;
        *(float_u *)(v14 + 1304) = v15;
        *(uint32_u *)(v14 + 1308) = 0;
        v5 = v5 + 16;
    } while (v5 < 672);
    v18 = VCALL(a3, 21)(a3, insert128(v7, as_u32(v16), 0, 32), insert128(v8, as_u32(v17), 0, 32), insert128(v9, as_u32(v12), 0, 32)) /* likely */;
    if ((uint32_t)v18 == 0) {
        v19 = 42;
    } else if ((int32_t)v18 < 1) {
        v19 = 42;
    } else {
        *(uint32_u *)&local_1248[12] = 0;
        v20 = 0;
        v21 = 0;
        do {
            VCALL(a3, 22)(a3, v20, &local_1268) /* likely */;
            v22 = as_f32(local_1264);
            v23 = as_f32(local_1268);
            v24 = as_f32(local_1260);
            v25 = v22 * v3->f0x24_f32 + v23 * v3->f0x20_f32 + v24 * v3->f0x28_f32;
            v26 = v23 * v3->f0x10_f32 + v22 * v3->f0x14_f32 + v24 * v3->f0x18_f32;
            v27 = v23 * v3->f0x0_f32 + v22 * v3->f0x4_f32 + v24 * v3->f0x8_f32;
            local_1268 = as_u32(v27);
            local_1264 = as_u32(v26);
            local_1260 = as_u32(v25);
            local_125c = 0;
            v28 = sub_1402a8a40();
            v29 = insert128(*(uint128_u *)local_1248, as_u32(v27), 0, 32);
            v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v26), 0, 32);
            v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), as_u32(v25), 0, 32);
            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            *(uint128_u *)local_1248 = v32;
            *(uint128_u *)(v28 + v21 + 672) = v32;
            v33 = as_f32(local_1260);
            v34 = as_f32(local_1264);
            v35 = as_f32(local_1268);
            v36 = as_f32((uint32_t)((uint128_t)as_u32(v34) ^ 0x80000000));
            v37 = as_f32(as_u32(v35) ^ 0x80000000);
            v38 = as_f32(as_u32(v33) ^ 0x80000000);
            v39 = v36 * v3->f0x18_f32 + v37 * v3->f0x8_f32 + v38 * v3->f0x28_f32;
            v40 = v37 * v3->f0x4_f32 + v36 * v3->f0x14_f32 + v38 * v3->f0x24_f32;
            v41 = (uint64_t)&local_1198 + v21;
            *(float_u *)(v41 + 976) = v37 * v3->f0x0_f32 + v36 * v3->f0x10_f32 + v38 * v3->f0x20_f32;
            *(float_u *)(v41 + 980) = v40;
            *(float_u *)(v41 + 984) = v39;
            *(uint32_u *)(v41 + 988) = 0;
            v42 = v35 * v4->f0x8_f32 + v34 * v4->f0x18_f32 + v33 * v4->f0x28_f32;
            v43 = v35 * v4->f0x4_f32 + v34 * v4->f0x14_f32 + v33 * v4->f0x24_f32;
            *(float_u *)(v41 + 1968) = v34 * v4->f0x10_f32 + v35 * v4->f0x0_f32 + v33 * v4->f0x20_f32;
            *(float_u *)(v41 + 1972) = v43;
            *(float_u *)(v41 + 1976) = v42;
            *(uint32_u *)(v41 + 1980) = 0;
            v44 = v20 + 1;
            v20 = v44;
            v21 = v21 + 16;
        } while ((int32_t)v20 < (int32_t)v18);
        a4 = (struct s_1402a0e40_3 *)local_1228;
        v19 = v18 + 42;
    }
    v45 = (uint32_t)VCALL(a4, 21)(a4) /* likely */;
    if (v45 != 0) {
        local_1258 = 0;
        if (v45 >= 1) {
            *(uint32_u *)&local_1248[12] = 0;
            v46 = local_1258;
            v47 = (int64_t)(int32_t)v19 << 4;
            do {
                VCALL(a4, 22)(a4, v46, &local_1268) /* likely */;
                v48 = as_f32(local_1264);
                v49 = as_f32(local_1268);
                v50 = as_f32(local_1260);
                v51 = v48 * v4->f0x24_f32 + v49 * v4->f0x20_f32 + v50 * v4->f0x28_f32;
                v52 = v48 * v4->f0x14_f32 + v49 * v4->f0x10_f32 + v50 * v4->f0x18_f32;
                v53 = v49 * v4->f0x0_f32 + v48 * v4->f0x4_f32 + v50 * v4->f0x8_f32;
                local_1268 = as_u32(v53);
                local_1264 = as_u32(v52);
                local_1260 = as_u32(v51);
                local_125c = 0;
                v54 = sub_1402a8a40();
                v55 = insert128(*(uint128_u *)local_1248, as_u32(v53), 0, 32);
                v56 = insert128(v_shuffle32x4(v55, v55, 1, 0, 6, 7), as_u32(v52), 0, 32);
                v57 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), as_u32(v51), 0, 32);
                v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
                *(uint128_u *)local_1248 = v58;
                *(uint128_u *)(v54 + v47) = v58;
                v59 = as_f32(local_1260);
                v60 = as_f32(local_1264);
                v61 = as_f32(local_1268);
                v62 = as_f32((uint32_t)((uint128_t)as_u32(v60) ^ 0x80000000));
                v63 = as_f32(as_u32(v61) ^ 0x80000000);
                v64 = as_f32(as_u32(v59) ^ 0x80000000);
                v65 = v62 * v3->f0x18_f32 + v63 * v3->f0x8_f32 + v64 * v3->f0x28_f32;
                v66 = v63 * v3->f0x4_f32 + v62 * v3->f0x14_f32 + v64 * v3->f0x24_f32;
                v67 = (uint64_t)&local_1198 + v47;
                *(float_u *)(v67 + 304) = v63 * v3->f0x0_f32 + v62 * v3->f0x10_f32 + v64 * v3->f0x20_f32;
                *(float_u *)(v67 + 308) = v66;
                *(float_u *)(v67 + 312) = v65;
                *(uint32_u *)(v67 + 316) = 0;
                v68 = v61 * v4->f0x8_f32 + v60 * v4->f0x18_f32 + v59 * v4->f0x28_f32;
                v69 = v60 * v4->f0x14_f32 + v61 * v4->f0x4_f32 + v59 * v4->f0x24_f32;
                *(float_u *)(v67 + 1296) = v60 * v4->f0x10_f32 + v61 * v4->f0x0_f32 + v59 * v4->f0x20_f32;
                *(float_u *)(v67 + 1300) = v69;
                *(float_u *)(v67 + 1304) = v68;
                *(uint32_u *)(v67 + 1308) = 0;
                v70 = v46 + 1;
                v46 = v70;
                v47 = v47 + 16;
            } while ((int32_t)v46 < v45);
            a3 = (struct s_1402a0e40_2 *)local_1230;
            v19 = v19 + v45;
        }
    }
    v71 = v19;
    VCALL(a3, 19)(a3, local_1068, local_8a8, v71) /* likely */;
    VCALL(a4, 19)(a4, local_c88, local_4c8, v71) /* likely */;
    if ((int32_t)v19 < 1) {
        v72 = 1e18f;
        v73 = 0;
    } else {
        v74 = local_1278;
        v75 = 0;
        v76 = (int32_t)v19;
        v72 = 1e18f;
        v73 = 0;
        do {
            v77 = *(uint128_u *)(sub_1402a8a40() + v75);
            *(uint128_u *)local_1248 = v77;
            v78 = v74 == 0;
            if (v78) {
                v79 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6));
            } else {
                v80 = insert128(v_shuffle32x4(v77, v77, 2, 0, 5, 7), 0, 0, 32);
                v77 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                *(uint128_u *)local_1248 = v77;
                v79 = 0.0f;
            }
            v81 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5));
            if (!((double)(as_f32((uint32_t)v77) * as_f32((uint32_t)v77) + v81 * v81 + v79 * v79) > 0.01)) goto continue_b29;
            v82 = (uint64_t)&local_1198 + v75;
            v83 = *(uint128_u *)(v82 + 2288);
            v84 = *(uint128_u *)(v82 + 3280);
            v85 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 5, 5));
            v86 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 2, 2, 6, 6));
            v87 = v85 * v3->f0x14_f32 + as_f32((uint32_t)v83) * v3->f0x10_f32 + v86 * v3->f0x18_f32 + v3->f0x34_f32;
            v88 = v85 * v3->f0x4_f32 + as_f32((uint32_t)v83) * v3->f0x0_f32 + v86 * v3->f0x8_f32 + v3->f0x30_f32;
            v89 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 5, 5));
            v90 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 2, 6, 6));
            v91 = v89 * v4->f0x14_f32 + as_f32((uint32_t)v84) * v4->f0x10_f32 + v90 * v4->f0x18_f32 + v4->f0x34_f32;
            v92 = as_f32((uint32_t)v84) * v4->f0x0_f32 + v89 * v4->f0x4_f32 + v90 * v4->f0x8_f32 + v4->f0x30_f32;
            if (v78) {
                v93 = as_f32((uint32_t)v84) * v4->f0x20_f32 + v89 * v4->f0x24_f32 + v90 * v4->f0x28_f32 + v4->f0x38_f32;
                v94 = as_f32((uint32_t)v83) * v3->f0x20_f32 + v85 * v3->f0x24_f32 + v86 * v3->f0x28_f32 + v3->f0x38_f32;
            } else {
                v93 = 0.0f;
                v94 = 0.0f;
            }
            v72 = (v91 - v87) * v81 + (v92 - v88) * as_f32((uint32_t)v77) + (v93 - v94) * v79;
            v95 = as_f32(local_1238);
            if (!(v95 > v72)) {
                v72 = v95;
                v73 = local_11f8;
            } else {
                local_1238 = as_u32(v72);
                local_11f8 = v77;
                v73 = v77;
            }
        continue_b29:
            v75 = v75 + 16;
            v76 = v76 - 1;
        } while (v76 != 0);
        a3 = (struct s_1402a0e40_2 *)local_1230;
    }
    sub_14028ece0(a3);
    sub_14028ece0(a4);
    if (!(0.0f > v72)) {
        sub_14028ece0(a4, /*out xmm0*/ &v96);
        sub_14028ece0(a3, /*out xmm0*/ &v97);
        v98 = as_f32((uint32_t)v96) + as_f32((uint32_t)v97) + 0.5f + v72;
        local_11e8 = (uint64_t)&g_141a62058;
        *(uint64_u *)local_11d8 = 0x3f80000000000000;
        *(uint64_u *)&local_11d8[8] = 0;
        local_11c8 = 0;
        local_11c0 = local_1220;
        local_11b8 = (uint64_t)a3;
        local_11b0 = (uint64_t)a4;
        local_11a8 = a3->f0x8_32;
        local_11a4 = a4->f0x8_32;
        local_11a0 = (uint32_t)VCALL(a3, 12)(a3) /* likely */;
        local_119c = (uint32_t)VCALL(a4, 12)(a4) /* likely */;
        local_1198 = 0;
        local_1190 = 0xffffffff;
        local_1184 = 1;
        local_1180 = 1;
        v99 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 2, 2, 6, 6));
        v100 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 5, 5));
        v101 = v98 * as_f32((uint32_t)v73) + v3->f0x30_f32;
        v102 = v98 * v100 + v3->f0x34_f32;
        v103 = v98 * v99 + v3->f0x38_f32;
        *(uint32_u *)&local_1078[12] = 0;
        local_1138 = *(uint128_u *)v3;
        local_1128 = *(uint128_u *)&v3->f0x10_32;
        local_1118 = *(uint128_u *)&v3->f0x20_32;
        v104 = insert128(*(uint128_u *)local_1078, as_u32(v101), 0, 32);
        v105 = insert128(v_shuffle32x4(v104, v104, 1, 0, 6, 7), as_u32(v102), 0, 32);
        v106 = insert128(v_shuffle32x4(v105, v105, 2, 1, 4, 7), as_u32(v103), 0, 32);
        local_1108 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
        local_10f8 = *(uint128_u *)v4;
        local_10e8 = *(uint128_u *)&v4->f0x10_32;
        local_10d8 = *(uint128_u *)&v4->f0x20_32;
        local_10c8 = *(uint128_u *)&v4->f0x30_32;
        local_10b8 = 0x5d5e0b6b;
        local_1178 = (uint64_t)&g_141a620d8;
        local_1144 = 0;
        *(uint32_u *)local_11d8 = (uint32_t)v73 ^ 0x80000000;
        *(uint32_u *)&local_11d8[4] = as_u32(v100) ^ 0x80000000;
        *(uint32_u *)&local_11d8[8] = as_u32(v99) ^ 0x80000000;
        *(uint32_u *)&local_11d8[12] = 0;
        sub_1402a7a20(&local_11e8, &local_1138, &local_1178, local_1218);
        v107 = v98 - as_f32(local_1148);
        v108 = local_1144;
        if (v108 == 0) {
            v109 = v108;
        } else {
            v110 = *(float_u *)&local_1158[8] - v99 * v107;
            v111 = *(float_u *)&local_1158[4] - v100 * v107;
            v112 = (struct s_1402a0e40_34 *)local_1210;
            v112->f0x0_f32 = *(float_u *)local_1158 - as_f32((uint32_t)v73) * v107;
            v112->f0x4_f32 = v111;
            v112->f0x8_f32 = v110;
            v112->f0xc_32 = 0;
            *(uint128_u *)local_1208 = *(uint128_u *)local_1158;
            *(uint128_u *)local_1200 = v73;
            v109 = v108;
        }
    } else {
        v109 = 0;
    }
    return v109;
}
