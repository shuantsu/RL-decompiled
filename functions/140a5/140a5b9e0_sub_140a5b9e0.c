/* sub_140a5b9e0 @ 0x140a5b9e0
 * 3247 bytes, 37 blocks, 702 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5bc1b sub_140375a70
 *   0x140a5bc44 sub_140385720
 *   0x140a5be4b sqrt (import)
 *   0x140a5c0ca rand (import)
 *   0x140a5c0df rand (import)
 *   0x140a5c3d1 sub_140385720
 *   0x140a5c412 sub_14041aee0
 *   0x140a5c4fd sub_140417690
 *   0x140a5c57c (indirect)
 *   0x140a5c590 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c4278 g_1422c4278 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f69c8 g_1424f69c8 read 4
 * interface:
 *   signature: void sub_140a5b9e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_32, f0x7c_32, f0x80_32, f0x80_64, f0x84_32, f0x88_32, f0x8c_32, f0x108_32, f0x118_32, f0x11c_32, f0x1c0_32, f0x1c4_32, f0x2a0_32, f0x2a0_64, f0x2a4_32, … (55 in all) */

struct s_140a5b9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b9e0_32) == 48, "");

// 0x140a5b9e0 sub_140a5b9e0 (3247 bytes)
// likely: that there is no result (heuristic)
void sub_140a5b9e0(struct class_141d2a258 *a1, uint32_t a2)
{
    uint32_t v1, v3, v72, v73, v74, v75, v81, v82, v83, v111, v117;
    struct s_140a5b9e0_32 *v2, *v116;
    uint128_t v4, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v29, v30, v31, v32, v33, v34, v35, v36,
        v43, v45, v46, v49, v50, v51, v52, v57, v67, v76, v77, v78, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104, v105, v118, v124, v125;
    void *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v25, *v26, *v27, *v99, *v100, *v119,
        *v120;
    uint64_t v28, v80, v106, v121;
    float v37, v38, v39, v40, v41, v42, v44, v47, v48, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64,
        v65, v66, v68, v69, v70, v71, v79, v107, v108, v109, v110, v112, v113, v114, v115, v122, v123,
        v126, v127, v128, v129;
    double v58;
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[16];

    a1->f0x568_32 = 0;
    if (*(uint32_u *)&g_1422c4278 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140a5b9e0_32 *)a1->f0x10_64;
        *(uint64_u *)local_128 = 0;
        v3 = v2->f0x20_64;
        *(uint64_u *)&local_128[8] = v2->f0x28_64 & 0x80000000000;
        v4 = *(uint128_u *)local_128;
        if (((uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v1 = 0;
        } else {
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)local_128 = v3 & 0x40;
            v5 = *(uint128_u *)local_128;
            if (((uint64_t)v5 | (uint64_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v1 = 0;
            } else if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
                if ((a1->f0x590_8 & 8) != 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            } else {
                v1 = 0;
            }
        }
    }
    a1->f0x564_32 = v1;
    v6 = (void *)a1 + 160;
    v7 = *(uint128_u *)v6;
    v8 = (void *)a1 + 176;
    v9 = *(uint128_u *)v8;
    v10 = (void *)a1 + 192;
    v11 = *(uint128_u *)v10;
    v12 = (void *)a1 + 208;
    v13 = *(uint128_u *)v12;
    v14 = (void *)a1 + 224;
    v15 = *(uint128_u *)v14;
    v16 = (void *)a1 + 240;
    v17 = *(uint128_u *)v16;
    v18 = (void *)a1 + 256;
    v19 = *(uint128_u *)v18;
    v20 = (void *)a1 + 272;
    v21 = *(uint128_u *)v20;
    v22 = (void *)a1 + 704;
    *(uint128_u *)v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v21));
    *(uint128_u *)((void *)a1 + 720) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v21));
    *(uint128_u *)((void *)a1 + 736) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v21));
    *(uint128_u *)((void *)a1 + 752) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v21));
    v23 = sub_140375a70(0, *(uint128_u *)v16, *(uint128_u *)v18, *(uint128_u *)v20);
    v24 = (void *)a1 + 768;
    *(uint128_u *)v24 = v23;
    v25 = (void *)a1 + 784;
    *(uint128_u *)v25 = __clobbered_xmm1;
    v26 = (void *)a1 + 800;
    *(uint128_u *)v26 = __clobbered_xmm2;
    v27 = (void *)a1 + 816;
    *(uint128_u *)v27 = __clobbered_xmm3;
    v28 = sub_140385720(v6, local_108);
    *(uint128_u *)&a1->f0x340_32 = *(uint128_u *)v28;
    *(uint128_u *)&a1->f0x350_32 = *(uint128_u *)(v28 + 16);
    *(uint128_u *)&a1->f0x360_32 = *(uint128_u *)(v28 + 32);
    v29 = *(uint128_u *)(v28 + 48);
    *(uint128_u *)&a1->f0x370_32 = v29;
    v30 = *(uint128_u *)v24;
    v31 = *(uint128_u *)v25;
    v32 = *(uint128_u *)v26;
    v33 = *(uint128_u *)v27;
    v34 = *(uint128_u *)&a1->f0x350_32;
    v35 = *(uint128_u *)&a1->f0x340_32;
    v36 = *(uint128_u *)&a1->f0x360_32;
    *(uint128_u *)((void *)a1 + 896) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v29));
    *(uint128_u *)((void *)a1 + 912) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v29));
    *(uint128_u *)((void *)a1 + 928) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v29));
    *(uint128_u *)((void *)a1 + 944) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v29));
    if (!(1.0f > a1->f0x11c_f32)) {
        if (a2 == 0) {
            v37 = a1->f0x350_f32 * 0.0f + a1->f0x340_f32 * 0.0f - a1->f0x360_f32 * 1.0f + a1->f0x370_f32 * 0.0f;
            v38 = a1->f0x354_f32 * 0.0f + a1->f0x344_f32 * 0.0f - a1->f0x364_f32 * 1.0f + a1->f0x374_f32 * 0.0f;
            v39 = a1->f0x358_f32 * 0.0f + a1->f0x348_f32 * 0.0f - a1->f0x368_f32 * 1.0f + a1->f0x378_f32 * 0.0f;
            v40 = v39 * v39;
            v41 = v38 * v38 + v37 * v37 + v40;
            if (!(v41 > 1e-8f)) {
                v42 = 0.0f;
                v43 = 0;
                v44 = 0.0f;
                v45 = (uint128_t)as_u32(v40);
                v46 = (uint128_t)as_u32(v41);
            } else {
                v47 = f32_sqrt(v41);
                v48 = 1.0f / v47;
                v42 = v37 * v48;
                v43 = (uint128_t)as_u32(v38 * v48);
                v44 = v39 * v48;
                v45 = (uint128_t)as_u32(v47);
                v46 = insert128(0x3f800000, as_u32(v48), 0, 32);
            }
            *(uint32_u *)&local_128[12] = 0;
            v49 = insert128(*(uint128_u *)local_128, as_u32(v42), 0, 32);
            v50 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), (uint32_t)v43, 0, 32);
            v51 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), as_u32(v44), 0, 32);
            v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
            *(uint128_u *)&a1->f0x3c0_32 = v52;
        } else {
            v53 = a1->f0x370_f32;
            v54 = a1->f0x374_f32;
            v55 = a1->f0x378_f32;
            v56 = v54 * v54 + v53 * v53 + v55 * v55;
            v57 = v_fconvert32to64x2((uint64_t)as_u32(v56));
            if (0.0 > as_f64((uint64_t)v57)) {
                v58 = as_f64((uint64_t)sqrt(v57, local_108, v56) /* likely */);
            } else {
                v58 = as_f64((uint64_t)v_fsqrt64x2(v57));
            }
            v59 = (float)v58;
            v60 = a1->f0x350_f32 * 0.0f + a1->f0x340_f32 * 0.0f - a1->f0x360_f32 * 1.0f + v53 * 0.0f;
            v61 = a1->f0x354_f32 * 0.0f + a1->f0x344_f32 * 0.0f - a1->f0x364_f32 * 1.0f + v54 * 0.0f;
            v62 = v60 * v60;
            v63 = a1->f0x358_f32 * 0.0f + a1->f0x348_f32 * 0.0f - a1->f0x368_f32 * 1.0f + v55 * 0.0f;
            v64 = v63 * v63;
            v65 = v61 * v61 + v62 + v64;
            if (!(v65 > 1e-8f)) {
                v66 = 0.0f;
                v67 = 0;
                v68 = 0.0f;
                v52 = (uint128_t)as_u32(v62);
                v45 = (uint128_t)as_u32(v64);
                v46 = (uint128_t)as_u32(v65);
            } else {
                v69 = f32_sqrt(v65);
                v70 = 1.0f / v69;
                v66 = v60 * v70;
                v67 = (uint128_t)as_u32(v61 * v70);
                v68 = v63 * v70;
                v52 = 0x3f800000;
                v45 = (uint128_t)as_u32(v69);
                v46 = insert128(0x3f800000, as_u32(v70), 0, 32);
            }
            v71 = as_f32((uint32_t)v67) * v59;
            a1->f0x3c0_f32 = v66 * v59;
            a1->f0x3c4_f32 = v71;
            a1->f0x3c8_f32 = v68 * v59;
            a1->f0x3cc_32 = 0x3f800000;
            v43 = insert128(v67, as_u32(v71), 0, 32);
        }
        a1->f0x2a0_64 = 0;
        a1->f0x2a8_32 = 0;
        v72 = 0;
    } else {
        v73 = a1->f0x370_32;
        v74 = a1->f0x374_32;
        v75 = a1->f0x378_32;
        *(uint32_u *)&local_128[12] = 0x3f800000;
        v76 = insert128(*(uint128_u *)local_128, v73, 0, 32);
        v77 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), v74, 0, 32);
        v78 = insert128(v_shuffle32x4(v77, v77, 2, 1, 4, 7), v75, 0, 32);
        v43 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
        *(uint128_u *)&a1->f0x3c0_32 = v43;
        v52 = v73;
        v45 = v74;
        v46 = v75;
        v72 = 1;
    }
    v79 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v52, v45, v46, v43) /* likely */)) * 1.5258789e-5f;
    v80 = rand() /* likely */;
    a1->f0x1c4_f32 = v79;
    a1->f0x1c0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v80)) * 1.5258789e-5f;
    if (v72 == 0) {
        v81 = 0;
        v82 = 0;
        v83 = 0;
    } else {
        v81 = a1->f0x3c0_32 ^ 0x80000000;
        v82 = a1->f0x3c4_32 ^ 0x80000000;
        v83 = a1->f0x3c8_32 ^ 0x80000000;
    }
    a1->f0x2a0_32 = v81;
    a1->f0x2a4_32 = v82;
    a1->f0x2a8_32 = v83;
    v84 = *(uint128_u *)v8;
    v85 = *(uint128_u *)v6;
    v86 = *(uint128_u *)v10;
    v87 = *(uint128_u *)v12;
    local_118 = v81 ^ 0x80000000;
    v88 = v_fmul32x4(0, v87);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    v89 = v_fmul32x4(0, v86);
    v90 = v_fmul32x4(0, v85);
    v91 = v_fmul32x4(0, v84);
    v92 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v90, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84)), v89), v88);
    v93 = insert128(*(uint128_u *)local_d8, local_118, 0, 32);
    v94 = insert128(v_shuffle32x4(v93, v93, 1, 0, 6, 7), v82 ^ 0x80000000, 0, 32);
    v95 = insert128(v_shuffle32x4(v94, v94, 2, 1, 4, 7), v83 ^ 0x80000000, 0, 32);
    v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
    *(uint128_u *)local_d8 = v96;
    v97 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v90, v91), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86)), v88);
    v98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 4, 4), v85), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v84)), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v86)), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v87));
    v99 = (void *)a1 + 480;
    *(uint128_u *)v99 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85), v91), v89), v88);
    *(uint128_u *)((void *)a1 + 496) = v92;
    v100 = (void *)a1 + 544;
    *(uint128_u *)((void *)a1 + 512) = v97;
    *(uint128_u *)((void *)a1 + 528) = v98;
    v101 = *(uint128_u *)v99;
    v102 = *(uint128_u *)v16;
    v103 = *(uint128_u *)v14;
    v104 = *(uint128_u *)v18;
    v105 = *(uint128_u *)v20;
    *(uint128_u *)v100 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 4, 4), v103), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v102)), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v104)), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v105));
    *(uint128_u *)((void *)a1 + 560) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 4, 4), v103), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v102)), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v104)), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v105));
    *(uint128_u *)((void *)a1 + 576) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 4, 4), v103), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v102)), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v104)), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v105));
    *(uint128_u *)((void *)a1 + 592) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 4, 4), v103), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v102)), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v104)), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v105));
    v106 = sub_140385720(v100, local_108);
    *(uint128_u *)((void *)a1 + 608) = *(uint128_u *)v106;
    *(uint128_u *)((void *)a1 + 624) = *(uint128_u *)(v106 + 16);
    *(uint128_u *)((void *)a1 + 640) = *(uint128_u *)(v106 + 32);
    *(uint128_u *)((void *)a1 + 656) = *(uint128_u *)(v106 + 48);
    sub_14041aee0((void *)a1 + 976, v22, 0);
    v107 = a1->f0x2d8_f32;
    v108 = a1->f0x2c8_f32;
    v109 = a1->f0x2e8_f32;
    v110 = v108 * v108 + v107 * v107 + v109 * v109;
    if (!(v110 > 9.9999994e-11f)) {
        v111 = 0;
    } else {
        v112 = 1.0f / f32_sqrt(v110);
        v113 = v112 * a1->f0x2f8_f32;
        a1->f0x500_f32 = as_f32(as_u32(v108) ^ 0x80000000) * v112;
        a1->f0x504_f32 = as_f32(as_u32(v107) ^ 0x80000000) * v112;
        a1->f0x508_f32 = as_f32((uint32_t)((uint128_t)as_u32(v109) ^ 0x80000000)) * v112;
        a1->f0x50c_f32 = v113;
        v111 = 1;
    }
    a1->f0x4f0_32 = v111;
    v114 = a1->f0x108_f32;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v114) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-5f)) {
        v115 = 0.0f;
    } else {
        v115 = as_f32(a1->f0x118_32 ^ 0x80000000) / v114;
    }
    v116 = (struct s_140a5b9e0_32 *)a1->f0x10_64;
    a1->f0x510_f32 = v115;
    if (v116 == NULL || v116->f0x18_64 == 0) {
        v117 = 0;
    } else {
        v117 = (uint32_t)sub_140417690(v6) > 0x7fffffff;
    }
    a1->f0x514_32 = v117;
    v118 = a1->f0x118_32;
    if (*(uint32_u *)&g_1424f69c8 != 0) {
        v118 = v118 ^ 0x80000000;
        v114 = 1.0f - v114;
    }
    a1->f0x520_32 = v118;
    a1->f0x524_f32 = v114;
    a1->f0x528_f32 = 1.0f / as_f32((uint32_t)v118);
    a1->f0x52c_f32 = v114 / as_f32((uint32_t)v118) - 1e-8f;
    a1->f0x80_64 = 0;
    v119 = (void *)v116->f0x10_64;
    a1->f0x88_32 = (uint32_t)VCALL(v119, 2)(v119, v118) /* likely */;
    v120 = *(ptr_u *)(a1->f0x10_64 + 16);
    v121 = VCALL(v120, 3)(v120) /* likely */;
    v122 = a1->f0x78_f32;
    v123 = a1->f0x7c_f32;
    v124 = a1->f0x80_32;
    v125 = a1->f0x88_32;
    a1->f0x8c_32 = v121;
    v126 = as_f32((uint32_t)v_sitof32x4(v125));
    v127 = (v122 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4(v124))) / v126;
    v128 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v121));
    v129 = v123 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x84_32));
    a1->f0x530_f32 = v122 / v126 * 0.5f;
    a1->f0x53c_f32 = v127;
    a1->f0x538_f32 = v129 / v128;
    a1->f0x534_f32 = v123 / v128 * -0.5f;
    return;
}
