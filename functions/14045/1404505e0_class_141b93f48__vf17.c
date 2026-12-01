/* class_141b93f48::vf17 @ 0x1404505e0
 * name: class_141b93f48::vf17 (vtable); C name class_141b93f48__vf17
 * 2425 bytes, 8 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140450657 sub_140a90690
 *   0x14045066b sub_140a90690
 *   0x1404506d6 powf (import)
 *   0x140450703 powf (import)
 *   0x14045074b atanf (import)
 *   0x14045078b fmodf (import)
 *   0x1404507a5 tanf (import)
 *   0x140450ef3 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1422c3f54 g_1422c3f54 read 4
 *   0x1422c3f58 g_1422c3f58 read 4
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141b93f48 (slot 17, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 17 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i64@rax class_141b93f48__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404505e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[20];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[712];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404505e0_2) == 976, "");

struct s_1404505e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404505e0_1) == 16, "");

struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x368_32, f0x36c_32, f0x370_32 */

// 0x1404505e0 class_141b93f48__vf17 (2425 bytes)
// likely: the result (heuristic)
struct s_1404505e0_1 *class_141b93f48__vf17(struct class_141b93f48 *this, struct s_1404505e0_1 *a2, struct s_1404505e0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5;
    int32_t v3;
    uint64_t v6;
    uint128_t v7, v10, v11, v14, v17, v20, v21, v114, v115;
    float v8, v9, v12, v13, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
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
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;

    sub_140a90690(176, &local_e8, 1);
    sub_140a90690(176, local_f0, 0);
    v1 = local_e4 * local_e8;
    v2 = *(uint32_u *)&local_f0[4];
    v3 = this->f0x36c_32 - 1;
    v4 = *(uint64_u *)local_f0;
    v5 = (v3 > -1 ? v3 : 0) * v2 * v4 + v1;
    if (a4 == 0) {
        v6 = 0;
    } else {
        v6 = (a4 - 1) * v2 * v4 + v1;
    }
    v7 = this->f0x370_32;
    v8 = this->f0x368_f32;
    v9 = as_f32((uint32_t)powf(v5, v6) /* likely */) * v8;
    local_134 = as_u32(v9);
    v10 = v_sitof32x4((uint128_t)(v2 * v4 * a4 + v1));
    v11 = powf(insert128(v10, as_u32(as_f32((uint32_t)v10) / as_f32((uint32_t)v_sitof32x4((uint128_t)v5))), 0, 32), v7) /* likely */;
    v12 = a3->f0x3cc_f32;
    v13 = as_f32((uint32_t)v11) * v8;
    local_114 = as_u32(v13);
    if (!(v12 > 0.0f)) {
        v14 = 0x3f490fdb;
        v15 = 1.0f;
    } else {
        v16 = a3->f0xe0_f32;
        v17 = atanf(insert128(0x3f800000, as_u32(1.0f / v16), 0, 32), v12) /* likely */;
        v18 = f32_max_x86(as_f32((uint32_t)v17), *(float_u *)&g_1422c3f54 * 3.1415927f / 180.0f);
        v19 = *(float_u *)&g_1422c3f58 * 3.1415927f / 180.0f;
        fmodf(insert128(v17, as_u32(v18), 0, 32), v19, /*out xmm0*/ &v20) /* likely */;
        v14 = (uint128_t)as_u32(v19 + v18 - as_f32((uint32_t)v20));
        v15 = a3->f0xf4_f32 / v16;
    }
    v21 = tanf(v14) /* likely */;
    v22 = a3->f0xa0_f32;
    v23 = a3->f0xb0_f32;
    v24 = a3->f0xc0_f32;
    v25 = a3->f0xa4_f32;
    v26 = a3->f0xb4_f32;
    v27 = a3->f0xc4_f32;
    v28 = as_f32((uint32_t)v21) * v13;
    v29 = as_f32((uint32_t)v21) * v9;
    v30 = v28 * v23;
    v31 = v22 * v29;
    v32 = v28 / v15;
    v33 = v23 * v29;
    v34 = v24 * v29;
    v35 = v29 / v15;
    v36 = v28 * v24;
    v37 = v28 * v22;
    v38 = a3->f0x3c0_f32;
    v39 = v32 * v27;
    v40 = v35 * v27;
    v41 = a3->f0xc8_f32 * as_f32(local_134);
    v42 = v35 * v25;
    v43 = v32 * v25;
    v44 = v35 * v26;
    v45 = v32 * v26;
    v46 = a3->f0x3c4_f32;
    local_130 = as_u32(a3->f0xa8_f32 * as_f32(local_134) + v38);
    local_12c = as_u32(a3->f0xb8_f32 * as_f32(local_134) + v46);
    v47 = a3->f0x3c8_f32;
    local_120 = as_u32(v41 + v47);
    local_128 = as_u32(as_f32(local_130) + v31);
    local_124 = as_u32(as_f32(local_12c) + v33);
    local_138 = as_u32(as_f32(local_120) + v34);
    local_118 = as_u32(as_f32(local_128) + v42);
    local_d4 = as_u32(as_f32(local_124) + v44);
    local_10c = as_u32(as_f32(local_138) + v40);
    local_128 = as_u32(as_f32(local_128) - v42);
    local_124 = as_u32(as_f32(local_124) - v44);
    local_138 = as_u32(as_f32(local_138) - v40);
    local_130 = as_u32(as_f32(local_130) - v31);
    v48 = as_f32(local_120) - v34;
    v49 = as_f32(local_130);
    local_12c = as_u32(as_f32(local_12c) - v33);
    v50 = as_f32(local_12c);
    local_134 = as_u32(v49 + v42);
    local_130 = as_u32(v49 - v42);
    local_110 = as_u32(v50 + v44);
    local_12c = as_u32(v50 - v44);
    v51 = as_f32(local_114);
    local_e0 = as_u32(v48 + v40);
    v52 = a3->f0xa8_f32 * v51;
    local_120 = as_u32(v48 - v40);
    v53 = v52 + v38;
    v54 = a3->f0xb8_f32 * v51 + v46;
    v55 = v53 - v37;
    v56 = v53 + v37;
    v57 = a3->f0xc8_f32 * v51 + v47;
    v58 = v54 - v30;
    v59 = v54 + v30;
    v60 = v56 - v43;
    v61 = v56 + v43;
    v62 = v57 + v36;
    local_11c = as_u32(v58);
    v63 = v57 - v36;
    v64 = v59 + v45;
    local_fc = as_u32(v60);
    v65 = v55 + v43;
    local_108 = as_u32(v61);
    v66 = as_f32(local_118);
    v67 = v59 - v45;
    v68 = v58 + v45;
    local_104 = as_u32(v64);
    local_d8 = as_u32(v55 - v43);
    v69 = v62 + v39;
    local_f8 = as_u32(v67);
    v70 = v63 + v39;
    local_dc = as_u32(v62 - v39);
    v71 = as_f32(local_11c) - v45;
    local_100 = as_u32(v69);
    local_f4 = as_u32(v65);
    *(float_u *)local_f0 = v68;
    local_e8 = as_u32(v70);
    local_114 = as_u32(v63 - v39);
    local_11c = as_u32(v71);
    v72 = as_f32(local_134);
    v73 = as_f32(local_110);
    v74 = as_f32(local_d4);
    v75 = v66 * 0.022727273f + 0.0f + as_f32(local_128) * 0.022727273f + v72 * 0.022727273f + as_f32(local_130) * 0.022727273f + v61 * 0.22727272f + v60 * 0.22727272f + v65 * 0.22727272f + as_f32(local_d8) * 0.22727272f;
    v76 = v74 * 0.022727273f + 0.0f + as_f32(local_124) * 0.022727273f;
    local_134 = as_u32(v75);
    v77 = as_f32(local_138);
    v78 = as_f32(local_10c);
    v79 = as_f32(local_e0) * 0.022727273f;
    v80 = v76 + v73 * 0.022727273f + as_f32(local_12c) * 0.022727273f + v64 * 0.22727272f + v67 * 0.22727272f + v68 * 0.22727272f + as_f32(local_11c) * 0.22727272f;
    local_118 = as_u32(v80);
    v81 = v75 - v66;
    v82 = v80 - v74;
    v83 = v78 * 0.022727273f + 0.0f + v77 * 0.022727273f + v79 + as_f32(local_120) * 0.022727273f + v69 * 0.22727272f + as_f32(local_dc) * 0.22727272f + v70 * 0.22727272f + as_f32(local_114) * 0.22727272f;
    local_138 = as_u32(v83);
    v84 = v83 - v78;
    v85 = as_f32(local_134);
    v86 = v75 - as_f32(local_128);
    local_10c = as_u32(v75 - as_f32(local_130));
    v87 = v83 - v77;
    local_108 = as_u32(v75 - as_f32(local_108));
    v88 = v75 - v72;
    v89 = v80 - as_f32(local_124);
    v90 = v85 - as_f32(local_f4);
    v91 = v80 - v73;
    v92 = v80 - as_f32(local_12c);
    local_fc = as_u32(v85 - as_f32(local_fc));
    v93 = as_f32(local_138) - as_f32(local_dc);
    v94 = v80 - as_f32(local_f8);
    v95 = v80 - as_f32(local_104);
    local_f4 = as_u32(v90);
    v96 = as_f32(local_134) - as_f32(local_d8);
    local_f8 = as_u32(v93);
    v97 = v83 - as_f32(local_e0);
    v98 = v83 - as_f32(local_100);
    v99 = v83 - as_f32(local_120);
    *(float_u *)local_f0 = as_f32(local_118) - *(float_u *)local_f0;
    v100 = as_f32(local_138) - as_f32(local_e8);
    local_104 = as_u32(v96);
    v101 = as_f32(local_118);
    local_e8 = as_u32(v100);
    local_100 = as_u32(v101 - as_f32(local_11c));
    local_110 = as_u32(as_f32(local_138) - as_f32(local_114));
    a2->f0x0_64 = ((uint64_t)as_u32(v101) << 32) | local_134;
    a2->f0x8_32 = local_138;
    v102 = as_f32(local_10c);
    v103 = as_f32(local_fc);
    v104 = as_f32(local_108);
    v105 = as_f32(local_f8);
    v106 = as_f32(local_f4);
    v107 = *(float_u *)local_f0;
    v108 = as_f32(local_e8);
    v109 = as_f32(local_104);
    v110 = as_f32(local_100);
    v111 = as_f32(local_110);
    v112 = v110 * v110 + v109 * v109 + v111 * v111;
    v113 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v81 * v81 + v82 * v82 + v84 * v84), v86 * v86 + v89 * v89 + v87 * v87), v91 * v91 + v88 * v88 + v97 * v97), v102 * v102 + v92 * v92 + v99 * v99), v104 * v104 + v95 * v95 + v98 * v98), v103 * v103 + v94 * v94 + v105 * v105), v107 * v107 + v106 * v106 + v108 * v108), v112);
    v114 = v_fconvert32to64x2((uint64_t)as_u32(v113));
    if (0.0 > as_f64((uint64_t)v114)) {
        v115 = sqrt(v114, v112, v113) /* likely */;
    } else {
        v115 = v_fsqrt64x2(v114);
    }
    a2->f0xc_f32 = (float)as_f64((uint64_t)v115);
    return a2;
}
