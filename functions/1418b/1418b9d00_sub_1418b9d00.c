/* sub_1418b9d00 @ 0x1418b9d00
 * 2364 bytes, 36 blocks, 486 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ba096 sub_14081b280
 *   0x1418ba108 sub_14081b280
 *   0x1418ba1c0 sub_14081b280
 *   0x1418ba29c (indirect)
 *   0x1418ba2c2 sub_141762f60
 *   0x1418ba30b sub_14178a270
 *   0x1418ba44f sub_14081b280
 *   0x1418ba569 sub_14081b280
 *   0x1418ba5d6 sub_141875d50
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b9d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418b9d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418b9d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_1) == 12, "");

struct s_1418b9d00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_0) == 12, "");

struct s_1418b9d00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_3) == 420, "");

struct s_1418b9d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_2) == 476, "");

struct s_1418b9d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_32) == 136, "");

struct s_14178a270_3; /* likely: accessed elsewhere (types.h) */

struct s_14178a270_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b9d00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_33) == 36, "");

struct s_1418b9d00_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_34) == 12, "");

struct s_1418b9d00_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9d00_35) == 36, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418b9d00 sub_1418b9d00 (2364 bytes)
// likely: that there is no result (heuristic)
void sub_1418b9d00(struct s_1418b9d00_0 *a1, struct s_1418b9d00_1 *a2, struct s_1418b9d00_2 *a3, struct s_1418b9d00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t v1, v2, v4, v5, v7, v10, v13, v14, v16, v66, v67, v89;
    float v3, v6, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50,
        v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v69, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v85, v86, v87, v88, v90, v95, v96, v97, v98, v99, v100, v101, v102,
        v104, v105;
    uint128_t v43, v44, v53, v81, v84;
    struct s_1418b9d00_32 *v68;
    struct s_1418b9d00_35 *v70;
    struct s_14178a270_3 *v82;
    void *v83, *v91, *v92, *v94, *v106, *v108;
    struct s_1418b9d00_33 *v93;
    struct s_1418b9d00_34 *v103;
    uint16_t v107;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a6;
    v2 = a7;
    v3 = *(float_u *)v1;
    v4 = v2 + 8;
    v5 = v2 + 4;
    v6 = *(float_u *)v2 - v3;
    v7 = v1 + 4;
    v8 = *(float_u *)v7;
    v9 = *(float_u *)v5 - v8;
    v10 = v1 + 8;
    v11 = *(float_u *)v10;
    v12 = *(float_u *)v4 - v11;
    v13 = a8;
    *(float_u *)local_118 = v6;
    local_128 = as_u32(v6);
    local_f4 = as_u32(v9);
    v14 = v13 + 4;
    v15 = *(float_u *)v14 - v8;
    v16 = v13 + 8;
    v17 = *(float_u *)v13 - v3;
    v18 = *(float_u *)v16 - v11;
    local_f0 = as_u32(v12);
    local_120 = as_u32(v12);
    local_124 = as_u32(v9);
    *(float_u *)&a6 = v15;
    *(float_u *)shadow_2 = v17;
    local_e8 = as_u32(v17);
    v19 = v18 * v9 - v15 * v12;
    local_e4 = as_u32(v15);
    local_f8 = as_u32(v18);
    local_e0 = as_u32(v18);
    local_108 = as_u32(v19);
    v20 = v17 * v12 - v18 * v6;
    v21 = v15 * v6 - v17 * v9;
    local_104 = as_u32(v20);
    local_100 = as_u32(v21);
    v22 = f32_sqrt(v20 * v20 + v19 * v19 + v21 * v21);
    if (f32_lessgreater(v22, 0.0f)) {
        v23 = 1.0f / v22;
        v19 = v19 * v23;
        v20 = v20 * v23;
        v21 = v21 * v23;
        local_108 = as_u32(v19);
        local_104 = as_u32(v20);
        local_100 = as_u32(v21);
    }
    v24 = a2->f0x0_f32;
    v25 = v24 - v3;
    v26 = a2->f0x4_f32;
    v27 = v26 - v8;
    v28 = a2->f0x8_f32;
    v29 = v28 - v11;
    *(float_u *)&a7 = v29;
    v30 = v27 * v20 + v25 * v19 + v29 * v21;
    if (v30 > a3->f0x1d8_f32 || !(v30 >= 0.0f)) {
        return;
    }
    v31 = as_f32(local_f0);
    v32 = as_f32((uint32_t)a6);
    v33 = v9 * v9 + v6 * v6 + v31 * v31;
    v34 = as_f32((uint32_t)a6) * as_f32(local_f4) + *(float_u *)shadow_2 * v6 + as_f32(local_f8) * v31;
    v35 = *(float_u *)shadow_2;
    v36 = as_f32(local_f8);
    v37 = v32 * v32 + v35 * v35 + v36 * v36;
    v38 = v27 * as_f32(local_f4) + v25 * *(float_u *)local_118 + as_f32((uint32_t)a7) * as_f32(local_f0);
    *(float_u *)&a6 = v27 * as_f32((uint32_t)a6) + v25 * *(float_u *)shadow_2;
    *(float_u *)&a6 = as_f32((uint32_t)a6) + as_f32((uint32_t)a7) * as_f32(local_f8);
    v39 = as_f32((uint32_t)a6);
    *(float_u *)shadow_2 = v38 * v37;
    v40 = *(float_u *)shadow_2 - v39 * v34;
    v41 = v39 * v33 - v38 * v34;
    v42 = v37 * v33 - v34 * v34;
    if (v41 + v40 > v42) {
        if (!(v40 >= 0.0f)) {
            v43 = (uint128_t)as_u32(v40);
            v44 = (uint128_t)as_u32(v42);
        } else if (v41 >= 0.0f) {
            v45 = *(float_u *)v2;
            v46 = *(float_u *)v5;
            v47 = *(float_u *)v4;
            local_128 = as_u32(*(float_u *)v13 - v45);
            local_124 = as_u32(*(float_u *)v14 - v46);
            local_120 = as_u32(*(float_u *)v16 - v47);
            sub_14081b280(&local_128);
            v48 = as_f32(local_124);
            v49 = as_f32(local_128);
            v50 = as_f32(local_120);
            v51 = (v26 - v46) * v48 + (v24 - v45) * v49 + (v28 - v47) * v50;
            v52 = v50 * v51 + v47;
            *(float_u *)local_118 = v49 * v51 + v45;
            *(float_u *)&local_118[4] = v48 * v51 + v46;
            local_110 = as_u32(v52);
            v43 = (uint128_t)as_u32(v52);
            v44 = (uint128_t)as_u32(v51);
            v13 = (uint64_t)local_118;
        } else {
            v13 = v2;
            v43 = (uint128_t)as_u32(v40);
            v44 = (uint128_t)as_u32(v42);
        }
    } else {
        if (v40 >= 0.0f) {
            if (v41 >= 0.0f) {
                *(float_u *)local_118 = v24 - v19 * v30;
                *(float_u *)&local_118[4] = v26 - v20 * v30;
                local_110 = as_u32(v28 - v21 * v30);
                v43 = (uint128_t)as_u32(v40);
                v44 = (uint128_t)as_u32(v42);
                v13 = (uint64_t)local_118;
                goto L_b18;
            }
            sub_14081b280(&local_128);
            v53 = local_124;
            v54 = as_f32(local_128);
            v55 = as_f32(local_120);
        } else {
            if (!(v41 >= 0.0f)) {
                v13 = v1;
                v43 = (uint128_t)as_u32(v40);
                v44 = (uint128_t)as_u32(v42);
                goto L_b18;
            }
            sub_14081b280(&local_e8);
            v53 = local_e4;
            v54 = as_f32(local_e8);
            v55 = as_f32(local_e0);
        }
        v56 = as_f32((uint32_t)a7) * v55;
        v57 = v27 * as_f32((uint32_t)v53) + v25 * v54 + v56;
        v58 = as_f32((uint32_t)v53) * v57 + *(float_u *)v7;
        v59 = v55 * v57 + *(float_u *)v10;
        *(float_u *)local_118 = v54 * v57 + *(float_u *)v1;
        *(float_u *)&local_118[4] = v58;
        local_110 = as_u32(v59);
        v43 = insert128(v53, as_u32(v58), 0, 32);
        v44 = (uint128_t)as_u32(v56);
        v13 = (uint64_t)local_118;
    }
L_b18:
    v60 = v24 - *(float_u *)v13;
    v61 = v26 - *(float_u *)(v13 + 4);
    v62 = v28 - *(float_u *)(v13 + 8);
    v63 = v62 * v62;
    v64 = a3->f0x1d8_f32;
    v65 = v61 * v61 + v60 * v60 + v63;
    if (v65 > v64 * v64 || !f32_lessgreater(v65, 0.0f)) {
        return;
    }
    v66 = VCALL(a4, 91)(a4, v63, v43, v44) /* likely */;
    v67 = a11;
    v68 = (struct s_1418b9d00_32 *)a5;
    if (((uint8_t)v66 & 1) == 0) {
        v69 = f32_sqrt(v65) - a3->f0x1d8_f32;
        if (v69 >= 0.0f) {
            return;
        }
        v70 = (struct s_1418b9d00_35 *)a9;
        v71 = v61 * v70->f0x4_f32 + v60 * v70->f0x0_f32 + v62 * v70->f0x8_f32;
        v72 = v62 * v70->f0x14_f32;
        v73 = v61 * v70->f0x1c_f32 + v60 * v70->f0x18_f32;
        v74 = v62 * v70->f0x20_f32;
        v75 = v61 * v70->f0x10_f32 + v60 * v70->f0xc_f32;
        v76 = a1->f0x0_f32 - v71;
        local_108 = as_u32(v71);
        v77 = v73 + v74;
        v78 = v75 + v72;
        v79 = a1->f0x4_f32;
        local_128 = as_u32(v76);
        v80 = a1->f0x8_f32 - v77;
        local_104 = as_u32(v78);
        local_100 = as_u32(v77);
        local_120 = as_u32(v80);
        local_124 = as_u32(v79 - v78);
        sub_14081b280(&local_108);
        v81 = (uint128_t)as_u32(v69);
    } else {
        if (v68->f0x20_64 == 0) {
            sub_141762f60((void *)v68 + 8);
        }
        v82 = (struct s_14178a270_3 *)a8;
        v83 = (void *)v68->f0x20_64;
        *(uint64_u *)local_118 = v68->f0x18_64;
        *(uint64_u *)shadow_2 = v67 * 3;
        v84 = sub_14178a270(shadow_1, v1, v2, v82, &a7, &a6);
        v85 = a3->f0x1d8_f32;
        v86 = f32_sqrt(as_f32((uint32_t)v84)) - v85;
        if (v86 >= 0.0f) {
            return;
        }
        v87 = as_f32((uint32_t)a7);
        v88 = as_f32((uint32_t)a6);
        v89 = *(uint64_u *)local_118 + (*(uint64_u *)shadow_2 << 2);
        v90 = 1.0f - v87 - v88;
        v91 = v83 + (uint64_t)*(uint32_u *)(v89 + 8) * 12;
        v92 = v83 + (uint64_t)*(uint32_u *)(v89 + 4) * 12;
        v93 = (struct s_1418b9d00_33 *)a9;
        v94 = v83 + (uint64_t)*(uint32_u *)v89 * 12;
        v95 = v90 * *(float_u *)v94 + v87 * *(float_u *)v92 + v88 * *(float_u *)v91;
        v96 = v87 * *(float_u *)(v92 + 8) + v90 * *(float_u *)(v94 + 8) + v88 * *(float_u *)(v91 + 8);
        v97 = v87 * *(float_u *)(v92 + 4) + v90 * *(float_u *)(v94 + 4) + v88 * *(float_u *)(v91 + 4);
        v98 = v95 * v93->f0xc_f32;
        v99 = v95 * v93->f0x18_f32;
        v100 = v96 * v93->f0x14_f32;
        v101 = v96 * v93->f0x20_f32;
        local_108 = as_u32(v97 * v93->f0x4_f32 + v95 * v93->f0x0_f32 + v96 * v93->f0x8_f32);
        v102 = v97 * v93->f0x1c_f32 + v99 + v101;
        local_104 = as_u32(v97 * v93->f0x10_f32 + v98 + v100);
        local_100 = as_u32(v102);
        sub_14081b280(&local_108);
        v103 = (struct s_1418b9d00_34 *)shadow_0;
        v104 = v103->f0x4_f32 - as_f32(local_104) * v85;
        v105 = v103->f0x8_f32 - as_f32(local_100) * v85;
        local_128 = as_u32(v103->f0x0_f32 - as_f32(local_108) * v85);
        local_124 = as_u32(v104);
        local_120 = as_u32(v105);
        v81 = (uint128_t)as_u32(v86);
    }
    v106 = (void *)v68->f0x78_64;
    if (v106 == NULL) {
        v107 = a4->f0x1a2_16;
    } else {
        v107 = *(uint16_u *)(v106 + (v67 << 1));
    }
    v108 = (void *)v68->f0x80_64;
    if (v108 != NULL) {
        v67 = *(uint32_u *)(v108 + (v67 << 2));
    }
    sub_141875d50(a10, a3, a4, v81, &local_128, &local_108, a3->f0x1a2_16, v107, 0xffffffff, (uint32_t)v67);
    return;
}
