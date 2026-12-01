/* sub_1407fe0d0 @ 0x1407fe0d0
 * 2151 bytes, 42 blocks, 467 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fe12d sub_1407db970
 *   0x1407fe135 sub_14080a340
 *   0x1407fe1de sqrt (import)
 *   0x1407fe1f2 sub_14080a340
 *   0x1407fe205 sub_14080a340
 *   0x1407fe214 sub_14080a340
 *   0x1407fe24b powf (import)
 *   0x1407fe253 sub_14080a340
 *   0x1407fe275 sub_14080a340
 *   0x1407fe3fa sub_1407d0e40
 *   0x1407fe481 sub_1407d0e40
 *   0x1407fe4f9 sqrt (import)
 *   0x1407fe533 sub_1407fe940
 *   0x1407fe607 sub_1407d0e40
 *   0x1407fe657 sub_1407d0e40
 *   0x1407fe737 sqrt (import)
 *   0x1407fe797 sub_1407fe940
 *   0x1407fe86f sqrt (import)
 *   0x1407fe8c6 sub_1407fe940
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422dbfa4 g_1422dbfa4 read 4
 * interface:
 *   signature: i32@rax sub_1407fe0d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fe0d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_3) == 12, "");

struct s_1407fe0d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_2) == 12, "");

struct s_1407fe940_3; /* likely: accessed elsewhere (types.h) */

struct s_1407fe0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_32) == 1376, "");

struct s_1407fe0d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407fe0d0_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407fe0d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_33) == 24, "");

struct s_1407fe0d0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_34) == 4, "");

struct s_1407fe0d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_35) == 104, "");

struct s_1407fe0d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_36) == 1372, "");

struct s_1407fe0d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_37) == 1372, "");

struct s_1407fe0d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_38) == 1372, "");

struct s_1407fe0d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_39) == 1372, "");

struct s_1407fe0d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_40) == 1372, "");

struct s_1407fe0d0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_41) == 12, "");

struct s_1407fe0d0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_42) == 12, "");

struct s_1407fe0d0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe0d0_43) == 8, "");

// 0x1407fe0d0 sub_1407fe0d0 (2151 bytes)
// likely: the result (heuristic)
int32_t sub_1407fe0d0(uint64_t a1, struct s_1407fe940_3 *a2, struct s_1407fe0d0_2 *a3, struct s_1407fe0d0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v18, v21, v50, v75, v79, v80, v92, v93, v98, v99;
    struct s_1407fe0d0_32 *v2;
    struct s_1407fe0d0_33 *v3;
    struct s_1407fe0d0_34 *v4;
    struct s_1407fe0d0_35 *v5;
    void *v6;
    uint64_t v7, v8, v9, v11, v12, v13, v52;
    float v10, v14, v15, v16, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37,
        v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v54, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v76, v77, v78, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v94, v95, v96, v97, v101, v102;
    double v17, v51, v81, v100;
    uint32_t v20, v55, v82, v103;
    int32_t v22;
    struct s_1407fe0d0_41 *v35;
    struct s_1407fe0d0_42 *v40;
    struct s_1407fe0d0_43 *v59;
    bool v73;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1407db970(/*out xmm0*/ &v1);
    v2 = (struct s_1407fe0d0_32 *)sub_14080a340();
    v3 = (struct s_1407fe0d0_33 *)a7;
    v4 = (struct s_1407fe0d0_34 *)v3->f0x10_64;
    v5 = (struct s_1407fe0d0_35 *)v3->f0x0_64;
    shadow_2 = as_u32(f32_max_x86(v2->f0x55c_f32, as_f32((uint32_t)v1)));
    v6 = (void *)v5->f0x60_64;
    v7 = v4->f0x2_16;
    v8 = (uint64_t)v4->f0x0_16 * 56 + (uint64_t)v6;
    v9 = *(uint64_u *)v8;
    v10 = *(float_u *)(v8 + 8);
    *(uint64_u *)local_108 = v9;
    v11 = v7 * 56;
    v12 = v11 + (uint64_t)v6;
    v13 = *(uint64_u *)v12;
    v14 = as_f32((uint32_t)v9) - as_f32((uint32_t)v13);
    *(uint64_u *)local_108 = v13;
    v15 = v10 - *(float_u *)(v12 + 8);
    v16 = as_f32((uint32_t)(v9 >> 32)) - as_f32((uint32_t)(v13 >> 32));
    v17 = (double)(v16 * v16 + v14 * v14 + v15 * v15);
    if (0.0 > v17) {
        v18 = sqrt(v11, v4, v6, as_u32(v10)) /* likely */;
    } else {
        v18 = v_fsqrt64x2((uint128_t)as_u64(v17));
    }
    v19 = (float)as_f64((uint64_t)v18) * 0.5f;
    if (!(v19 > *(float_u *)(sub_14080a340() + 1368))) {
        if (*(float_u *)(sub_14080a340() + 1368) > v19) {
            if (*(int32_u *)&g_1422dbfa4 >= 1) {
                v20 = 1;
                for (;;) {
                    v21 = powf(2.0f, v_sitof32x4((uint128_t)v20)) /* likely */;
                    if (v19 > *(float_u *)(sub_14080a340() + 1368) / as_f32((uint32_t)v21)) break;
                    v22 = v20 + 1;
                    if (v22 > *(int32_u *)&g_1422dbfa4) goto L_b12;
                    v20 = v22;
                }
                v19 = *(float_u *)(sub_14080a340() + 1368) / as_f32((uint32_t)v21);
            }
        }
    } else {
        v19 = *(float_u *)(sub_14080a340() + 1368);
    }
L_b12:
    v23 = a3->f0x0_f32 - a4->f0x0_f32;
    v24 = a3->f0x4_f32 - a4->f0x4_f32;
    v25 = a3->f0x8_f32 - a4->f0x8_f32;
    v26 = v24 * v24 + v23 * v23 + v25 * v25;
    if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
        if (!(1e-8f > v26)) {
            v27 = 1.0f / f32_sqrt(v26);
            v25 = v27 * v25;
            v23 = v27 * v23;
            v24 = v27 * v24;
            local_120 = as_u32(v25);
            *(float_u *)local_128 = v23;
            *(float_u *)&local_128[4] = v24;
            v28 = v25;
            v29 = v25;
            v30 = v25;
        } else {
            *(uint64_u *)local_128 = 0;
            local_120 = 0;
            v23 = 0.0f;
            v24 = 0.0f;
            v25 = 0.0f;
            v28 = 0.0f;
            v29 = 0.0f;
            v30 = 0.0f;
        }
    } else {
        local_120 = as_u32(v25);
        *(float_u *)local_128 = v23;
        *(float_u *)&local_128[4] = v24;
        v28 = v25;
        v29 = v25;
        v30 = v25;
    }
    v31 = v19 - 5.0f;
    v32 = v31 * v23;
    *(float_u *)&a7 = v32;
    *(float_u *)local_108 = v32;
    v33 = v31 * v24;
    shadow_3 = as_u32(v33);
    *(float_u *)&local_108[4] = v33;
    v34 = v31 * v25;
    local_fc = as_u32(v34);
    local_100 = as_u32(v34);
    v35 = (struct s_1407fe0d0_41 *)sub_1407d0e40(local_dc, local_108);
    local_ec = as_u32(a4->f0x0_f32 - v35->f0x0_f32);
    local_e8 = as_u32(a4->f0x4_f32 - v35->f0x4_f32);
    local_e4 = as_u32(a4->f0x8_f32 - v35->f0x8_f32);
    v36 = as_f32(a5) - 5.0f;
    local_e0 = as_u32(v36);
    v37 = v36 * v23;
    local_f8 = as_u32(v37);
    *(float_u *)local_108 = v37;
    v38 = v36 * v24;
    v39 = v36 * v25;
    local_f4 = as_u32(v38);
    *(float_u *)&local_108[4] = v38;
    local_f0 = as_u32(v39);
    local_100 = as_u32(v39);
    v40 = (struct s_1407fe0d0_42 *)sub_1407d0e40(local_dc, local_108);
    v41 = as_f32(local_ec);
    v42 = a3->f0x0_f32 + v40->f0x0_f32;
    v43 = as_f32(local_e8);
    v44 = as_f32(local_e4);
    v45 = a3->f0x8_f32 + v40->f0x8_f32;
    v46 = a3->f0x4_f32 + v40->f0x4_f32 - v43;
    local_118 = as_u32(v41);
    v47 = v42 - v41;
    local_114 = as_u32(v43);
    local_110 = as_u32(v44);
    v48 = v45 - v44;
    v49 = v48 * v48;
    v50 = v_fconvert32to64x2((uint64_t)as_u32(v46 * v46 + v47 * v47 + v49));
    if (0.0 > as_f64((uint64_t)v50)) {
        v51 = as_f64((uint64_t)sqrt(local_dc, local_108, v49, v41) /* likely */);
    } else {
        v51 = as_f64((uint64_t)v_fsqrt64x2(v50));
    }
    v52 = a6;
    if ((uint32_t)sub_1407fe940(&local_118, local_128, (float)v51, a2, v52, shadow_2, 0) == 0) {
        return 0;
    }
    if (!(0.5f > 5.0f / as_f32(a5))) {
        return 1;
    }
    v53 = v24 * 0.0f;
    v54 = as_f32(as_u32(v23 + v53 + 0.0f) & 0x7fffffff);
    if (0.0001f > as_f32(as_u32(v54 - 1.0f) & 0x7fffffff)) {
        v30 = v29;
        v55 = 0;
    } else if (!(0.0001f > as_f32(as_u32(v54 - 0.0f) & 0x7fffffff))) {
        v55 = 1;
    } else {
        v30 = v28;
        v55 = 0;
    }
    v56 = v24 - v25 * 0.0f;
    v57 = v30 * 0.0f - v23;
    v58 = v23 * 0.0f - v53;
    *(float_u *)local_108 = v31 * v56;
    *(float_u *)&local_108[4] = v31 * v57;
    local_100 = as_u32(v31 * v58);
    v59 = (struct s_1407fe0d0_43 *)sub_1407d0e40(local_dc, local_108);
    v60 = as_f32(local_e0);
    v61 = v59->f0x4_f32;
    v62 = v59->f0x0_f32 - 1.0f;
    *(float_u *)local_108 = v60 * v56;
    v63 = v61 - 1.0f;
    local_100 = as_u32(v60 * v58);
    *(float_u *)&local_108[4] = v60 * v57;
    sub_1407d0e40(local_128, local_108);
    v64 = *(float_u *)local_128;
    v65 = *(float_u *)&local_128[4];
    v66 = as_f32(local_120);
    v67 = a4->f0x8_f32;
    local_110 = as_u32(v67);
    v68 = v62 + a4->f0x0_f32;
    v69 = v63 + a4->f0x4_f32;
    v70 = v64 + a3->f0x0_f32;
    v71 = v65 + a3->f0x4_f32;
    v72 = v66 + a3->f0x8_f32;
    local_118 = as_u32(v68);
    local_114 = as_u32(v69);
    v73 = v55 != 0;
    if (v73) {
        v74 = v72;
        v75 = (uint128_t)as_u32(v71);
    } else {
        v68 = v68 - as_f32((uint32_t)a7);
        v69 = v69 - as_f32(shadow_3);
        v67 = v67 - as_f32(local_fc);
        v70 = v70 + as_f32(local_f8);
        v75 = (uint128_t)as_u32(v71 + as_f32(local_f4));
        v74 = v72 + as_f32(local_f0);
        local_118 = as_u32(v68);
        local_114 = as_u32(v69);
        local_110 = as_u32(v67);
    }
    v76 = v74 - v67;
    v77 = as_f32((uint32_t)v75) - v69;
    v78 = v70 - v68;
    v79 = insert128(v75, as_u32(v77 * v77 + v78 * v78 + v76 * v76), 0, 32);
    v80 = v_fconvert32to64x2((uint64_t)v79);
    if (0.0 > as_f64((uint64_t)v80)) {
        v81 = as_f64((uint64_t)sqrt(local_128, local_108, v79) /* likely */);
    } else {
        v81 = as_f64((uint64_t)v_fsqrt64x2(v80));
    }
    v82 = shadow_2;
    v83 = (float)v81;
    v84 = 1.0f / v83;
    *(float_u *)local_128 = v84 * v78;
    *(float_u *)&local_128[4] = v84 * v77;
    local_120 = as_u32(v84 * v76);
    if ((uint32_t)sub_1407fe940(&local_118, local_128, v83, a2, v52, v82, 0) == 0) {
        return 0;
    }
    v85 = a4->f0x0_f32 - v62;
    v86 = a4->f0x8_f32;
    v87 = a4->f0x4_f32 - v63;
    v88 = a3->f0x0_f32 - v64;
    v89 = a3->f0x8_f32;
    v90 = a3->f0x4_f32 - v65;
    local_118 = as_u32(v85);
    v91 = v89 - v66;
    local_114 = as_u32(v87);
    local_110 = as_u32(v86);
    if (v73) {
        v92 = (uint128_t)as_u32(v91);
        v93 = (uint128_t)as_u32(v90);
    } else {
        v85 = v85 - as_f32((uint32_t)a7);
        v87 = v87 - as_f32(shadow_3);
        v86 = v86 - as_f32(local_fc);
        v88 = v88 + as_f32(local_f8);
        v93 = (uint128_t)as_u32(v90 + as_f32(local_f4));
        v92 = (uint128_t)as_u32(v91 + as_f32(local_f0));
        local_118 = as_u32(v85);
        local_114 = as_u32(v87);
        local_110 = as_u32(v86);
    }
    v94 = as_f32((uint32_t)v92) - v86;
    v95 = as_f32((uint32_t)v93) - v87;
    v96 = v88 - v85;
    v97 = v94 * v94;
    v98 = insert128(v93, as_u32(v95 * v95 + v96 * v96 + v97), 0, 32);
    v99 = v_fconvert32to64x2((uint64_t)v98);
    if (0.0 > as_f64((uint64_t)v99)) {
        v100 = as_f64((uint64_t)sqrt(v99, insert128(v92, as_u32(v97), 0, 32), v98) /* likely */);
    } else {
        v100 = as_f64((uint64_t)v_fsqrt64x2(v99));
    }
    v101 = (float)v100;
    v102 = 1.0f / v101;
    *(float_u *)local_128 = v102 * v96;
    *(float_u *)&local_128[4] = v102 * v95;
    local_120 = as_u32(v102 * v94);
    v103 = (uint32_t)sub_1407fe940(&local_118, local_128, v101, a2, v52, v82, 0) != 0;
    return v103;
}
