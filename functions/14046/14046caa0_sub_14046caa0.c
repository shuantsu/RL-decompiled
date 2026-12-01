/* sub_14046caa0 @ 0x14046caa0
 * 2725 bytes, 49 blocks, 595 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046caf5 sub_140474240
 *   0x14046cb1c sub_14047d390
 *   0x14046cb3f (indirect)
 *   0x14046cbff sub_140489470
 *   0x14046cc40 (indirect)
 *   0x14046ccd8 sub_1405757a0
 *   0x14046cce4 sub_140577a20
 *   0x14046cd23 sub_140479f20
 *   0x14046cdfb sub_140316d80
 *   0x14046ceab sub_140316d80
 *   0x14046d0bf (indirect)
 *   0x14046d127 sub_140321410
 *   0x14046d1e6 sub_140321410
 *   0x14046d263 sqrt (import)
 *   0x14046d279 sub_140316d80
 *   0x14046d32f sub_140316d80
 *   0x14046d52e __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422c3e2c g_1422c3e2c read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423db7f4 g_1423db7f4 read 4
 *   0x1424f7260 g_1424f7260 read|write 8
 * interface:
 *   signature: i64@rax sub_14046caa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046caa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14046caa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_14046caa0_34 * */
            uint8_t _pad_0x58[256];
            uint64_t f0x158_64;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[23];
            union { uint32_t f0x178_32; float f0x178_f32; };
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_1) == 388, "");

struct s_14046caa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_0) == 8, "");

struct s_14046caa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_32) == 28, "");

struct s_14046caa0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_33) == 24, "");

struct s_14046caa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046caa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14046caa0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046caa0_35) == 12, "");

struct s_140321410_0; /* likely: accessed elsewhere (types.h) */

// 0x14046caa0 sub_14046caa0 (2725 bytes)
// likely: the result (heuristic)
uint64_t sub_14046caa0(struct s_14046caa0_0 *a1, struct s_14046caa0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v88, *v99, *v101, *v102, *v103, *v106, *v107, *v108, *v109, *v132, *v133, *v134, *v136,
        *v137, *v138, *v140, *v141;
    struct s_14046caa0_32 *v2;
    struct s_14046caa0_33 *v3;
    float v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v45, v46, v62, v80,
        v81, v82, v111, v122, v142, v144, v146;
    uint64_t v8, v9, v42, v115;
    struct s_14046caa0_34 *v10, *v90;
    uint128_t v19, v27, v28, v29, v30, v31, v32, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v83, v84, v85, v86, v87,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v104, v105, v112, v113, v114, v116, v117, v118,
        v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v135, v139, v143, v145,
        v147;
    struct s_14046caa0_35 *v20;
    uint32_t v25, v41, v110;
    struct s_140321410_0 *v26;
    struct s_140321410_0 *v58;
    struct s_14046caa0_1 *v89;
    uint8_t local_248[48];
    uint8_t local_218[16];
    uint32_t local_208;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_118[48];

    v1 = (void *)a5;
    v2 = (struct s_14046caa0_32 *)a6;
    if ((a2->f0x160_32 & 0x20000) == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_248;
    }
    v3 = (struct s_14046caa0_33 *)sub_140474240(a1, a2, v2);
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14046caa0_33 *)sub_14047d390(a1, a2, v2, a7, &local_208);
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    if ((*(uint8_t *)(a1->f0x0_64 + 276) & 8) == 0) {
        v3 = (struct s_14046caa0_33 *)VCALL(a2, 94)(a2, &local_148) /* likely */;
        v4 = v2->f0x18_f32;
        v5 = (v3->f0xc_f32 - v3->f0x0_f32) * 0.5f;
        v6 = (v3->f0x10_f32 - v3->f0x4_f32) * 0.5f;
        v7 = (v3->f0x14_f32 - v3->f0x8_f32) * 0.5f;
        if (!(v6 * v6 + v5 * v5 + v7 * v7 > v4 * v4)) {
            return (uint64_t)v3;
        }
    }
    v8 = (a2->f0x160_8 & 0x10) != 0 ? (uint64_t)a3 : (uint64_t)a4;
    v9 = sub_140489470();
    if (v9 != 0) {
        v10 = (struct s_14046caa0_34 *)a2->f0x50_64;
        while (v10 != NULL) {
            if ((uint64_t)v10 == v9) goto L_14046ccc5;
            v10 = (struct s_14046caa0_34 *)v10->f0x80_64;
        }
        VCALL(a2, 95)(a2, local_1f8) /* likely */;
        v11 = *(float_u *)&local_1f8[12];
        v12 = *(float_u *)local_1f8 - v11 * v2->f0x0_f32;
        v13 = *(float_u *)&local_1f8[8] - v11 * v2->f0x8_f32;
        v14 = *(float_u *)&local_1f8[4] - v11 * v2->f0x4_f32;
        v15 = v14 * v14 + v12 * v12 + v13 * v13;
        if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
            if (!(1e-8f > v15)) {
                v16 = 1.0f / f32_sqrt(v15);
                v17 = v12 * v16;
                *(float_u *)local_218 = v17;
                *(float_u *)&local_218[4] = v14 * v16;
                v18 = v13 * v16;
                v19 = (uint128_t)as_u32(v17);
                *(float_u *)&local_218[8] = v18;
            } else {
                *(uint64_u *)local_218 = 0;
                *(uint32_u *)&local_218[8] = 0;
                v19 = (uint128_t)as_u32(v12);
            }
        } else {
            *(float_u *)local_218 = v12;
            *(float_u *)&local_218[4] = v14;
            v19 = (uint128_t)as_u32(v12);
            *(float_u *)&local_218[8] = v13;
        }
        v20 = (struct s_14046caa0_35 *)VCALL(a2, 97)(a2, &local_148, v2, v19) /* likely */;
        v21 = as_f32(local_208);
        v22 = v21 * v20->f0x0_f32;
        v23 = v21 * v20->f0x4_f32;
        v24 = v21 * v20->f0x8_f32;
        if (*(uint32_u *)&g_1422c3e2c == 0 || (*(uint8_t *)(a1->f0x0_64 + 160) & 2) != 0 || a2->f0x158_64 != 0) {
            v25 = 0;
        } else {
            v25 = 1;
        }
        if (a7 == 0 || v25 != 0) {
            v26 = (struct s_140321410_0 *)sub_140321410(&local_148, local_218);
            v27 = ((uint128_t)as_u32(v23) << 96) | (((uint128_t)as_u32(v23) << 64) | (((uint64_t)as_u32(v23) << 32) | as_u32(v23)));
            v28 = ((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22)));
            v29 = *(uint128_u *)v26;
            v30 = *(uint128_u *)((void *)v26 + 16);
            v31 = *(uint128_u *)((void *)v26 + 32);
            v32 = ((uint128_t)as_u32(v24) << 96) | (((uint128_t)as_u32(v24) << 64) | (((uint64_t)as_u32(v24) << 32) | as_u32(v24)));
            *(uint128_u *)v8 = v_fadd32x4(v_fmul32x4(v29, v28), *(uint128_u *)v8);
            v33 = (void *)(v8 + 16);
            *(uint128_u *)v33 = v_fadd32x4(v_fmul32x4(v30, v28), *(uint128_u *)v33);
            v34 = (void *)(v8 + 32);
            *(uint128_u *)v34 = v_fadd32x4(v_fmul32x4(v31, v28), *(uint128_u *)v34);
            v35 = (void *)(v8 + 48);
            *(uint128_u *)v35 = v_fadd32x4(v_fmul32x4(v27, v29), *(uint128_u *)v35);
            v36 = (void *)(v8 + 64);
            *(uint128_u *)v36 = v_fadd32x4(v_fmul32x4(v27, v30), *(uint128_u *)v36);
            v37 = (void *)(v8 + 80);
            *(uint128_u *)v37 = v_fadd32x4(v_fmul32x4(v27, v31), *(uint128_u *)v37);
            v38 = (void *)(v8 + 96);
            *(uint128_u *)v38 = v_fadd32x4(v_fmul32x4(v32, v29), *(uint128_u *)v38);
            v39 = (void *)(v8 + 112);
            *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v32, v30), *(uint128_u *)v39);
            v40 = (void *)(v8 + 128);
            *(uint128_u *)v40 = v_fadd32x4(v_fmul32x4(v32, v31), *(uint128_u *)v40);
        }
        v41 = a2->f0x160_32;
        if (((uint8_t)v41 & 0x10) == 0) {
            return v41;
        }
        if (((uint8_t)v41 & 0x20) == 0) {
            v42 = sub_140316d80(&local_148);
            v43 = *(uint128_u *)v42;
            v44 = *(uint128_u *)(v42 + 16);
            v45 = v23 * 0.28209478f;
            v46 = v22 * 0.28209478f;
            v47 = insert128(0x3f800000, as_u32(0.28209478f * v24), 0, 32);
            v48 = *(uint128_u *)(v42 + 32);
            v49 = ((uint128_t)as_u32(v46) << 96) | (((uint128_t)as_u32(v46) << 64) | (((uint64_t)as_u32(v46) << 32) | as_u32(v46)));
            v50 = ((uint128_t)as_u32(v45) << 96) | (((uint128_t)as_u32(v45) << 64) | (((uint64_t)as_u32(v45) << 32) | as_u32(v45)));
            v51 = v_shuffle32x4(v47, v47, 0, 0, 4, 4);
            local_158 = v_fmul32x4(v48, v50);
            v52 = v_fmul32x4(v51, v43);
            v53 = v_fmul32x4(v50, v43);
            v54 = v_fmul32x4(v43, v49);
            v55 = v_fmul32x4(v44, v49);
            v56 = v_fmul32x4(v44, v50);
            v57 = v_fmul32x4(v48, v49);
        } else {
            v58 = (struct s_140321410_0 *)sub_140321410(&local_148, local_218);
            v59 = ((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22)));
            v60 = *(uint128_u *)v58;
            v44 = *(uint128_u *)((void *)v58 + 16);
            v48 = *(uint128_u *)((void *)v58 + 32);
            v61 = ((uint128_t)as_u32(v23) << 96) | (((uint128_t)as_u32(v23) << 64) | (((uint64_t)as_u32(v23) << 32) | as_u32(v23)));
            v51 = ((uint128_t)as_u32(v24) << 96) | (((uint128_t)as_u32(v24) << 64) | (((uint64_t)as_u32(v24) << 32) | as_u32(v24)));
            local_158 = v_fmul32x4(v48, v61);
            v52 = v_fmul32x4(v60, v51);
            v53 = v_fmul32x4(v60, v61);
            v54 = v_fmul32x4(v60, v59);
            v55 = v_fmul32x4(v44, v59);
            v56 = v_fmul32x4(v44, v61);
            v57 = v_fmul32x4(v48, v59);
        }
        local_148 = v52;
        v62 = *(float_u *)&g_1423db7f4;
        v63 = insert128(v54, as_u32(as_f32((uint32_t)v54) * v62 * a2->f0x178_f32), 0, 32);
        v64 = insert128(v53, as_u32(as_f32((uint32_t)v53) * v62 * a2->f0x17c_f32), 0, 32);
        v65 = insert128(v52, as_u32(as_f32((uint32_t)v52) * v62 * a2->f0x180_f32), 0, 32);
        v3 = (struct s_14046caa0_33 *)sub_140316d80(local_118);
        v66 = v_shuffle32x4(v65, v65, 0, 0, 4, 4);
        v67 = v_shuffle32x4(v63, v63, 0, 0, 4, 4);
        v68 = v_shuffle32x4(v64, v64, 0, 0, 4, 4);
        v69 = *(uint128_u *)v3;
        v70 = *(uint128_u *)&v3->f0x10_32;
        v71 = *(uint128_u *)((void *)v3 + 32);
        *(uint128_u *)v1 = v_fadd32x4(v_fmul32x4(v67, v69), *(uint128_u *)v1);
        v72 = v1 + 16;
        *(uint128_u *)v72 = v_fadd32x4(v_fmul32x4(v67, v70), *(uint128_u *)v72);
        v73 = v1 + 32;
        *(uint128_u *)v73 = v_fadd32x4(v_fmul32x4(v67, v71), *(uint128_u *)v73);
        v74 = v1 + 48;
        *(uint128_u *)v74 = v_fadd32x4(v_fmul32x4(v68, v69), *(uint128_u *)v74);
        v75 = v1 + 64;
        *(uint128_u *)v75 = v_fadd32x4(v_fmul32x4(v68, v70), *(uint128_u *)v75);
        v76 = v1 + 80;
        *(uint128_u *)v76 = v_fadd32x4(v_fmul32x4(v68, v71), *(uint128_u *)v76);
        v77 = v1 + 96;
        *(uint128_u *)v77 = v_fadd32x4(v_fmul32x4(v66, v69), *(uint128_u *)v77);
        v78 = v1 + 112;
        *(uint128_u *)v78 = v_fadd32x4(v_fmul32x4(v66, v70), *(uint128_u *)v78);
        v79 = v1 + 128;
        *(uint128_u *)v79 = v_fadd32x4(v_fmul32x4(v66, v71), *(uint128_u *)v79);
        v80 = *(float_u *)&g_1422b1520 - a2->f0x178_f32;
        v81 = *(float_u *)&g_1422b1524 - a2->f0x17c_f32;
        v82 = *(float_u *)&g_1422b1528 - a2->f0x180_f32;
        v83 = ((uint128_t)as_u32(v80) << 96) | (((uint128_t)as_u32(v80) << 64) | (((uint64_t)as_u32(v80) << 32) | as_u32(v80)));
        v84 = ((uint128_t)as_u32(v82) << 96) | (((uint128_t)as_u32(v82) << 64) | (((uint64_t)as_u32(v82) << 32) | as_u32(v82)));
        v85 = ((uint128_t)as_u32(v81) << 96) | (((uint128_t)as_u32(v81) << 64) | (((uint64_t)as_u32(v81) << 32) | as_u32(v81)));
        v86 = v_fmul32x4(v84, local_148);
        *(uint128_u *)v1 = v_fadd32x4(v_fmul32x4(v83, v54), *(uint128_u *)v1);
        v87 = v_fmul32x4(v85, local_158);
        *(uint128_u *)v72 = v_fadd32x4(v_fmul32x4(v83, v55), *(uint128_u *)v72);
        *(uint128_u *)v73 = v_fadd32x4(v_fmul32x4(v83, v57), *(uint128_u *)v73);
        *(uint128_u *)v74 = v_fadd32x4(v_fmul32x4(v53, v85), *(uint128_u *)v74);
        *(uint128_u *)v75 = v_fadd32x4(*(uint128_u *)v75, v_fmul32x4(v56, v85));
        *(uint128_u *)v76 = v_fadd32x4(v87, *(uint128_u *)v76);
        *(uint128_u *)v77 = v_fadd32x4(v86, *(uint128_u *)v77);
        *(uint128_u *)v78 = v_fadd32x4(v_fmul32x4(v84, v_fmul32x4(v44, v51)), *(uint128_u *)v78);
        *(uint128_u *)v79 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v48, v51), v84), *(uint128_u *)v79);
        return (uint64_t)v3;
    }
L_14046ccc5:
    v88 = *(ptr_u *)&g_1424f7260;
    if (v88 == NULL) {
        *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
        sub_140577a20();
        v88 = *(ptr_u *)&g_1424f7260;
        if (v88 == NULL) {
            v89 = a2;
            goto L_b21;
        }
    }
    v90 = (struct s_14046caa0_34 *)a2->f0x50_64;
    while (v90 != NULL) {
        if (v90 == v88) {
            v89 = a2;
            goto L_b21;
        }
        v90 = (struct s_14046caa0_34 *)v90->f0x80_64;
    }
    v89 = NULL;
L_b21:
    sub_140479f20(&local_1e8, a1->f0x0_64, v89);
    v91 = local_1a8;
    v92 = local_1e8;
    v93 = local_1d8;
    v94 = local_1c8;
    v95 = local_1b8;
    v96 = local_198;
    v97 = local_188;
    v98 = local_168;
    *(uint128_u *)v8 = v_fadd32x4(v92, *(uint128_u *)v8);
    v99 = (void *)(v8 + 16);
    v100 = v_fadd32x4(*(uint128_u *)v99, v93);
    *(uint128_u *)local_1f8 = v91;
    *(uint128_u *)v99 = v100;
    v101 = (void *)(v8 + 32);
    *(uint128_u *)v101 = v_fadd32x4(v94, *(uint128_u *)v101);
    v102 = (void *)(v8 + 48);
    *(uint128_u *)v102 = v_fadd32x4(*(uint128_u *)v102, v95);
    v103 = (void *)(v8 + 64);
    v104 = v_fadd32x4(*(uint128_u *)v103, v91);
    v105 = local_178;
    *(uint128_u *)local_218 = v105;
    *(uint128_u *)v103 = v104;
    v106 = (void *)(v8 + 80);
    *(uint128_u *)v106 = v_fadd32x4(v96, *(uint128_u *)v106);
    v107 = (void *)(v8 + 96);
    *(uint128_u *)v107 = v_fadd32x4(*(uint128_u *)v107, v97);
    v108 = (void *)(v8 + 112);
    *(uint128_u *)v108 = v_fadd32x4(*(uint128_u *)v108, v105);
    v109 = (void *)(v8 + 128);
    *(uint128_u *)v109 = v_fadd32x4(v98, *(uint128_u *)v109);
    v110 = a2->f0x160_32;
    if (((uint8_t)v110 & 0x10) == 0) {
        v3 = (struct s_14046caa0_33 *)(uint64_t)v110;
    } else {
        if (((uint8_t)v110 & 0x20) == 0) {
            v111 = *(float_u *)&g_1423db7f4;
            v112 = insert128(v92, as_u32(as_f32((uint32_t)v92) * v111), 0, 32);
            v113 = insert128(v95, as_u32(as_f32((uint32_t)v95) * v111), 0, 32);
            v114 = insert128(v97, as_u32(as_f32((uint32_t)v97) * v111), 0, 32);
            v115 = sub_140316d80(&local_148);
            v116 = v_shuffle32x4(v113, v113, 0, 0, 4, 4);
            v117 = v_shuffle32x4(v114, v114, 0, 0, 4, 4);
            v118 = *(uint128_u *)(v115 + 16);
            v119 = *(uint128_u *)v115;
            v120 = *(uint128_u *)(v115 + 32);
            v121 = v_shuffle32x4(v112, v112, 0, 0, 4, 4);
            *(uint128_u *)local_1f8 = v_fmul32x4(v116, v118);
            *(uint128_u *)local_218 = v_fmul32x4(v117, v118);
            v92 = v_fmul32x4(v119, v121);
            v95 = v_fmul32x4(v119, v116);
            v97 = v_fmul32x4(v119, v117);
            v94 = v_fmul32x4(v121, v120);
            v93 = v_fmul32x4(v121, v118);
            v96 = v_fmul32x4(v116, v120);
            v98 = v_fmul32x4(v117, v120);
        }
        v122 = *(float_u *)&g_1423db7f4;
        v123 = insert128(v92, as_u32(as_f32((uint32_t)v92) * v122 * a2->f0x178_f32), 0, 32);
        v124 = insert128(v95, as_u32(as_f32((uint32_t)v95) * v122 * a2->f0x17c_f32), 0, 32);
        v125 = insert128(v97, as_u32(as_f32((uint32_t)v97) * v122 * a2->f0x180_f32), 0, 32);
        v3 = (struct s_14046caa0_33 *)sub_140316d80(&local_148);
        v126 = v_shuffle32x4(v125, v125, 0, 0, 4, 4);
        v127 = v_shuffle32x4(v123, v123, 0, 0, 4, 4);
        v128 = v_shuffle32x4(v124, v124, 0, 0, 4, 4);
        v129 = *(uint128_u *)v3;
        v130 = *(uint128_u *)&v3->f0x10_32;
        v131 = *(uint128_u *)((void *)v3 + 32);
        *(uint128_u *)v1 = v_fadd32x4(v_fmul32x4(v127, v129), *(uint128_u *)v1);
        v132 = v1 + 16;
        *(uint128_u *)v132 = v_fadd32x4(v_fmul32x4(v127, v130), *(uint128_u *)v132);
        v133 = v1 + 32;
        *(uint128_u *)v133 = v_fadd32x4(v_fmul32x4(v127, v131), *(uint128_u *)v133);
        v134 = v1 + 48;
        v135 = *(uint128_u *)local_1f8;
        *(uint128_u *)v134 = v_fadd32x4(v_fmul32x4(v128, v129), *(uint128_u *)v134);
        v136 = v1 + 64;
        *(uint128_u *)v136 = v_fadd32x4(v_fmul32x4(v128, v130), *(uint128_u *)v136);
        v137 = v1 + 80;
        *(uint128_u *)v137 = v_fadd32x4(v_fmul32x4(v128, v131), *(uint128_u *)v137);
        v138 = v1 + 96;
        v139 = *(uint128_u *)local_218;
        *(uint128_u *)v138 = v_fadd32x4(v_fmul32x4(v126, v129), *(uint128_u *)v138);
        v140 = v1 + 112;
        *(uint128_u *)v140 = v_fadd32x4(v_fmul32x4(v126, v130), *(uint128_u *)v140);
        v141 = v1 + 128;
        *(uint128_u *)v141 = v_fadd32x4(v_fmul32x4(v126, v131), *(uint128_u *)v141);
        v142 = *(float_u *)&g_1422b1520 - a2->f0x178_f32;
        v143 = ((uint128_t)as_u32(v142) << 96) | (((uint128_t)as_u32(v142) << 64) | (((uint64_t)as_u32(v142) << 32) | as_u32(v142)));
        v144 = *(float_u *)&g_1422b1524 - a2->f0x17c_f32;
        v145 = ((uint128_t)as_u32(v144) << 96) | (((uint128_t)as_u32(v144) << 64) | (((uint64_t)as_u32(v144) << 32) | as_u32(v144)));
        v146 = *(float_u *)&g_1422b1528 - a2->f0x180_f32;
        *(uint128_u *)v1 = v_fadd32x4(*(uint128_u *)v1, v_fmul32x4(v92, v143));
        v147 = ((uint128_t)as_u32(v146) << 96) | (((uint128_t)as_u32(v146) << 64) | (((uint64_t)as_u32(v146) << 32) | as_u32(v146)));
        *(uint128_u *)v132 = v_fadd32x4(*(uint128_u *)v132, v_fmul32x4(v93, v143));
        *(uint128_u *)v133 = v_fadd32x4(*(uint128_u *)v133, v_fmul32x4(v94, v143));
        *(uint128_u *)v134 = v_fadd32x4(*(uint128_u *)v134, v_fmul32x4(v95, v145));
        *(uint128_u *)v136 = v_fadd32x4(*(uint128_u *)v136, v_fmul32x4(v135, v145));
        *(uint128_u *)v137 = v_fadd32x4(v_fmul32x4(v96, v145), *(uint128_u *)v137);
        *(uint128_u *)v138 = v_fadd32x4(*(uint128_u *)v138, v_fmul32x4(v97, v147));
        *(uint128_u *)v140 = v_fadd32x4(*(uint128_u *)v140, v_fmul32x4(v139, v147));
        *(uint128_u *)v141 = v_fadd32x4(v_fmul32x4(v98, v147), *(uint128_u *)v141);
    }
    return (uint64_t)v3;
}
