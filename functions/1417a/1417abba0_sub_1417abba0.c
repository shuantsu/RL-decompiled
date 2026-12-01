/* sub_1417abba0 @ 0x1417abba0
 * 2390 bytes, 18 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ac4aa __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417abba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417abba0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417abba0_2) == 36, "");

struct s_1417abba0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417abba0_1) == 12, "");

struct s_1417abba0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417abba0_3) == 12, "");

struct s_1417abba0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417abba0_0) == 12, "");

struct s_1417abba0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417abba0_32) == 12, "");

struct s_1417abba0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417abba0_33) == 36, "");

// 0x1417abba0 sub_1417abba0 (2390 bytes)
// likely: the result (heuristic)
int32_t sub_1417abba0(struct s_1417abba0_0 *a1, struct s_1417abba0_1 *a2, struct s_1417abba0_2 *a3, struct s_1417abba0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88, v91, v92, v93, v94, v95;
    struct s_1417abba0_32 *v4;
    struct s_1417abba0_33 *v8;
    uint32_t v29, v42, v43, v96;
    uint8_t v61;
    uint64_t v87, v89, v90;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = a3->f0x0_f32;
    v2 = a3->f0xc_f32;
    v3 = a3->f0x18_f32;
    v4 = (struct s_1417abba0_32 *)a5;
    v5 = a3->f0x4_f32;
    v6 = a3->f0x10_f32;
    v7 = a3->f0x1c_f32;
    v8 = (struct s_1417abba0_33 *)a6;
    v9 = v4->f0x0_f32 - a2->f0x0_f32;
    v10 = v4->f0x8_f32 - a2->f0x8_f32;
    v11 = v4->f0x4_f32 - a2->f0x4_f32;
    v12 = v8->f0x0_f32;
    v13 = v8->f0x18_f32;
    v14 = v8->f0x4_f32;
    v15 = v8->f0x1c_f32;
    v16 = v8->f0x8_f32;
    v17 = v8->f0x20_f32;
    local_104 = as_u32(v11);
    local_120 = as_u32(v11 * v2 + v9 * v1);
    v18 = v9 * a3->f0x8_f32;
    local_120 = as_u32(as_f32(local_120) + v10 * v3);
    local_128 = as_u32(v9 * v5 + as_f32(local_104) * v6);
    local_128 = as_u32(as_f32(local_128) + v10 * v7);
    v19 = a3->f0x20_f32;
    v20 = v8->f0xc_f32 * v2;
    local_104 = as_u32(as_f32(local_104) * a3->f0x14_f32 + v18 + v10 * v19);
    local_11c = as_u32(v20 + v12 * v1 + v13 * v3);
    local_118 = as_u32(v8->f0x10_f32 * v2 + v14 * v1 + v15 * v3);
    v21 = v8->f0x14_f32;
    local_124 = as_u32(v21 * v2 + v16 * v1);
    v22 = v8->f0xc_f32;
    v23 = v8->f0x10_f32;
    local_124 = as_u32(as_f32(local_124) + v17 * v3);
    local_fc = as_u32(v22 * v6 + v12 * v5 + v13 * v7);
    v24 = as_f32(local_11c);
    v25 = a3->f0x14_f32;
    v26 = v8->f0x14_f32 * v25;
    v27 = as_f32(local_118);
    v28 = a3->f0x8_f32;
    v29 = local_120;
    local_f4 = as_u32(v21 * v6 + v16 * v5 + v17 * v7);
    v30 = a4->f0x0_f32;
    v31 = as_f32(local_124);
    local_f8 = as_u32(v23 * v6 + v14 * v5 + v15 * v7);
    v32 = a4->f0x4_f32;
    v33 = v23 * v25 + v14 * v28 + v15 * v19;
    v34 = v22 * v25 + v12 * v28 + v13 * v19;
    v35 = a1->f0x0_f32;
    v36 = v26 + v16 * v28 + v17 * v19;
    v37 = as_f32(as_u32(v24) & 0x7fffffff);
    local_114 = as_u32(v37);
    v38 = as_f32(as_u32(v27) & 0x7fffffff);
    local_10c = as_u32(v38);
    v39 = as_f32(as_u32(v31) & 0x7fffffff);
    local_100 = as_u32(v39);
    v40 = v39 * a4->f0x8_f32;
    v41 = as_f32(local_fc & 0x7fffffff);
    local_11c = as_u32(v41);
    v42 = local_f8;
    local_f0 = as_u32(as_f32(v29 & 0x7fffffff) - v35 - (v37 * v30 + v38 * v32 + v40));
    v43 = local_f4;
    v44 = as_f32(local_128 & 0x7fffffff) - a1->f0x4_f32;
    v45 = as_f32(v42 & 0x7fffffff);
    local_110 = as_u32(v45);
    v46 = as_f32(v43 & 0x7fffffff);
    v47 = v46 * a4->f0x8_f32;
    local_108 = as_u32(v46);
    v48 = as_f32(local_104);
    v49 = as_f32(as_u32(v34) & 0x7fffffff);
    local_124 = as_u32(v49);
    v50 = as_f32(as_u32(v33) & 0x7fffffff);
    local_118 = as_u32(v50);
    v51 = as_f32(as_u32(v36) & 0x7fffffff);
    v52 = v24 * as_f32(local_120);
    v53 = as_f32(local_fc) * as_f32(local_128);
    v54 = v30 * v49 + v50 * v32 + v51 * a4->f0x8_f32;
    local_ec = as_u32(v44 - (v30 * v41 + v45 * v32 + v47));
    v55 = as_f32(local_124) * a1->f0x8_f32;
    v56 = v35 * as_f32(local_114) + as_f32(local_11c) * a1->f0x4_f32;
    local_e8 = as_u32(as_f32(as_u32(v48) & 0x7fffffff) - a1->f0x8_f32 - v54);
    v57 = as_f32(local_f8) * as_f32(local_128) + v27 * as_f32(local_120) + v33 * v48;
    v58 = as_f32(local_118) * a1->f0x8_f32;
    v59 = v35 * as_f32(local_10c) + as_f32(local_110) * a1->f0x4_f32;
    local_e4 = as_u32(as_f32(as_u32(v52 + v53 + v34 * v48) & 0x7fffffff) - (v56 + v55) - v30);
    v60 = as_f32(local_f4) * as_f32(local_128);
    local_e0 = as_u32(as_f32(as_u32(v57) & 0x7fffffff) - (v59 + v58) - a4->f0x4_f32);
    v61 = a7;
    local_dc = as_u32(as_f32(as_u32(v60 + v31 * as_f32(local_120) + v36 * v48) & 0x7fffffff) - (v35 * as_f32(local_100) + as_f32(local_108) * a1->f0x4_f32 + v51 * a1->f0x8_f32) - a4->f0x8_f32);
    if (v61 != 0) {
        v62 = as_f32(local_110) * a1->f0x8_f32;
        v63 = v30 * as_f32(local_100);
        v64 = as_f32(local_f8) * v48 - v33 * as_f32(local_128);
        v65 = as_f32(local_118) * a1->f0x4_f32;
        local_d8 = as_u32(as_f32(as_u32(as_f32(local_fc) * v48 - v34 * as_f32(local_128)) & 0x7fffffff) - (as_f32(local_11c) * a1->f0x8_f32 + as_f32(local_124) * a1->f0x4_f32) - (as_f32(local_10c) * a4->f0x8_f32 + as_f32(local_100) * a4->f0x4_f32));
        v66 = as_f32(local_f4) * v48;
        v67 = as_f32(local_108) * a1->f0x8_f32;
        v68 = v30 * as_f32(local_10c);
        local_d4 = as_u32(as_f32(as_u32(v64) & 0x7fffffff) - (v62 + v65) - (v63 + as_f32(local_114) * a4->f0x8_f32));
        v69 = as_f32(local_128);
        v70 = v35 * as_f32(local_124);
        v71 = as_f32(local_110) * a4->f0x8_f32;
        local_d0 = as_u32(as_f32(as_u32(v66 - v36 * v69) & 0x7fffffff) - (v67 + v51 * a1->f0x4_f32) - (v68 + as_f32(local_114) * a4->f0x4_f32));
        v72 = as_f32(local_120);
        local_cc = as_u32(as_f32(as_u32(v34 * v72 - v24 * v48) & 0x7fffffff) - (v70 + as_f32(local_114) * a1->f0x8_f32) - (v71 + as_f32(local_108) * a4->f0x4_f32));
        v73 = a4->f0x4_f32;
        v74 = as_f32(local_100);
        v75 = v30 * as_f32(local_110);
        local_c8 = as_u32(as_f32(as_u32(v33 * v72 - v27 * v48) & 0x7fffffff) - (v35 * as_f32(local_118) + as_f32(local_10c) * a1->f0x8_f32) - (as_f32(local_108) * v30 + as_f32(local_11c) * a4->f0x8_f32));
        v76 = a1->f0x4_f32;
        v77 = as_f32(local_11c);
        v78 = v24 * v69 - as_f32(local_fc) * v72;
        v79 = as_f32(local_114) * v76;
        local_c4 = as_u32(as_f32(as_u32(v36 * v72 - v31 * v48) & 0x7fffffff) - (v35 * v51 + v74 * a1->f0x8_f32) - (v75 + v77 * v73));
        v80 = as_f32(local_118);
        v81 = v27 * v69 - as_f32(local_f8) * v72;
        v82 = v35 * as_f32(local_110);
        v83 = v35 * as_f32(local_108);
        v84 = as_f32(local_10c) * v76;
        local_c0 = as_u32(as_f32(as_u32(v78) & 0x7fffffff) - (v35 * v77 + v79) - (v80 * a4->f0x8_f32 + v51 * v73));
        v85 = as_f32(local_124);
        v86 = v31 * v69 - as_f32(local_f4) * v72;
        local_bc = as_u32(as_f32(as_u32(v81) & 0x7fffffff) - (v82 + v84) - (v51 * v30 + v85 * a4->f0x8_f32));
        local_b8 = as_u32(as_f32(as_u32(v86) & 0x7fffffff) - (v83 + v74 * v76) - (v30 * v80 + v85 * v73));
    }
    v87 = (uint64_t)&local_ec;
    v88 = -3.4028235e38f;
    v89 = 2;
    v90 = 0xffffffff;
    for (;;) {
        v91 = *(float_u *)(v87 - 4);
        if (v91 > v88) {
            v88 = v91;
            v90 = (uint32_t)(v89 - 2);
        }
        v92 = *(float_u *)v87;
        if (v92 > v88) {
            v88 = v92;
            v90 = (uint32_t)(v89 - 1);
        }
        v93 = *(float_u *)(v87 + 4);
        if (v93 > v88) {
            v88 = v93;
            v90 = (uint32_t)v89;
        }
        v94 = *(float_u *)(v87 + 8);
        if (v94 > v88) {
            v88 = v94;
            v90 = (uint32_t)(v89 + 1);
        }
        v95 = *(float_u *)(v87 + 12);
        if (v95 > v88) {
            v88 = v95;
            v90 = (uint32_t)(v89 + 2);
        }
        if ((uint32_t)v89 + 3 < 15) {
            v87 = v87 + 20;
            v89 = (uint32_t)v89 + 5;
        } else {
            break;
        }
    }
    if (v88 >= 0.0f) {
        v96 = v90 + 1;
    } else {
        v96 = 0;
    }
    return v96;
}
