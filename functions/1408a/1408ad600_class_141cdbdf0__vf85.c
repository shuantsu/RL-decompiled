/* class_141cdbdf0::vf85 @ 0x1408ad600
 * name: class_141cdbdf0::vf85 (vtable); C name class_141cdbdf0__vf85
 * 4251 bytes, 68 blocks, 959 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ad97a (indirect)
 *   0x1408ada4b class_141cdbaf8::vf85
 *   0x1408adbfc sqrt (import)
 *   0x1408adc7a sub_14036c500
 *   0x1408ae02f sub_1408be0b0
 *   0x1408ae1cc sub_140375a70
 *   0x1408ae32a sub_140382150
 *   0x1408ae35b acosf (import)
 *   0x1408ae38c sqrt (import)
 *   0x1408ae431 sinf (import)
 *   0x1408ae447 cosf (import)
 *   0x1408ae645 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdbdf0 (slot 85, overrides class_141cdbaf8::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 * interface:
 *   signature: void class_141cdbdf0__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ad600_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_1408ad600_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad600_2) == 816, "");

struct class_141cdbdf0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_8, f0x158_32, f0x15c_8, f0x16c_8, f0x16c_32, f0x170_32, f0x174_32, f0x178_32 */

struct s_1408ad600_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad600_3) == 8, "");

struct s_1408ad600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad600_32) == 208, "");

struct s_1408ad600_33 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad600_33) == 44, "");

struct s_1408ad600_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad600_34) == 12, "");

// 0x1408ad600 class_141cdbdf0__vf85 (4251 bytes)
// likely: that there is no result (heuristic)
void class_141cdbdf0__vf85(struct class_141cdbdf0 *this, int32_t a2, struct s_1408ad600_2 *a3, struct s_1408ad600_3 *a4)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v36, v38, v41, v42, v43, v44, v45, v46, v47, v48, v60, v61, v62, v63, v66, v67,
        v68, v71, v72, v73, v74, v75, v76, v84, v85, v87, v88, v89, v90, v91, v126, v127, v128, v129,
        v130, v131, v136, v137, v139, v140, v141, v142, v143, v144, v145, v146, v147, v150, v153, v155,
        v156, v157, v158, v159, v160, v161, v164;
    void *v2, *v14, *v37, *v51, *v54, *v167, *v172, *v177, *v180, *v182;
    uint64_t v13, v15, v78, v79, v80, v81, v82, v83, v196;
    uint128_t v16, v17, v19, v22, v23, v25, v34, v35, v49, v50, v53, v55, v56, v57, v58, v59, v65, v86,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v119, v120, v121, v122, v123, v124, v125, v132, v133, v134,
        v135, v138, v148, v149, v151, v154, v162, v163, v165, v166, v168, v169, v170, v171, v173, v174,
        v175, v176, v178, v179, v181, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195;
    uint32_t v39, v40, v52, v69, v116, v117, v118;
    double v64, v152;
    struct s_1408ad600_33 *v70;
    bool v77;
    struct s_1408ad600_34 *v114;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint128_t local_148;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = a3->f0xe0_f32;
    v2 = (void *)a3->f0x328_64;
    v3 = a3->f0xd0_f32;
    v4 = a3->f0xf0_f32;
    v5 = a3->f0x100_f32;
    v6 = a3->f0xd4_f32;
    v7 = a3->f0xe4_f32;
    v8 = a3->f0xf4_f32;
    v9 = a3->f0x104_f32;
    v10 = a3->f0xd8_f32;
    v11 = a3->f0xf8_f32;
    v12 = a3->f0x108_f32;
    v13 = a2;
    v14 = *(ptr_u *)(a3->f0x280_64 + 200);
    v15 = ((int64_t)*(int32_u *)(v14 + (int64_t)*(int32_u *)(v14 + v13 * 80 + 64) * 80 + 64) << 5) + (uint64_t)v2 + 16;
    v16 = *(uint128_u *)v15;
    v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    *(uint128_u *)local_108 = v17;
    v18 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6));
    local_1a8 = as_u32(as_f32((uint32_t)v16) * v3 + as_f32((uint32_t)v17) * v1 + v18 * v4 + v5);
    local_178 = local_1a8;
    v19 = *(uint128_u *)local_108;
    local_1a4 = as_u32(as_f32((uint32_t)v17) * v7 + as_f32((uint32_t)v16) * v6 + v18 * v8 + v9);
    v20 = a3->f0xe8_f32;
    local_174 = local_1a4;
    v21 = as_f32((uint32_t)v19) * v20 + as_f32((uint32_t)v16) * v10 + v18 * v11 + v12;
    local_170 = as_u32(v21);
    v22 = *(uint128_u *)(v2 + (v13 << 5) + 16);
    *(uint128_u *)local_108 = insert128(v19, as_u32(v21), 0, 32);
    v23 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
    *(uint128_u *)local_1b8 = v23;
    v24 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    local_190 = as_u32(as_f32((uint32_t)v22) * v3 + as_f32((uint32_t)v23) * v1 + v24 * v4 + v5);
    v25 = *(uint128_u *)local_1b8;
    v26 = as_f32(local_190);
    v27 = v26 - as_f32(local_1a8);
    v28 = as_f32((uint32_t)v25) * v7 + as_f32((uint32_t)v22) * v6 + v24 * v8 + v9;
    v29 = as_f32((uint32_t)v25) * v20 + as_f32((uint32_t)v22) * v10 + v24 * v11 + v12;
    v30 = v28 - as_f32(local_1a4);
    v31 = v29 - as_f32((uint32_t)*(uint128_u *)local_108);
    v32 = v30 * v30 + v27 * v27 + v31 * v31;
    if (f32_unordered(v32, 1.0f) || f32_lessgreater(v32, 1.0f)) {
        if (!(1e-8f > v32)) {
            v33 = 1.0f / f32_sqrt(v32);
            v34 = (uint128_t)as_u32(v27 * v33);
            v35 = insert128(v25, as_u32(v30 * v33), 0, 32);
            v36 = v31 * v33;
        } else {
            v34 = 0;
            v35 = 0;
            v36 = 0.0f;
        }
    } else {
        v34 = (uint128_t)as_u32(v27);
        v35 = insert128(v25, as_u32(v30), 0, 32);
        v36 = v31;
    }
    v37 = (void *)a3->f0x0_64;
    v38 = this->f0x158_f32 + 100.0f + this->f0x174_f32;
    local_188 = as_u32(as_f32((uint32_t)v34) * v38 + v26);
    local_184 = as_u32(as_f32((uint32_t)v35) * v38 + v28);
    local_180 = as_u32(v36 * v38 + v29);
    v39 = (uint32_t)VTCALL(v37, 173)(a3, &local_178, &local_188, &local_168, &local_1a0, local_1c8, 0, 0) /* likely */;
    if (v39 == 0) {
        v40 = v39;
    } else {
        v41 = this->f0x174_f32;
        v42 = (as_f32(local_168) - v26) * as_f32((uint32_t)v34) + (as_f32(local_164) - v28) * as_f32((uint32_t)v35) + (as_f32(local_160) - v29) * v36;
        v43 = this->f0x158_f32;
        if (!(v42 > v41 + v43)) {
            v44 = v42 - v43;
            v45 = as_f32(this->f0x170_32 ^ 0x80000000);
            if (!(v45 > v44)) {
                v45 = f32_min_x86(v44, v41);
            }
            if ((this->f0x16c_8 & 4) == 0) {
                v40 = v39;
                goto L_b10;
            }
            if (v45 >= 0.0f) {
                return;
            }
            v40 = v39;
            goto L_b10;
        }
        v40 = 0;
    }
    if ((this->f0x16c_8 & 4) != 0) {
        return;
    }
    v45 = this->f0x174_f32;
L_b10:
    v46 = as_f32((uint32_t)v34) * v45 + v26;
    this->f0x10c_8 = 0;
    v47 = as_f32((uint32_t)v35) * v45 + v28;
    v48 = v36 * v45 + v29;
    this->f0x100_64 = v_shuffle32x4(insert128(v34, as_u32(v46), 0, 32), insert128(v35, as_u32(v47), 0, 32), 0, 4, 1, 5);
    this->f0x108_f32 = v48;
    class_141cdbaf8__vf85((struct class_141cdbaf8 *)this, (uint32_t)a2, a3, a4);
    v49 = *(uint128_u *)((void *)a3 + 1888);
    v50 = *(uint128_u *)((void *)a3 + 1904);
    v51 = (void *)a4->f0x0_64;
    v52 = this->f0x16c_32;
    v53 = v_fmul32x4(v49, *(uint128_u *)&g_1424ff740);
    v54 = v51 + 80;
    v55 = v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, *(uint128_u *)v54);
    v56 = v_fmul32x4(v50, *(uint128_u *)v54);
    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v_shuffle32x4(v55, v55, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v58 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v_shuffle32x4(v53, v53, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v53)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v53, v53, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v53, v53, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v50) ^ v56) & *(uint128_u *)&g_1424ff6d0) ^ v56;
    if (((uint8_t)v52 & 2) == 0 || v40 == 0) {
        return;
    }
    v59 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    v60 = as_f32((uint32_t)v58) - v46;
    v61 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 5, 5)) - v47;
    v62 = as_f32((uint32_t)v59) - v48;
    v63 = v62 * v62;
    v64 = (double)(v61 * v61 + v60 * v60 + v63);
    if (0.0 > v64) {
        v65 = sqrt(v64, v64, v56, insert128(v59, as_u32(v63), 0, 32)) /* likely */;
    } else {
        v65 = v_fsqrt64x2((uint128_t)as_u64(v64));
    }
    if (!(1.0f > (float)as_f64((uint64_t)v65))) {
        return;
    }
    v66 = as_f32(local_1a0);
    if (!f32_unordered(v66, 0.0f) && !f32_lessgreater(v66, 0.0f)) {
        v67 = as_f32(local_19c);
        if (!f32_unordered(v67, 0.0f) && !f32_lessgreater(v67, 0.0f)) {
            v68 = as_f32(local_198);
            if (!f32_unordered(v68, 0.0f) && !f32_lessgreater(v68, 0.0f)) {
                return;
            }
        }
    }
    v69 = *(uint32_u *)&g_1423e7984;
    *(uint32_u *)local_1b8 = *(uint32_u *)&g_1423e7980;
    *(uint32_u *)&local_1b8[8] = *(uint32_u *)&g_1423e7988;
    *(uint32_u *)&local_1b8[4] = v69;
    *(uint32_u *)&local_1b8[12] = 0x3f800000;
    v70 = (struct s_1408ad600_33 *)sub_14036c500(&local_148, (void *)this + 352);
    v71 = v70->f0x0_f32;
    v72 = v70->f0x4_f32;
    v73 = v70->f0x8_f32;
    if (!(0.0001f > as_f32(as_u32(v71) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v72) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v73) & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x10_32 & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x14_32 & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x18_32 & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x20_32 & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x24_32 & 0x7fffffff)) || !(0.0001f > as_f32(v70->f0x28_32 & 0x7fffffff))) {
        v74 = v70->f0x14_f32;
        v75 = v70->f0x28_f32;
        v76 = v74 + v71 + v75;
        if (!(v76 > 0.0f)) {
            v77 = v74 > v71;
            v78 = v75 > *(float_u *)((void *)v70 + (uint64_t)v77 * 20) ? 2 : (uint32_t)v77;
            v79 = v78 << 2;
            v80 = *(int32_u *)(g_141b62688 + v79);
            v81 = v80 << 2;
            v82 = *(int32_u *)(g_141b62688 + v81);
            v83 = v82 << 2;
            v84 = 1.0f / f32_sqrt(*(float_u *)((void *)v70 + v78 * 20) - *(float_u *)((void *)v70 + v80 * 20) - *(float_u *)((void *)v70 + v82 * 20) + 1.0f);
            v85 = v84 * 0.5f;
            *(float_u *)(local_f8 + v79 - 16) = 0.5f / v84;
            *(float_u *)&local_108[12] = (*(float_u *)((void *)v70 + ((v82 + v81) << 2)) - *(float_u *)((void *)v70 + ((v80 + v83) << 2))) * v85;
            *(float_u *)(local_f8 + v81 - 16) = (*(float_u *)((void *)v70 + ((v80 + v79) << 2)) + *(float_u *)((void *)v70 + ((v78 + v81) << 2))) * v85;
            *(float_u *)(local_f8 + v83 - 16) = (*(float_u *)((void *)v70 + ((v82 + v79) << 2)) + *(float_u *)((void *)v70 + ((v78 + v83) << 2))) * v85;
            v86 = *(uint32_u *)local_108;
            v87 = *(float_u *)&local_108[4];
            v88 = *(float_u *)&local_108[8];
            v89 = *(float_u *)&local_108[12];
        } else {
            v90 = 1.0f / f32_sqrt(v76 + 1.0f);
            v91 = v90 * 0.5f;
            v86 = (uint128_t)as_u32((v70->f0x18_f32 - v70->f0x24_f32) * v91);
            v87 = (v70->f0x20_f32 - v73) * v91;
            v88 = (v72 - v70->f0x10_f32) * v91;
            v89 = 0.5f / v90;
        }
    } else {
        v86 = *(uint32_u *)&g_1422b4be0;
        v87 = *(float_u *)&g_1422b4be4;
        v88 = *(float_u *)&g_1422b4be8;
        v89 = *(float_u *)&g_1422b4bec;
    }
    v92 = *(uint128_u *)(v51 + 64);
    v93 = *(uint128_u *)local_1b8;
    v94 = *(uint128_u *)v54;
    v95 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
    v96 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
    v97 = v_fmul32x4(v92, *(uint128_u *)&g_1424ff740);
    v98 = v_shuffle32x4(v92, v92, 1, 1, 5, 5);
    v99 = v_shuffle32x4(v92, v92, 0, 0, 4, 4);
    *(uint128_u *)local_1b8 = v99;
    v100 = insert128(v_shuffle32x4(v86, v86, 1, 0, 6, 7), as_u32(v87), 0, 32);
    v101 = v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v93);
    v102 = v_fmul32x4(v93, *(uint128_u *)v54);
    v103 = insert128(v_shuffle32x4(v100, v100, 2, 1, 4, 7), as_u32(v88), 0, 32);
    v104 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 3, 2, 5, 4), v99), *(uint128_u *)&g_1424ff730), v_fmul32x4(v101, v96));
    v105 = insert128(v_shuffle32x4(v103, v103, 3, 1, 6, 4), as_u32(v89), 0, 32);
    v106 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 2, 3, 4, 5), v98), *(uint128_u *)&g_1424ff720);
    v107 = *(uint128_u *)&g_1424ff730;
    v108 = v_shuffle32x4(v105, v105, 1, 2, 7, 4);
    local_148 = v108;
    v109 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 3, 2, 5, 4), *(uint128_u *)local_1b8), v107), v_fmul32x4(v108, v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 2, 3, 4, 5), v98), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 1, 0, 7, 6), v95), *(uint128_u *)&g_1424ff710));
    v110 = *(uint128_u *)&g_1424ff720;
    v111 = v_fadd32x4(v_fadd32x4(v104, v106), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 1, 0, 7, 6), v95), *(uint128_u *)&g_1424ff710));
    v112 = *(uint128_u *)&g_1424ff710;
    v113 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_shuffle32x4(v111, v111, 0, 0, 4, 4)), v107), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v97)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 2, 3, 4, 5), v_shuffle32x4(v111, v111, 1, 1, 5, 5)), v110)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v97, v97, 1, 0, 7, 6)), v112)), *(uint128_u *)v54) ^ v102) & *(uint128_u *)&g_1424ff6d0) ^ v102;
    v114 = (struct s_1408ad600_34 *)sub_1408be0b0(local_1b8, this->f0x15c_8, v52 & 1);
    v115 = v_fmul32x4(v109, *(uint128_u *)&g_1424ff740);
    v116 = v114->f0x0_32;
    v117 = v114->f0x4_32;
    v118 = v114->f0x8_32;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v119 = insert128(*(uint128_u *)local_108, v116, 0, 32);
    v120 = insert128(v_shuffle32x4(v119, v119, 1, 0, 6, 7), v117, 0, 32);
    v121 = insert128(v_shuffle32x4(v120, v120, 2, 1, 4, 7), v118, 0, 32);
    v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
    *(uint128_u *)local_108 = v122;
    v123 = v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), v122 & *(uint128_u *)&g_1424ff6d0);
    v124 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 3, 2, 5, 4), v_shuffle32x4(v109, v109, 0, 0, 4, 4)), v107), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v123)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 2, 3, 4, 5), v_shuffle32x4(v109, v109, 1, 1, 5, 5)), v110)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_shuffle32x4(v109, v109, 2, 2, 6, 6)), v112));
    v125 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 4, 4), v_shuffle32x4(v115, v115, 3, 2, 5, 4)), v107), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v115)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v115, v115, 2, 3, 4, 5)), v110)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v115, v115, 1, 0, 7, 6)), v112));
    v126 = as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 5, 5));
    v127 = as_f32((uint32_t)v_shuffle32x4(v125, v125, 2, 2, 6, 6));
    v128 = v126 * v126 + as_f32((uint32_t)v125) * as_f32((uint32_t)v125) + v127 * v127;
    if (f32_unordered(v128, 1.0f) || f32_lessgreater(v128, 1.0f)) {
        if (!(1e-8f > v128)) {
            v129 = 1.0f / f32_sqrt(v128);
            v130 = as_f32((uint32_t)v125) * v129;
            v126 = v126 * v129;
            v127 = v127 * v129;
            v131 = 1e-8f;
        } else {
            v130 = 0.0f;
            v126 = 0.0f;
            v127 = 0.0f;
            v131 = 1e-8f;
        }
    } else {
        v130 = as_f32((uint32_t)v125);
        v131 = 1e-8f;
    }
    v132 = *(uint128_u *)&a3->f0xe0_32;
    v133 = *(uint128_u *)&a3->f0xf0_32;
    local_158 = as_u32(v130);
    v134 = *(uint128_u *)&a3->f0x100_32;
    local_154 = as_u32(v126);
    local_150 = as_u32(v127);
    v135 = sub_140375a70(0, v132, v133, v134);
    v136 = as_f32(local_19c);
    v137 = as_f32(local_1a0);
    v138 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v139 = as_f32(local_198);
    v140 = as_f32((uint32_t)__clobbered_xmm1) * v136 + as_f32((uint32_t)v135) * v137 + as_f32((uint32_t)__clobbered_xmm2) * v139 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v141 = as_f32((uint32_t)v138) * v136 + as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 5, 5)) * v137 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v139 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v142 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v136 + as_f32((uint32_t)v_shuffle32x4(v135, v135, 2, 2, 6, 6)) * v137 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v139 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    v143 = v141 * v141 + v140 * v140 + v142 * v142;
    if (f32_unordered(v143, 1.0f) || f32_lessgreater(v143, 1.0f)) {
        if (!(v131 > v143)) {
            v144 = 1.0f / f32_sqrt(v143);
            *(float_u *)local_1c8 = v140 * v144;
            *(float_u *)&local_1c8[4] = v141 * v144;
            v145 = v142 * v144;
            local_1c0 = as_u32(v145);
        } else {
            *(uint64_u *)local_1c8 = 0;
            local_1c0 = 0;
        }
    } else {
        *(uint64_u *)local_1c8 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(v140), 0, 32), insert128(v138, as_u32(v141), 0, 32), 0, 4, 1, 5);
        local_1c0 = as_u32(v142);
    }
    sub_140382150(local_108, &local_158, local_1c8);
    v146 = *(float_u *)&local_108[12];
    v147 = this->f0x178_f32 * 0.017453292f;
    if (-1.0f > v146) {
        v148 = 0xbf800000;
    } else {
        v148 = (uint128_t)as_u32(f32_min_x86(v146, 1.0f));
    }
    v149 = acosf(v148) /* likely */;
    v150 = as_f32((uint32_t)v149) + as_f32((uint32_t)v149);
    v151 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v146 * v146, 0.0f)), 0, 32));
    if (0.0 > as_f64((uint64_t)v151)) {
        v152 = as_f64((uint64_t)sqrt(v151, 0.0) /* likely */);
    } else {
        v152 = as_f64((uint64_t)v_fsqrt64x2(v151));
    }
    v153 = (float)v152;
    if (!(v153 >= 0.0001f)) {
        v154 = 0x3f800000;
        v155 = 0.0f;
        v156 = 0.0f;
    } else {
        v157 = *(float_u *)&local_108[4] / v153;
        v158 = *(float_u *)&local_108[8] / v153;
        v159 = *(float_u *)local_108 / v153;
        v160 = v157 * v157 + v159 * v159 + v158 * v158;
        if (!(v160 > v131)) {
            v154 = 0x3f800000;
            v155 = 0.0f;
            v156 = 0.0f;
        } else {
            v161 = 1.0f / f32_sqrt(v160);
            v154 = (uint128_t)as_u32(v159 * v161);
            v155 = v157 * v161;
            v156 = v158 * v161;
        }
    }
    v162 = (uint128_t)as_u32(v147) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(as_f32((uint32_t)v162) > v150)) {
        v162 = insert128(v149, as_u32(f32_min_x86(v150, v147)), 0, 32);
    }
    v163 = insert128(v162, as_u32(as_f32((uint32_t)v162) * 0.5f), 0, 32);
    v164 = as_f32((uint32_t)sinf(v163) /* likely */);
    v165 = insert128(v154, as_u32(as_f32((uint32_t)v154) * v164), 0, 32);
    v166 = cosf(v163) /* likely */;
    v167 = (void *)a4->f0x0_64;
    v168 = insert128(v_shuffle32x4(v165, v165, 1, 0, 6, 7), as_u32(v155 * v164), 0, 32);
    v169 = insert128(v_shuffle32x4(v168, v168, 2, 1, 4, 7), as_u32(v156 * v164), 0, 32);
    v170 = insert128(v_shuffle32x4(v169, v169, 3, 1, 6, 4), (uint32_t)v166, 0, 32);
    v171 = v_shuffle32x4(v170, v170, 1, 2, 7, 4);
    *(uint128_u *)local_108 = v171;
    v172 = v167 + 80;
    v173 = *(uint128_u *)v172;
    local_148 = v173;
    v174 = v_shuffle32x4(v171, v171, 2, 2, 6, 6);
    v175 = v_shuffle32x4(v171, v171, 1, 1, 5, 5);
    *(uint128_u *)v172 = ((v173 ^ u128(0x3f80000000000000, 0x0)) & *(uint128_u *)&g_1424ff6d0) ^ v173;
    v176 = v_fmul32x4(v171, *(uint128_u *)&g_1424ff740);
    v177 = (void *)a4->f0x0_64;
    v178 = *(uint128_u *)&g_1424ff730;
    v179 = *(uint128_u *)&g_1424ff710;
    v180 = v177 + 80;
    v181 = *(uint128_u *)v180;
    v182 = v177 + 64;
    v183 = *(uint128_u *)v182;
    v184 = v_fmul32x4(*(uint128_u *)&g_1424ff6d0 & u128(0x3f8000003f800000, 0x3f8000003f800000), v181);
    v185 = v_shuffle32x4(v171, v171, 3, 3, 7, 7);
    v186 = v_shuffle32x4(v171, v171, 0, 0, 4, 4);
    *(uint128_u *)local_1b8 = v186;
    v187 = *(uint128_u *)&g_1424ff720;
    v188 = v_fmul32x4(v181, u128(0x3f80000000000000, 0x0));
    v189 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v184, v184, 3, 2, 5, 4), v186), v178), v_fmul32x4(v184, v185)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v184, v184, 2, 3, 4, 5), v175), v187)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v184, v184, 1, 0, 7, 6), v174), v179));
    v190 = v_fmul32x4(v_shuffle32x4(v183, v183, 3, 2, 5, 4), *(uint128_u *)local_1b8);
    *(uint32_u *)&local_1b8[12] = 0x3f800000;
    v191 = local_148;
    v192 = insert128(*(uint128_u *)local_1b8, (uint32_t)v191, 0, 32);
    v193 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v176, v176, 3, 2, 5, 4), v_shuffle32x4(v189, v189, 0, 0, 4, 4)), v178), v_fmul32x4(v_shuffle32x4(v189, v189, 3, 3, 7, 7), v176)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v176, v176, 2, 3, 4, 5), v_shuffle32x4(v189, v189, 1, 1, 5, 5)), v187)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v176, v176, 1, 0, 7, 6), v_shuffle32x4(v189, v189, 2, 2, 6, 6)), v179)), u128(0x3f80000000000000, 0x0)) ^ v188) & *(uint128_u *)&g_1424ff6d0) ^ v188;
    v194 = insert128(v_shuffle32x4(v192, v192, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v191, v191, 1, 1, 5, 5), 0, 32);
    *(uint128_u *)v182 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v190, v178), v_fmul32x4(v183, v185)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 2, 3, 4, 5), v175), v187)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 1, 0, 7, 6), v174), v179));
    *(uint128_u *)v180 = v193;
    v195 = insert128(v_shuffle32x4(v194, v194, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v191, v191, 2, 2, 6, 6), 0, 32);
    v196 = a4->f0x0_64 + 80;
    *(uint128_u *)v196 = ((*(uint128_u *)v196 ^ v_shuffle32x4(v195, v195, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v196;
    return;
}
