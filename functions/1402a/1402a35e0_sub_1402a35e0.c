/* sub_1402a35e0 @ 0x1402a35e0
 * 2747 bytes, 54 blocks, 625 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a368c sub_1402c4250
 *   0x1402a3e12 sub_1402a30a0
 *   0x1402a3e73 sub_1402c4290
 *   0x1402a4026 (indirect)
 *   0x1402a4042 sub_1402c4290
 * structure: 28 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402a35e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402a35e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402a35e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_3) == 8, "");

struct s_1402a35e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_1) == 72, "");

struct s_1402a35e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_0) == 12, "");

struct s_1402a35e0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402a35e0_2) == 60, "");

struct s_1402a35e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[28];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_32) == 36, "");

struct s_1402a35e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_33) == 12, "");

struct s_1402a35e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_34) == 12, "");

struct s_1402a35e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_35) == 25, "");

struct s_1402a35e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a35e0_36) == 40, "");

struct s_1402a30a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402a35e0 sub_1402a35e0 (2747 bytes)
// likely: that there is no result (heuristic)
void sub_1402a35e0(struct s_1402a35e0_0 *a1, struct s_1402a35e0_1 *a2, struct s_1402a35e0_2 *a3, struct s_1402a35e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1;
    int32_t v2, v4, v17, v18, v41, v56, v59, v61, v96, v98, v116, v120;
    uint64_t v3, v7, v24, v43, v57, v63, v99, v100, v101, v103, v104, v115, v117;
    struct s_1402a35e0_32 *v5;
    struct s_1402a35e0_34 *v6;
    void *v8, *v19, *v23, *v44, *v46, *v48, *v49, *v50, *v58, *v62, *v64, *v65, *v66, *v67, *v69, *v112;
    float v9, v10, v11, v12, v13, v14, v16, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v47, v51, v52, v53, v54, v68, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v105, v106, v107, v108, v109, v110, v111, v113, v114, v119;
    struct s_1402a35e0_33 *v15;
    struct s_1402a35e0_35 *v42, *v95;
    struct s_1402a35e0_36 *v45;
    bool v55, v97;
    int64_t v60, v102;
    uint128_t v118;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[16];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[4];
    uint8_t local_f4[8];
    uint64_t local_e8;
    uint8_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = 1;
    local_e0 = 1;
    local_e8 = 0;
    *(uint64_u *)local_f4 = 0;
    local_110 = (uint64_t)local_f8;
    v2 = a4->f0x4_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_1402c4250((int64_t)v2 << 4, 16) /* likely */;
        local_e0 = 1;
        local_e8 = v3;
        *(uint32_u *)&local_f4[4] = v2;
    }
    v4 = a2->f0x34_32;
    if (v4 < 4) {
        if (v4 < 1) goto L_b50;
        v5 = (void *)a3 + 4;
        v6 = (void *)a3 + 16;
        v7 = 0;
        v8 = (void *)a2->f0x40_64;
        v9 = 3.4028235e38f;
        v10 = a1->f0x4_f32;
        v11 = a3->f0x4_f32;
        v12 = a3->f0x0_f32;
        v13 = a3->f0x8_f32;
        v14 = a1->f0x0_f32;
        v15 = (void *)a3 + 32;
        v16 = a1->f0x8_f32;
        v17 = 0;
        v18 = 0xffffffff;
    } else {
        local_148 = (uint64_t)&a2->f0x40_64;
        v19 = (void *)a2->f0x40_64;
        local_150 = (uint64_t)v19;
        local_118 = (uint64_t)&a3->f0x8_32;
        v20 = a3->f0x8_f32;
        v12 = a3->f0x0_f32;
        local_100 = (uint64_t)&a3->f0x4_32;
        v21 = a3->f0x4_f32;
        v16 = a1->f0x8_f32;
        v14 = a1->f0x0_f32;
        v10 = a1->f0x4_f32;
        v22 = a3->f0x24_f32;
        local_108 = (uint64_t)&a3->f0x20_32;
        local_140 = (uint64_t)&a3->f0x14_32;
        local_138 = (uint64_t)&a3->f0x18_32;
        v9 = 3.4028235e38f;
        v23 = v19 + 36;
        v24 = 0;
        v18 = 0xffffffff;
        v7 = 0;
        do {
            local_158 = as_u32(v9);
            v25 = *(float_u *)(v23 - 4);
            v26 = *(float_u *)v23;
            v27 = *(float_u *)(v23 + 4);
            v28 = (a3->f0x14_f32 * v26 + a3->f0x10_f32 * v25 + a3->f0x18_f32 * v27) * v10 + (v21 * v26 + v12 * v25 + v20 * v27) * v14 + (v22 * v26 + a3->f0x20_f32 * v25 + a3->f0x28_f32 * v27) * v16;
            if (v9 > v28) {
                v9 = v28;
            }
            v29 = *(float_u *)(v23 + 44);
            v30 = *(float_u *)(v23 + 48);
            v31 = *(float_u *)(v23 + 52);
            v32 = (a3->f0x14_f32 * v30 + a3->f0x10_f32 * v29 + a3->f0x18_f32 * v31) * v10 + (v21 * v30 + v12 * v29 + v20 * v31) * v14 + (a3->f0x24_f32 * v30 + a3->f0x20_f32 * v29 + a3->f0x28_f32 * v31) * v16;
            if (!(v9 > v32)) {
                v18 = !(as_f32(local_158) > v28) ? (uint32_t)v18 : (uint32_t)v24;
            } else {
                v9 = v32;
                v18 = v24 + 1;
            }
            v33 = *(float_u *)(v23 + 92);
            v34 = *(float_u *)(v23 + 96);
            v35 = *(float_u *)(v23 + 100);
            v22 = a3->f0x24_f32;
            v36 = (a3->f0x14_f32 * v34 + a3->f0x10_f32 * v33 + a3->f0x18_f32 * v35) * v10 + (v21 * v34 + v12 * v33 + v20 * v35) * v14 + (v22 * v34 + a3->f0x20_f32 * v33 + a3->f0x28_f32 * v35) * v16;
            if (v9 > v36) {
                v9 = v36;
                v18 = v24 + 2;
            }
            v37 = *(float_u *)(v23 + 140);
            v38 = *(float_u *)(v23 + 144);
            v39 = *(float_u *)(v23 + 148);
            v40 = (v21 * v38 + v12 * v37 + v20 * v39) * v14 + (a3->f0x14_f32 * v38 + a3->f0x10_f32 * v37 + a3->f0x18_f32 * v39) * v10 + (v22 * v38 + a3->f0x20_f32 * v37 + a3->f0x28_f32 * v39) * v16;
            if (v9 > v40) {
                v9 = v40;
                v18 = v24 + 3;
            }
            v7 = v7 + 4;
            v41 = (uint32_t)v24 + 4;
            v23 = v23 + 192;
            v24 = (uint32_t)v41;
        } while (v41 < v4 - 3);
        v42 = *(ptr_u *)shadow_3;
        v43 = shadow_0;
        if (v41 >= v4) {
            v44 = (void *)local_148;
            v45 = (struct s_1402a35e0_36 *)shadow_1;
            v15 = (void *)a3 + 32;
            v6 = (void *)a3 + 16;
            v5 = (void *)a3 + 4;
            v46 = (void *)a3 + 8;
            goto L_b23;
        }
        v5 = (void *)a3 + 4;
        v6 = (void *)a3 + 16;
        v8 = (void *)local_150;
        v11 = v21;
        v13 = v20;
        v15 = (void *)a3 + 32;
        v17 = v41;
    }
    v47 = v5->f0x20_f32;
    local_140 = (uint64_t)&v6->f0x4_32;
    local_138 = (uint64_t)&v6->f0x8_32;
    v48 = (void *)local_140;
    v49 = (void *)local_138;
    v50 = v8 + 36 + v7 * 48;
    do {
        v51 = *(float_u *)(v50 - 4);
        v52 = *(float_u *)v50;
        v53 = *(float_u *)(v50 + 4);
        v54 = (v51 * v6->f0x0_f32 + *(float_u *)v48 * v52 + *(float_u *)v49 * v53) * v10 + (v11 * v52 + v12 * v51 + v13 * v53) * v14 + (v52 * v47 + v15->f0x0_f32 * v51 + v53 * a3->f0x28_f32) * v16;
        v55 = !(v9 > v54);
        if (!v55) {
            v9 = v54;
        }
        v18 = v55 ? v18 : v17;
        v56 = v17 + 1;
        v50 = v50 + 48;
        v17 = v56;
    } while (v17 < v4);
    v45 = (struct s_1402a35e0_36 *)shadow_1;
    local_108 = (uint64_t)v15;
    local_100 = (uint64_t)v5;
    local_118 = (uint64_t)&a3->f0x8_32;
    v44 = (void *)v45 + 64;
    v42 = *(ptr_u *)shadow_3;
    v46 = (void *)a3 + 8;
    v43 = shadow_0;
L_b23:
    if (v18 >= 0) {
        v57 = (int64_t)v18 * 48;
        local_150 = v57;
        v58 = *(ptr_u *)v44;
        local_148 = (uint64_t)v58;
        v59 = *(uint32_u *)(v58 + v57 + 4);
        *(uint32_u *)shadow_3 = v59;
        if (v59 >= 1) {
            *(uint32_u *)&local_128[12] = 0;
            v60 = 0;
            v61 = 1;
            do {
                v62 = (void *)v45->f0x20_64;
                v63 = v57 + local_148;
                v64 = *(ptr_u *)(v63 + 16);
                v65 = v62 + ((int64_t)*(int32_u *)(v64 + (v60 << 2)) << 4);
                v66 = v65 + 8;
                v67 = v62 + ((int64_t)*(int32_u *)(v64 + ((int64_t)(v61 % *(int32_u *)shadow_3) << 2)) << 4);
                v68 = *(float_u *)v66 - *(float_u *)(v67 + 8);
                v69 = v65 + 4;
                v70 = *(float_u *)v69 - *(float_u *)(v67 + 4);
                v71 = *(float_u *)v65;
                local_158 = as_u32(v71);
                v72 = v71 - *(float_u *)v67;
                v73 = v15->f0x4_f32;
                v74 = v15->f0x0_f32;
                v75 = v73 * v70 + v74 * v72 + v15->f0x8_f32 * v68;
                v76 = *(float_u *)local_140;
                v77 = v6->f0x0_f32;
                v78 = *(float_u *)local_138;
                v79 = v76 * v70 + v77 * v72 + v78 * v68;
                v80 = v5->f0x0_f32;
                v81 = *(float_u *)local_118;
                v82 = v80 * v70 + a3->f0x0_f32 * v72 + v81 * v68;
                v83 = *(float_u *)(v63 + 32);
                v84 = *(float_u *)(v63 + 36);
                v85 = *(float_u *)(v63 + 40);
                v86 = v84 * v73 + v74 * v83 + v85 * v15->f0x8_f32;
                v87 = v76 * v84 + v77 * v83 + v78 * v85;
                v88 = v80 * v84 + a3->f0x0_f32 * v83 + v81 * v85;
                v89 = as_f32(as_u32(v86 * v79 - v87 * v75) ^ 0x80000000);
                *(float_u *)local_128 = v89;
                v90 = as_f32(as_u32(v88 * v75 - v86 * v82) ^ 0x80000000);
                *(float_u *)&local_128[4] = v90;
                v91 = as_f32(as_u32(v87 * v82 - v88 * v79) ^ 0x80000000);
                *(float_u *)&local_128[8] = v91;
                v92 = as_f32(local_158);
                v93 = *(float_u *)v69;
                v94 = *(float_u *)v66;
                sub_1402a30a0(v42, local_110, local_128, (uint128_t)as_u32((a3->f0x0_f32 * v92 + v80 * v93 + v81 * v94 + a3->f0x30_f32) * v89 + (v77 * v92 + v76 * v93 + v78 * v94 + a3->f0x34_f32) * v90 + (v93 * v15->f0x4_f32 + v15->f0x0_f32 * v92 + v94 * v15->f0x8_f32 + a3->f0x38_f32) * v91) ^ u128(0x8000000080000000, 0x8000000080000000));
                v95 = (struct s_1402a35e0_35 *)local_110;
                local_110 = (uint64_t)v42;
                v96 = v42->f0x4_32;
                if (v96 > 0) goto continue_b43;
                v97 = v96 > -1;
                if (!v97) {
                    if ((int32_t)v42->f0x8_32 <= -1) {
                        if (v96 >= 1) {
                            v98 = 0;
                            v99 = 0;
                            v100 = v96;
                            do {
                                if ((int64_t)v98 << 4 != 0) {
                                    *(uint128_u *)v99 = *(uint128_u *)(v42->f0x10_64 + v99);
                                }
                                v98 = v98 + 1;
                                v99 = v99 + 16;
                                v100 = v100 - 1;
                            } while (v100 != 0);
                        }
                        v101 = v42->f0x10_64;
                        if (v101 != 0 && v42->f0x18_8 != 0) {
                            sub_1402c4290(v101);
                        }
                        v42->f0x18_8 = 1;
                        v42->f0x10_64 = 0;
                        v42->f0x8_32 = 0;
                    }
                }
                if (v97) goto continue_b43;
                v102 = (int64_t)v96 << 4;
                do {
                    v103 = v42->f0x10_64 + v102;
                    if (v103 != 0) {
                        *(uint128_u *)v103 = *(uint128_u *)local_128;
                    }
                    v102 = v102 + 16;
                } while (v102 < 0);
            continue_b43:
                v42->f0x4_32 = 0;
                v60 = v60 + 1;
                v57 = local_150;
                v45 = (struct s_1402a35e0_36 *)shadow_1;
                v61 = v61 + 1;
                v15 = (struct s_1402a35e0_33 *)local_108;
                v5 = (struct s_1402a35e0_32 *)local_100;
                v42 = v95;
            } while (v60 < *(int32_u *)shadow_3);
            v58 = (void *)local_148;
            v15 = (void *)a3 + 32;
            v6 = (void *)a3 + 16;
            v5 = (void *)a3 + 4;
            v46 = (void *)a3 + 8;
            v42 = v95;
            v43 = shadow_0;
            v3 = local_e8;
            v1 = local_e0;
        }
        v104 = v57 + (uint64_t)v58;
        v105 = *(float_u *)(v104 + 36);
        v106 = *(float_u *)(v104 + 32);
        v107 = *(float_u *)(v104 + 40);
        v108 = v105 * v15->f0x4_f32 + v106 * v15->f0x0_f32 + v107 * v15->f0x8_f32;
        v109 = v105 * v6->f0x4_f32 + v106 * v6->f0x0_f32 + v107 * v6->f0x8_f32;
        v110 = v105 * v5->f0x0_f32 + v106 * a3->f0x0_f32 + v107 * *(float_u *)v46;
        v111 = *(float_u *)(v104 + 44) - (v109 * a3->f0x34_f32 + v110 * a3->f0x30_f32 + v108 * a3->f0x38_f32);
        if ((int32_t)v42->f0x4_32 >= 1) {
            v112 = (void *)a7;
            v113 = as_f32(a6);
            v114 = as_f32(a5);
            v115 = 0;
            v116 = 0;
            do {
                v117 = v115 + v42->f0x10_64;
                v118 = *(uint128_u *)v117;
                v119 = f32_max_x86(v114, as_f32((uint32_t)v118) * v110 + as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 5, 5)) * v109 + as_f32((uint32_t)v_shuffle32x4(v118, v118, 2, 2, 6, 6)) * v108 + v111);
                if (v113 >= v119) {
                    *(uint128_u *)local_128 = *(uint128_u *)v117;
                    VCALL(v112, 3)(v112, v43, local_128, v119) /* likely */;
                }
                v120 = v116 + 1;
                v115 = v115 + 16;
                v116 = v120;
            } while (v116 < (int32_t)v42->f0x4_32);
        }
    }
L_b50:
    if (v3 != 0 && v1 != 0) {
        sub_1402c4290(v3);
    }
    return;
}
