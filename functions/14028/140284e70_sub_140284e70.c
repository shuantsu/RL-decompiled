/* sub_140284e70 @ 0x140284e70
 * 2575 bytes, 25 blocks, 583 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402855bf (indirect)
 *   0x1402855d6 (indirect)
 *   0x140285643 (indirect)
 *   0x1402857ac (indirect)
 *   0x1402857bf (indirect)
 *   0x1402857f5 (indirect)
 *   0x140285807 (indirect)
 *   0x14028582a (indirect)
 *   0x14028584f __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423afe3c g_1423afe3c read|write 4
 *   0x1423afe40 g_1423afe40 read 8
 * interface:
 *   signature: void sub_140284e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140284e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140284e70_32 * */
    uint64_t f0x10_64; /* struct s_140284e70_33 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140284e70_38 * */
    uint64_t f0x30_64; /* struct s_140284e70_36 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_0) == 64, "");

struct s_140284e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_1) == 44, "");

struct s_140284e70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_2) == 44, "");

struct s_140284e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140284e70_34 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_32) == 32, "");

struct s_140284e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140284e70_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_33) == 32, "");

struct s_140284e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_34) == 48, "");

struct s_140284e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_35) == 48, "");

struct s_140284e70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_36) == 104, "");

struct s_140284e70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_37) == 16, "");

struct s_140284e70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284e70_38) == 32, "");

// 0x140284e70 sub_140284e70 (2575 bytes)
// likely: that there is no result (heuristic)
void sub_140284e70(struct s_140284e70_0 *a1, struct s_140284e70_1 *a2, struct s_140284e70_2 *a3)
{
    int32_t v1, v4, v117, v118, v120, v121, v124;
    struct s_140284e70_32 *v2, *v111;
    struct s_140284e70_33 *v3, *v114;
    uint64_t v5, v7, v8, v63, v109, v113, v115, v125, v126, v132, v133;
    void *v6, *v9, *v10, *v21, *v24, *v57, *v61, *v68, *v70, *v123, *v127, *v129;
    uint128_t v11, v12, v13, v26, v27, v28, v29, v31, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v50, v52, v54, v58, v59, v60, v62, v77, v78, v79, v82, v84, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v101, v103, v106;
    uint32_t v14, v64, v76, v116, v119, v122, v128;
    float v15, v16, v17, v18, v19, v20, v22, v23, v25, v30, v32, v34, v35, v36, v48, v49, v51, v53, v55,
        v56, v65, v66, v67, v69, v71, v72, v73, v74, v75, v80, v81, v83, v85, v86, v87, v88, v100, v102,
        v104, v105, v107, v108;
    uint8_t v110;
    struct s_140284e70_36 *v112, *v130;
    struct s_140284e70_38 *v131, *v134, *v135;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;

    a1->f0x0_32 = a1->f0x0_32 + 1;
    v1 = a2->f0x28_32;
    v2 = (struct s_140284e70_32 *)a1->f0x8_64;
    v3 = (struct s_140284e70_33 *)a1->f0x10_64;
    v4 = a3->f0x28_32;
    v5 = *(uint64_u *)(v2->f0x8_64 + 40) + (int64_t)v1 * 96;
    v6 = *(ptr_u *)(v5 + 64);
    v7 = v3->f0x8_64 + 40;
    v8 = (int64_t)v4 * 96;
    v9 = *(ptr_u *)(v8 + *(uint64_u *)v7 + 64);
    v10 = (void *)v2->f0x18_64;
    v11 = *(uint128_u *)v10;
    v12 = *(uint128_u *)(v10 + 16);
    local_288 = v11;
    *(uint128_u *)local_2c8 = v12;
    v13 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    *(uint128_u *)local_2d8 = *(uint128_u *)(v10 + 32);
    v14 = *(uint32_u *)(v5 + 56);
    v15 = *(float_u *)(v5 + 16);
    v16 = *(float_u *)v5;
    v17 = *(float_u *)(v5 + 32);
    v18 = *(float_u *)(v5 + 20);
    v19 = *(float_u *)(v5 + 4);
    v20 = *(float_u *)(v5 + 36);
    v21 = (void *)(v5 + 24);
    v22 = *(float_u *)v21;
    v23 = *(float_u *)(v5 + 8);
    v24 = (void *)(v5 + 40);
    v25 = *(float_u *)v24;
    local_258 = *(uint128_u *)(v10 + 48);
    local_2e0 = *(uint32_u *)(v5 + 52);
    local_2e4 = *(uint32_u *)(v5 + 48);
    local_2dc = v14;
    v26 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    local_278 = v13;
    local_268 = v26;
    local_2e8 = as_u32(as_f32((uint32_t)v11) * v16 + as_f32((uint32_t)v13) * v15 + as_f32((uint32_t)v26) * v17);
    v27 = *(uint128_u *)local_2c8;
    *(uint32_u *)&local_218[12] = 0;
    v28 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    *(uint128_u *)local_2a8 = v28;
    *(uint32_u *)&local_208[12] = 0;
    v29 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
    *(uint128_u *)local_2b8 = v29;
    *(uint32_u *)&local_1f8[12] = 0;
    v30 = *(float_u *)local_2d8 * v16;
    v31 = *(uint128_u *)local_2d8;
    v32 = as_f32((uint32_t)*(uint128_u *)local_2c8) * v23 + *(float_u *)local_2a8 * v22 + *(float_u *)local_2b8 * v25;
    v33 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    local_298 = v33;
    v34 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6));
    v35 = as_f32((uint32_t)local_298);
    v36 = as_f32((uint32_t)v31) * v23 + v35 * *(float_u *)v21 + v34 * *(float_u *)v24;
    v37 = insert128(*(uint128_u *)local_218, local_2e8, 0, 32);
    v38 = insert128(*(uint128_u *)local_208, as_u32(as_f32((uint32_t)v27) * v16 + as_f32((uint32_t)v28) * v15 + as_f32((uint32_t)v29) * v17), 0, 32);
    v39 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v11) * v19 + as_f32((uint32_t)v13) * v18 + as_f32((uint32_t)v26) * v20), 0, 32);
    v40 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v27) * v19 + as_f32((uint32_t)v28) * v18 + as_f32((uint32_t)v29) * v20), 0, 32);
    v41 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v11) * v23 + as_f32((uint32_t)v13) * v22 + as_f32((uint32_t)v26) * v25), 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v43 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v32), 0, 32);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    *(uint128_u *)local_208 = v44;
    *(uint128_u *)local_218 = v42;
    local_1e8 = v42;
    v45 = local_258;
    v46 = *(uint128_u *)local_1f8;
    local_1d8 = v44;
    v47 = insert128(v46, as_u32(v30 + as_f32((uint32_t)v33) * v15 + v34 * v17), 0, 32);
    v48 = as_f32(local_2dc);
    v49 = as_f32((uint32_t)local_288);
    v50 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v31) * v19 + as_f32((uint32_t)v33) * v18 + v34 * v20), 0, 32);
    local_1ac = 0;
    v51 = as_f32(local_2e0);
    v52 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), as_u32(v36), 0, 32);
    v53 = as_f32(local_2e4);
    v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    local_1c8 = v54;
    *(uint128_u *)local_1f8 = v54;
    v55 = as_f32((uint32_t)*(uint128_u *)local_2a8) * v51;
    local_1b8 = as_u32(v49 * v53 + as_f32((uint32_t)local_278) * v51 + as_f32((uint32_t)local_268) * v48 + as_f32((uint32_t)v45));
    v56 = as_f32((uint32_t)*(uint128_u *)local_2c8) * v53 + v55 + as_f32((uint32_t)*(uint128_u *)local_2b8) * v48 + as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
    local_1b0 = as_u32(as_f32((uint32_t)v31) * v53 + v35 * v51 + v34 * v48 + as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6)));
    local_1b4 = as_u32(v56);
    v57 = (void *)v3->f0x18_64;
    v58 = *(uint128_u *)v57;
    v59 = *(uint128_u *)(v57 + 16);
    local_268 = v58;
    *(uint128_u *)local_2d8 = v59;
    v60 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
    *(uint128_u *)local_2c8 = *(uint128_u *)(v57 + 32);
    v61 = *(ptr_u *)v7;
    v62 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    local_298 = *(uint128_u *)(v57 + 48);
    local_278 = v60;
    v63 = v8 + (uint64_t)v61;
    v64 = *(uint32_u *)(v63 + 56);
    v65 = *(float_u *)(v63 + 16);
    v66 = *(float_u *)v63;
    v67 = *(float_u *)(v63 + 8);
    v68 = (void *)(v63 + 24);
    v69 = *(float_u *)v68;
    v70 = (void *)(v63 + 40);
    v71 = *(float_u *)v70;
    v72 = *(float_u *)(v63 + 4);
    v73 = *(float_u *)(v63 + 20);
    v74 = *(float_u *)(v63 + 36);
    v75 = *(float_u *)(v63 + 32);
    local_2e4 = *(uint32_u *)(v63 + 52);
    v76 = *(uint32_u *)(v63 + 48);
    local_2e8 = v64;
    local_2e0 = v76;
    local_288 = v62;
    *(uint32_u *)&local_218[12] = 0;
    *(uint32_u *)&local_208[12] = 0;
    v77 = *(uint128_u *)local_2d8;
    local_2dc = as_u32(as_f32((uint32_t)v58) * v66 + as_f32((uint32_t)v60) * v65 + as_f32((uint32_t)v62) * v75);
    v78 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
    *(uint128_u *)local_2a8 = v78;
    v79 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
    v80 = as_f32((uint32_t)*(uint128_u *)local_2d8);
    *(uint128_u *)local_2b8 = v79;
    v81 = *(float_u *)local_2c8 * v66;
    v82 = *(uint128_u *)local_2c8;
    v83 = v80 * v67 + *(float_u *)local_2a8 * v69 + *(float_u *)local_2b8 * v71;
    v84 = v_shuffle32x4(v82, v82, 1, 1, 5, 5);
    local_258 = v84;
    v85 = as_f32((uint32_t)v_shuffle32x4(v82, v82, 2, 2, 6, 6));
    v86 = as_f32((uint32_t)local_258);
    v87 = as_f32((uint32_t)v82) * v67 + v86 * *(float_u *)v68;
    v88 = v85 * *(float_u *)v70;
    *(uint32_u *)&local_1f8[12] = 0;
    v89 = *(uint128_u *)local_218;
    local_16c = 0;
    v90 = insert128(v89, local_2dc, 0, 32);
    v91 = insert128(*(uint128_u *)local_208, as_u32(as_f32((uint32_t)v77) * v66 + as_f32((uint32_t)v78) * v65 + as_f32((uint32_t)v79) * v75), 0, 32);
    v92 = insert128(v_shuffle32x4(v90, v90, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v60) * v73 + as_f32((uint32_t)v58) * v72 + as_f32((uint32_t)v62) * v74), 0, 32);
    v93 = insert128(v_shuffle32x4(v91, v91, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v78) * v73 + v80 * v72 + as_f32((uint32_t)v79) * v74), 0, 32);
    v94 = insert128(v_shuffle32x4(v92, v92, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v60) * v69 + as_f32((uint32_t)v58) * v67 + as_f32((uint32_t)v62) * v71), 0, 32);
    v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
    v96 = insert128(v_shuffle32x4(v93, v93, 2, 1, 4, 7), as_u32(v83), 0, 32);
    v97 = local_298;
    local_1a8 = v95;
    *(uint128_u *)local_218 = v95;
    v98 = insert128(*(uint128_u *)local_1f8, as_u32(v81 + as_f32((uint32_t)v84) * v65 + v85 * v75), 0, 32);
    v99 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
    v100 = as_f32(local_2e8);
    v101 = insert128(v_shuffle32x4(v98, v98, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v84) * v73 + as_f32((uint32_t)v82) * v72 + v85 * v74), 0, 32);
    local_198 = v99;
    v102 = as_f32(local_2e4);
    v103 = insert128(v_shuffle32x4(v101, v101, 2, 1, 4, 7), as_u32(v87 + v88), 0, 32);
    *(uint128_u *)local_208 = v99;
    v104 = as_f32(local_2e0);
    v105 = as_f32((uint32_t)local_268);
    v106 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    local_188 = v106;
    *(uint128_u *)local_1f8 = v106;
    v107 = as_f32((uint32_t)*(uint128_u *)local_2a8) * v102;
    local_178 = as_u32(v105 * v104 + as_f32((uint32_t)local_278) * v102 + as_f32((uint32_t)local_288) * v100 + as_f32((uint32_t)v97));
    v108 = as_f32((uint32_t)*(uint128_u *)local_2d8) * v104 + v107 + as_f32((uint32_t)*(uint128_u *)local_2b8) * v100 + as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 5, 5));
    local_170 = as_u32(as_f32((uint32_t)v82) * v104 + v86 * v102 + v85 * v100 + as_f32((uint32_t)v_shuffle32x4(v97, v97, 2, 2, 6, 6)));
    local_174 = as_u32(v108);
    VCALL(v6, 1)(v6, &local_1e8, local_2c8, local_2a8) /* likely */;
    VCALL(v9, 1)(v9, &local_1a8, local_2b8, local_2d8) /* likely */;
    v109 = *(uint64_u *)&g_1423afe40;
    if (v109 != 0) {
        v109 = ((fn_t)v109)(v6, v9) /* likely */;
        if ((uint8_t)v109 == 0) {
            return;
        }
    }
    if (*(float_u *)local_2c8 > *(float_u *)local_2d8 || *(float_u *)local_2b8 > *(float_u *)local_2a8) {
        v110 = 0;
    } else {
        v110 = 1;
    }
    if (*(float_u *)&local_2c8[8] > *(float_u *)&local_2d8[8] || *(float_u *)&local_2b8[8] > *(float_u *)&local_2a8[8]) {
        v110 = 0;
    }
    if (*(float_u *)&local_2c8[4] > *(float_u *)&local_2d8[4]) {
        return;
    }
    if (*(float_u *)&local_2b8[4] > *(float_u *)&local_2a8[4] || v110 == 0) {
        return;
    }
    v111 = (struct s_140284e70_32 *)a1->f0x8_64;
    v112 = (struct s_140284e70_36 *)a1->f0x30_64;
    v113 = v111->f0x10_64;
    *(ptr_u *)local_218 = v111;
    *(ptr_u *)&local_208[8] = &local_1e8;
    v114 = (struct s_140284e70_33 *)a1->f0x10_64;
    *(uint64_u *)local_208 = v113;
    *(ptr_u *)&local_218[8] = v6;
    *(uint32_u *)local_1f8 = 0xffffffff;
    *(uint32_u *)&local_1f8[4] = v1;
    v115 = v114->f0x10_64;
    *(uint32_u *)&g_1423afe3c = *(uint32_u *)&g_1423afe3c + 1;
    local_248 = (uint64_t)v114;
    local_230 = (uint64_t)&local_1a8;
    local_238 = v115;
    v116 = (v4 << 16) | v1;
    local_240 = (uint64_t)v9;
    local_228 = 0xffffffff;
    local_224 = v4;
    v117 = v116 + ~(v116 << 15);
    v118 = ((v117 >> 10) ^ v117) * 9;
    v119 = (v118 >> 6) ^ v118;
    v120 = v119 + ~(v119 << 11);
    v121 = ((v120 >> 16) ^ v120) & (v112->f0x10_32 - 1);
    if (v121 < (int32_t)v112->f0x34_32) {
        v122 = *(uint32_u *)(v112->f0x40_64 + ((int64_t)v121 << 2));
        v123 = (void *)v112->f0x18_64;
        v124 = v122;
        while (v124 != -1) {
            v125 = v124;
            v126 = (v125 << 4) + (uint64_t)v123;
            if (*(uint32_u *)v126 != (uint32_t)v1 || *(uint32_u *)(v126 + 4) != (uint32_t)v4) goto continue_14028578c;
            if (v124 == -1 || v126 == 0) break;
            v127 = *(ptr_u *)(v126 + 8);
            goto L_b18;
        continue_14028578c:
            v128 = *(uint32_u *)(v112->f0x60_64 + (v125 << 2));
            v124 = v128;
        }
    }
    v129 = (void *)a1->f0x18_64;
    v127 = (void *)VCALL(v129, 1)(v129, local_218, &local_248, a1->f0x38_64) /* likely */;
    v130 = (struct s_140284e70_36 *)a1->f0x30_64;
    *(ptr_u *)(VCALL(v130, 2)(v130, (uint32_t)v1, (uint32_t)v4) /* likely */ + 8) = v127;
L_b18:
    v131 = (struct s_140284e70_38 *)a1->f0x28_64;
    v132 = v131->f0x10_64;
    v133 = v131->f0x18_64;
    v131->f0x10_64 = (uint64_t)local_218;
    *(ptr_u *)(a1->f0x28_64 + 24) = &local_248;
    v134 = (struct s_140284e70_38 *)a1->f0x28_64;
    VCALL(v134, 1)(v134, 0xffffffff, (uint32_t)v1) /* likely */;
    v135 = (struct s_140284e70_38 *)a1->f0x28_64;
    VCALL(v135, 2)(v135, 0xffffffff, (uint32_t)v4) /* likely */;
    VCALL(v127, 1)(v127, local_218, &local_248, a1->f0x20_64, a1->f0x28_64) /* likely */;
    *(uint64_u *)(a1->f0x28_64 + 16) = v132;
    *(uint64_u *)(a1->f0x28_64 + 24) = v133;
    return;
}
