/* sub_14175eaf0 @ 0x14175eaf0
 * 2869 bytes, 95 blocks, 682 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb6b3
 * calls:
 *   0x14175eb7a sub_14175de70
 *   0x14175eb97 cosf (import)
 *   0x14175ec1b sub_14175a440
 *   0x14175ec97 sub_14175a440
 *   0x14175ece5 cos (import)
 *   0x14175ee9d sub_14141d0a0
 *   0x14175eee0 sub_14175f660
 *   0x14175ef62 (indirect)
 *   0x14175efa4 (indirect)
 *   0x14175f0a8 sub_14175a440
 *   0x14175f0e7 sub_14175a440
 *   0x14175f25a (indirect)
 *   0x14175f28e (indirect)
 *   0x14175f33c sub_14175a440
 *   0x14175f3d1 (indirect)
 *   0x14175f40c (indirect)
 *   0x14175f4ea (indirect)
 *   0x14175f52a (indirect)
 *   0x14175f589 (indirect)
 *   0x14175f5cb (indirect)
 * structure: 50 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * globals:
 *   0x1423ab994 g_1423ab994 read 4
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read 8
 *   0x1425578e8 g_1425578e8 read|write 4
 * interface:
 *   signature: i32@rax sub_14175eaf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175de70_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14175eaf0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_3) == 16, "");

struct s_14175de70_0; /* likely: accessed elsewhere (types.h) */

struct s_14175eaf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_32) == 12, "");

struct s_14175eaf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_33) == 12, "");

struct s_14175eaf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_34) == 28, "");

struct s_14175eaf0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_35) == 12, "");

struct s_14175eaf0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_36) == 28, "");

struct s_14175eaf0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_37) == 28, "");

struct s_14175eaf0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_38) == 12, "");

struct s_14175eaf0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_39) == 12, "");

struct s_14175eaf0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_40) == 12, "");

struct s_14175eaf0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_41) == 12, "");

struct s_14175eaf0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_42) == 12, "");

struct s_14175eaf0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_43) == 12, "");

struct s_14175eaf0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_44) == 12, "");

struct s_14175eaf0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_45) == 12, "");

struct s_14175eaf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175eaf0_46) == 28, "");

// 0x14175eaf0 sub_14175eaf0 (2869 bytes)
// likely: the result (heuristic)
int32_t sub_14175eaf0(struct s_14175de70_0 *a1, int32_t a2, uint32_t a3, struct s_14175eaf0_3 *a4, uint32_t a5)
{
    void *v1, *v5, *v15, *v22, *v23, *v24, *v28, *v31, *v32, *v45, *v47, *v48, *v49, *v51, *v59, *v62,
        *v63, *v64, *v65, *v66, *v67, *v98, *v99, *v106, *v107, *v115, *v116, *v121, *v123, *v130, *v135,
        *v136, *v141, *v146, *v148;
    uint32_t v2, v7, v46, v52, v101, v113, v126, v133;
    float v3, v16, v17, v18, v25, v26, v27, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v69,
        v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v84, v86, v87, v88, v89, v90, v92, v93,
        v94, v95, v96, v97, v109, v110, v111, v112, v127, v128, v129;
    int32_t v4, v6, v9, v10, v20, v53, v55, v57, v100, v103, v114, v119, v120, v122, v125, v131, v134,
        v139, v140, v143, v147;
    uint64_t v8, v11, v19, v29, v30, v36, v50, v54, v56, v58, v102, v104, v117, v118, v124, v137, v138,
        v142, v144;
    struct s_14175eaf0_32 *v12;
    struct s_14175eaf0_33 *v13;
    struct s_14175eaf0_34 *v14;
    struct s_14175eaf0_35 *v21;
    struct s_14175eaf0_36 *v60;
    struct s_14175eaf0_37 *v61;
    struct s_14175eaf0_38 *v68;
    struct s_14175eaf0_39 *v70;
    struct s_14175eaf0_40 *v76;
    struct s_14175eaf0_41 *v83;
    struct s_14175eaf0_42 *v85;
    struct s_14175eaf0_43 *v91;
    struct s_14175eaf0_44 *v105;
    struct s_14175eaf0_45 *v108;
    uint128_t v132;
    struct s_14175eaf0_46 *v145;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[8];
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_1 = a2;
    local_e8 = 0xfffffffffffffffe;
    *(uint64_u *)local_f0 = 0;
    local_f8 = 0;
    a4->f0x8_32 = 0;
    if ((uint32_t)sub_14175de70(a1, (uint32_t)a2, a3) == 0) {
        v1 = NULL;
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)cosf(*(float_u *)&g_1423ab994 * 0.017453292f) /* likely */);
        local_184 = as_u32(v3);
        local_188 = 0;
        v4 = *(uint32_u *)&g_1425578e8;
        v5 = *(ptr_u *)&g_1425578e0;
        if (v4 < 1) {
            v6 = v4;
            v7 = 0;
            v1 = NULL;
        } else {
            local_150 = 0;
            v8 = 0;
            v7 = 0;
            v9 = 0;
            v1 = NULL;
            v10 = 0;
            v6 = v4;
            do {
                v11 = v8 + (uint64_t)v5;
                if (*(uint64_u *)v11 == 0) goto continue_b30;
                v12 = *(ptr_u *)v11;
                local_170 = (uint64_t)v12;
                v13 = (struct s_14175eaf0_33 *)sub_14175a440(&local_108, (void *)a1 + (int64_t)(int32_t)v12->f0x0_32 * 12, (void *)a1 + (int64_t)(int32_t)v12->f0x4_32 * 12, (void *)a1 + (int64_t)(int32_t)v12->f0x8_32 * 12);
                *(uint64_u *)local_148 = v13->f0x0_64;
                *(uint32_u *)&local_148[8] = v13->f0x8_32;
                v14 = (struct s_14175eaf0_34 *)local_170;
                v15 = (void *)v14 + 12;
                local_168 = (uint64_t)v15;
                v16 = *(float_u *)&local_148[8];
                v17 = *(float_u *)&local_148[4];
                v18 = *(float_u *)local_148;
                v19 = 2;
                for (;;) {
                    v20 = *(uint32_u *)v15;
                    if (v20 < (int32_t)v14->f0x18_32) goto continue_b28;
                    v21 = *(ptr_u *)(v5 + ((int64_t)v20 << 3));
                    v22 = (void *)a1 + (int64_t)(int32_t)v21->f0x8_32 * 12;
                    v23 = (void *)a1 + (int64_t)(int32_t)v21->f0x4_32 * 12;
                    v24 = (void *)a1 + (int64_t)(int32_t)v21->f0x0_32 * 12;
                    sub_14175a440(local_118, v24, v23, v22);
                    v25 = *(float_u *)local_118;
                    v26 = *(float_u *)&local_118[4];
                    v27 = as_f32(local_110);
                    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v25 * v18 + v26 * v17 + v27 * v16))) >= as_f64((uint64_t)cos(local_118, v24, v23, v22) /* likely */))) {
                        v28 = (void *)local_170;
                        v29 = *(int32_u *)(v28 + ((int64_t)((int32_t)(v19 - 1) % 3) << 2));
                        v30 = (uint32_t)((int32_t)v19 / 3);
                        v31 = (void *)a1 + (int64_t)*(int32_u *)(v28 + ((int64_t)((int32_t)v19 % 3) << 2)) * 12;
                        v32 = (void *)a1 + v29 * 12;
                        v33 = *(float_u *)(v31 + 8) - *(float_u *)(v32 + 8);
                        v34 = *(float_u *)(v31 + 4) - *(float_u *)(v32 + 4);
                        v35 = *(float_u *)v31 - *(float_u *)v32;
                        if (f32_lessgreater(v35, 0.0f) || f32_lessgreater(v34, 0.0f) || f32_lessgreater(v33, 0.0f)) {
                            local_160 = as_u32(v26 * v33 - v27 * v34 + (v16 * v34 - v17 * v33));
                            local_15c = as_u32(v35 * v27 - v25 * v33 + (v18 * v33 - v35 * v16));
                            local_158 = as_u32(v25 * v34 - v35 * v26 + (v35 * v17 - v18 * v34));
                            v36 = (uint64_t)&local_160;
                        } else {
                            *(float_u *)local_128 = v25 + v18;
                            *(float_u *)&local_128[4] = v26 + v17;
                            local_120 = as_u32(v27 + v16);
                            v36 = (uint64_t)local_128;
                        }
                        *(uint64_u *)local_180 = *(uint64_u *)v36;
                        local_178 = *(uint32_u *)(v36 + 8);
                        v37 = as_f32(local_178);
                        v38 = *(float_u *)&local_180[4];
                        v39 = *(float_u *)local_180;
                        if (!f32_lessgreater(v39, 0.0f) && !f32_lessgreater(v38, 0.0f) && !f32_lessgreater(v37, 0.0f)) {
                            v2 = 0;
                            goto L_b92;
                        }
                        v40 = f32_sqrt(v38 * v38 + v39 * v39 + v37 * v37);
                        if (!f32_lessgreater(v40, 0.0f)) {
                            sub_14141d0a0("Cant normalize ZERO vector\n", v30, v29 * 3, v40) /* likely */;
                            v40 = 0.1f;
                        }
                        v41 = 1.0f / v40;
                        v42 = v37 * v41;
                        v43 = v38 * v41;
                        v44 = v39 * v41;
                        *(float_u *)local_180 = v44;
                        *(float_u *)&local_180[4] = v43;
                        local_178 = as_u32(v42);
                        v45 = (void *)a1 + (int64_t)(int32_t)sub_14175f660(a1, shadow_1, local_180) * 12;
                        v46 = (uint128_t)as_u32(v43 * *(float_u *)(v45 + 4) + v44 * *(float_u *)v45 + v42 * *(float_u *)(v45 + 8)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(float_u *)local_138 = v44;
                        *(float_u *)&local_138[4] = v43;
                        *(float_u *)&local_138[8] = v42;
                        *(uint32_u *)&local_138[12] = v46;
                        if (v7 == (uint32_t)v9) {
                            if (v9 == 0) {
                                v9 = 16;
                            } else {
                                v9 = v9 << 1;
                            }
                            *(uint32_u *)&local_f0[4] = v9;
                            v47 = *(ptr_u *)&g_1425578d0;
                            v48 = (void *)VCALL(v47, 2)(v47, (int64_t)v9 << 4, 261) /* likely */;
                            local_f8 = (uint64_t)v48;
                            if ((int32_t)v7 >= 1) {
                                v49 = v48;
                                v50 = v7;
                                do {
                                    *(uint128_u *)v49 = *(uint128_u *)(v1 - (uint64_t)v48 + (uint64_t)v49);
                                    v49 = v49 + 16;
                                    v50 = v50 - 1;
                                } while (v50 != 0);
                            }
                            if (v1 == NULL) {
                                v1 = v48;
                            } else {
                                v51 = *(ptr_u *)&g_1425578d0;
                                VCALL(v51, 5)(v51, v1) /* likely */;
                                v1 = v48;
                            }
                        }
                        *(uint128_u *)(v1 + ((int64_t)(int32_t)v7 << 4)) = *(uint128_u *)local_138;
                        v52 = v7 + 1;
                        *(uint32_u *)local_f0 = v52;
                        v5 = *(ptr_u *)&g_1425578e0;
                        v7 = v52;
                    }
                    v14 = (struct s_14175eaf0_34 *)local_170;
                continue_b28:
                    local_168 = local_168 + 4;
                    if ((int32_t)((uint32_t)v19 - 1) < 3) {
                        v15 = (void *)local_168;
                        v19 = (uint32_t)v19 + 1;
                    } else {
                        break;
                    }
                }
                v10 = local_188;
                v8 = local_150;
                v6 = *(uint32_u *)&g_1425578e8;
            continue_b30:
                v53 = v10 + 1;
                local_188 = v53;
                v8 = v8 + 8;
                local_150 = v8;
                v10 = v53;
            } while (v10 < v6);
            v3 = as_f32(local_184);
            if (v6 >= 1) {
                local_184 = 1;
                v54 = 0;
                v55 = 1;
                for (;;) {
                    if (*(uint64_u *)(v5 + v54) == 0) goto continue_b50;
                    local_188 = v55;
                    if (v55 >= v6) goto continue_b50;
                    v56 = v54 + 8;
                    v57 = v55;
                    do {
                        v58 = v54 + (uint64_t)v5;
                        if (*(uint64_u *)v58 == 0) goto continue_b48;
                        v59 = v5 + v56;
                        if (*(uint64_u *)v59 == 0) goto continue_b48;
                        v60 = *(ptr_u *)v58;
                        v61 = *(ptr_u *)v59;
                        v62 = (void *)a1 + (int64_t)(int32_t)v60->f0x8_32 * 12;
                        local_168 = (uint64_t)v62;
                        v63 = (void *)a1 + (int64_t)(int32_t)v60->f0x4_32 * 12;
                        local_170 = (uint64_t)v63;
                        v64 = (void *)a1 + (int64_t)(int32_t)v60->f0x0_32 * 12;
                        local_150 = (uint64_t)v64;
                        sub_14175a440(&local_160, v64, v63, v62);
                        v65 = (void *)a1 + (int64_t)(int32_t)v61->f0x8_32 * 12;
                        *(ptr_u *)local_118 = v65;
                        v66 = (void *)a1 + (int64_t)(int32_t)v61->f0x4_32 * 12;
                        *(ptr_u *)local_180 = v66;
                        v67 = (void *)a1 + (int64_t)(int32_t)v61->f0x0_32 * 12;
                        *(ptr_u *)local_128 = v67;
                        sub_14175a440(&local_108, v67, v66, v65);
                        if (as_f32(local_160) * as_f32(local_108) + as_f32(local_15c) * as_f32(local_104) + as_f32(local_158) * as_f32(local_100) > v3) {
                            v68 = (struct s_14175eaf0_38 *)local_150;
                            v69 = v68->f0x8_f32;
                            v70 = (struct s_14175eaf0_39 *)local_168;
                            v71 = v70->f0x8_f32 - v69;
                            v72 = v68->f0x4_f32;
                            v73 = v70->f0x4_f32 - v72;
                            v74 = v68->f0x0_f32;
                            v75 = v70->f0x0_f32 - v74;
                            v76 = (struct s_14175eaf0_40 *)local_170;
                            v77 = v69 - v76->f0x8_f32;
                            v78 = v72 - v76->f0x4_f32;
                            v79 = v74 - v76->f0x0_f32;
                            v80 = v79 * v73 - v75 * v78;
                            v81 = v75 * v77 - v79 * v71;
                            v82 = v78 * v71 - v77 * v73;
                            v83 = *(ptr_u *)local_128;
                            v84 = v83->f0x8_f32;
                            v85 = *(ptr_u *)local_118;
                            v86 = v85->f0x8_f32 - v84;
                            v87 = v83->f0x4_f32;
                            v88 = v85->f0x4_f32 - v87;
                            v89 = v83->f0x0_f32;
                            v90 = v85->f0x0_f32 - v89;
                            v91 = *(ptr_u *)local_180;
                            v92 = v84 - v91->f0x8_f32;
                            v93 = v87 - v91->f0x4_f32;
                            v94 = v89 - v91->f0x0_f32;
                            v95 = v94 * v88 - v90 * v93;
                            v96 = v90 * v92 - v94 * v86;
                            v97 = v93 * v86 - v92 * v88;
                            if (v81 * v81 + v82 * v82 + v80 * v80 >= v96 * v96 + v97 * v97 + v95 * v95) {
                                if (v61 != NULL) {
                                    *(uint64_u *)(v5 + ((int64_t)(int32_t)v61->f0x18_32 << 3)) = 0;
                                    v98 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v98, 5)(v98, v61, v66, v65) /* likely */;
                                    v5 = *(ptr_u *)&g_1425578e0;
                                }
                                *(uint64_u *)(v5 + v56) = 0;
                            } else {
                                if (v60 != NULL) {
                                    *(uint64_u *)(v5 + ((int64_t)(int32_t)v60->f0x18_32 << 3)) = 0;
                                    v99 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v99, 5)(v99, v60, v66, v65) /* likely */;
                                    v5 = *(ptr_u *)&g_1425578e0;
                                }
                                *(uint64_u *)(v5 + v54) = 0;
                            }
                            v6 = *(uint32_u *)&g_1425578e8;
                            v5 = *(ptr_u *)&g_1425578e0;
                        }
                        v57 = local_188;
                    continue_b48:
                        v100 = v57 + 1;
                        local_188 = v100;
                        v56 = v56 + 8;
                        v57 = v100;
                    } while (v57 < v6);
                    v55 = local_184;
                continue_b50:
                    v101 = v55 + 1;
                    local_184 = v101;
                    if (v55 < v6) {
                        v54 = v54 + 8;
                        v55 = v101;
                    } else {
                        break;
                    }
                }
                a4 = *(ptr_u *)shadow_3;
                v7 = *(uint32_u *)local_f0;
                v1 = (void *)local_f8;
            }
        }
        *(uint32_u *)shadow_3 = 0;
        if (v6 >= 1) {
            v102 = 0;
            v103 = 0;
            do {
                v104 = v102 + (uint64_t)v5;
                if (*(uint64_u *)v104 == 0) goto continue_b65;
                v105 = *(ptr_u *)v104;
                v106 = (void *)a1 + (int64_t)(int32_t)v105->f0x0_32 * 12;
                v107 = (void *)a1 + (int64_t)(int32_t)v105->f0x8_32 * 12;
                v108 = (struct s_14175eaf0_45 *)sub_14175a440(&local_108, v106, (void *)a1 + (int64_t)(int32_t)v105->f0x4_32 * 12, v107);
                *(uint64_u *)local_138 = v108->f0x0_64;
                *(uint32_u *)&local_138[8] = v108->f0x8_32;
                v109 = *(float_u *)&local_138[4];
                v110 = *(float_u *)local_138;
                v111 = *(float_u *)&local_138[8];
                v112 = v109 * *(float_u *)(v106 + 4) + v110 * *(float_u *)v106 + v111 * *(float_u *)(v106 + 8);
                *(float_u *)local_148 = v110;
                *(float_u *)&local_148[4] = v109;
                *(float_u *)&local_148[8] = v111;
                *(uint32_u *)&local_148[12] = as_u32(v112) ^ 0x80000000;
                v113 = a4->f0xc_32;
                if (a4->f0x8_32 == v113) {
                    if (v113 == 0) {
                        v114 = 16;
                    } else {
                        v114 = v113 << 1;
                    }
                    v115 = (void *)a4->f0x0_64;
                    a4->f0xc_32 = v114;
                    v116 = *(ptr_u *)&g_1425578d0;
                    a4->f0x0_64 = VCALL(v116, 2)(v116, (int64_t)v114 << 4, 261, v107) /* likely */;
                    if ((int32_t)a4->f0x8_32 < 1) {
                        v117 = 0;
                    } else {
                        v118 = 0;
                        v119 = 0;
                        do {
                            *(uint128_u *)(v118 + a4->f0x0_64) = *(uint128_u *)(v115 + v118);
                            v120 = v119 + 1;
                            v118 = v118 + 16;
                            v119 = v120;
                        } while (v119 < (int32_t)a4->f0x8_32);
                        v117 = (uint32_t)v120;
                    }
                    if (v115 != NULL) {
                        v121 = *(ptr_u *)&g_1425578d0;
                        VCALL(v121, 5)(v121, v115, v117) /* likely */;
                    }
                }
                *(uint128_u *)(a4->f0x0_64 + ((int64_t)(int32_t)a4->f0x8_32 << 4)) = *(uint128_u *)local_148;
                a4->f0x8_32 = a4->f0x8_32 + 1;
                v103 = *(uint32_u *)shadow_3;
                v6 = *(uint32_u *)&g_1425578e8;
                v5 = *(ptr_u *)&g_1425578e0;
            continue_b65:
                v122 = v103 + 1;
                *(uint32_u *)shadow_3 = v122;
                v102 = v102 + 8;
                v103 = v122;
            } while (v103 < v6);
        }
        if ((int32_t)v7 >= 1) {
            v123 = v1;
            v124 = v7;
            do {
                v125 = a4->f0x8_32;
                if (v125 < 1) {
                    v126 = 0;
                } else {
                    v127 = *(float_u *)(v123 + 4);
                    v128 = *(float_u *)v123;
                    v129 = *(float_u *)(v123 + 8);
                    v130 = (void *)a4->f0x0_64;
                    v126 = 0;
                    for (;;) {
                        if (v127 * *(float_u *)(v130 + 4) + v128 * *(float_u *)v130 + v129 * *(float_u *)(v130 + 8) > v3) break;
                        v131 = v126 + 1;
                        if (v131 >= v125) {
                            v126 = v131;
                            break;
                        }
                        v130 = v130 + 16;
                        v126 = v131;
                    }
                }
                if (v126 != (uint32_t)v125) goto continue_b82;
                v132 = *(uint128_u *)v123;
                v133 = a4->f0xc_32;
                if ((uint32_t)v125 == v133) {
                    if (v133 != 0) {
                        v134 = v133 << 1;
                    } else {
                        v134 = 16;
                    }
                    v135 = (void *)a4->f0x0_64;
                    a4->f0xc_32 = v134;
                    v136 = *(ptr_u *)&g_1425578d0;
                    a4->f0x0_64 = VCALL(v136, 2)(v136, (int64_t)v134 << 4, 261) /* likely */;
                    if ((int32_t)a4->f0x8_32 < 1) {
                        v137 = 0;
                    } else {
                        v138 = 0;
                        v139 = 0;
                        do {
                            *(uint128_u *)(v138 + a4->f0x0_64) = *(uint128_u *)(v135 + v138);
                            v140 = v139 + 1;
                            v138 = v138 + 16;
                            v139 = v140;
                        } while (v139 < (int32_t)a4->f0x8_32);
                        v137 = (uint32_t)v140;
                    }
                    if (v135 != NULL) {
                        v141 = *(ptr_u *)&g_1425578d0;
                        VCALL(v141, 5)(v141, v135, v137) /* likely */;
                    }
                }
                *(uint128_u *)(a4->f0x0_64 + ((int64_t)(int32_t)a4->f0x8_32 << 4)) = v132;
                a4->f0x8_32 = a4->f0x8_32 + 1;
            continue_b82:
                v123 = v123 + 16;
                v124 = v124 - 1;
            } while (v124 != 0);
            v6 = *(uint32_u *)&g_1425578e8;
            v5 = *(ptr_u *)&g_1425578e0;
        }
        if (v6 >= 1) {
            v142 = 0;
            v143 = 0;
            do {
                v144 = v142 + (uint64_t)v5;
                if (*(uint64_u *)v144 == 0) goto continue_b89;
                v145 = *(ptr_u *)v144;
                if (v145 != NULL) {
                    *(uint64_u *)(v5 + ((int64_t)(int32_t)v145->f0x18_32 << 3)) = 0;
                    v146 = *(ptr_u *)&g_1425578d0;
                    VCALL(v146, 5)(v146, v145) /* likely */;
                    v6 = *(uint32_u *)&g_1425578e8;
                    v5 = *(ptr_u *)&g_1425578e0;
                }
            continue_b89:
                v147 = v143 + 1;
                v142 = v142 + 8;
                v143 = v147;
            } while (v143 < v6);
        }
        *(uint32_u *)&g_1425578e8 = 0;
        v2 = 1;
    }
L_b92:
    if (v1 != NULL) {
        v148 = *(ptr_u *)&g_1425578d0;
        VCALL(v148, 5)(v148, v1) /* likely */;
    }
    return v2;
}
