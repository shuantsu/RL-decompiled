/* sub_14145c350 @ 0x14145c350
 * 2636 bytes, 19 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145c59c sqrtf (import)
 *   0x14145c5d5 sqrtf (import)
 *   0x14145c8d4 sub_1413a6bf0
 *   0x14145c95e sub_1413a6bf0
 *   0x14145c9f3 sub_1413a6bf0
 *   0x14145ca7f sub_1413a6bf0
 *   0x14145cb0d sub_1413a6bf0
 *   0x14145cb99 sub_1413a6bf0
 *   0x14145cc31 sub_1413a6bf0
 *   0x14145ccc3 sub_1413a6bf0
 *   0x14145cd38 sub_1413a6bf0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_142015528 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14145c350(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015528; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x2c_32, f0x30_32, f0x34_32, f0x3c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, … (18 in all) */

// 0x14145c350 sub_14145c350 (2636 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14145c350(struct class_142015528 *this, uint64_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v114, v115, v118, v119, v120, v121;
    uint128_t v9, v11, v13, v39;
    uint32_t v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v122, v123, v124, v125;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x18_f32;
    v2 = this->f0x1c_f32;
    v3 = this->f0x64_f32;
    v4 = this->f0x68_f32;
    v5 = this->f0x6c_f32;
    v6 = this->f0x60_f32;
    v7 = this->f0x14_f32;
    v8 = this->f0x10_f32;
    shadow_3 = as_u32(v8);
    shadow_1 = as_u32(v7);
    shadow_0 = as_u32(v1);
    shadow_2 = as_u32(v2);
    local_118 = as_u32(v6);
    local_104 = as_u32(v3);
    local_100 = as_u32(v4);
    local_e4 = as_u32(v5);
    if (v6 >= v8) {
        v6 = v8 - 0.9f;
        local_118 = as_u32(v6);
    }
    if (!(v3 >= v7)) {
        v9 = (uint128_t)as_u32(v3);
    } else {
        v10 = v7 - 0.9f;
        local_104 = as_u32(v10);
        v9 = (uint128_t)as_u32(v10);
    }
    if (!(v1 >= v4)) {
        v11 = (uint128_t)as_u32(v4);
    } else {
        v12 = v8 + 0.9f;
        local_100 = as_u32(v12);
        v11 = (uint128_t)as_u32(v12);
    }
    if (!(v2 >= v5)) {
        v13 = (uint128_t)as_u32(v5);
    } else {
        v14 = v7 + 0.9f;
        local_e4 = as_u32(v14);
        v13 = (uint128_t)as_u32(v14);
    }
    v15 = as_f32((uint32_t)v9) * this->f0x24_f32;
    v16 = as_f32((uint32_t)v13) * this->f0x24_f32;
    v17 = as_f32((uint32_t)v11) * this->f0x30_f32;
    v18 = as_f32((uint32_t)v9) * this->f0x24_f32 + v6 * this->f0x20_f32 + this->f0x2c_f32;
    v19 = as_f32((uint32_t)v13) * this->f0x24_f32;
    v20 = as_f32((uint32_t)v13) * this->f0x34_f32;
    v21 = as_f32((uint32_t)v9) * this->f0x34_f32 + v6 * this->f0x30_f32;
    local_108 = as_u32(v18);
    v22 = v21 + this->f0x3c_f32;
    v23 = v15 + as_f32((uint32_t)v11) * this->f0x20_f32;
    v24 = as_f32((uint32_t)v9) * this->f0x34_f32;
    local_120 = as_u32(v22);
    v25 = v23 + this->f0x2c_f32;
    v26 = as_f32((uint32_t)v11) * this->f0x20_f32;
    local_dc = as_u32(v25);
    v27 = v17 + v24 + this->f0x3c_f32;
    v28 = as_f32((uint32_t)v11) * this->f0x30_f32;
    local_e8 = as_u32(v27);
    v29 = v19 + v26 + this->f0x2c_f32;
    v30 = v6 * this->f0x20_f32;
    local_f8 = as_u32(v29);
    v31 = v20 + v28 + this->f0x3c_f32;
    v32 = v6 * this->f0x30_f32;
    local_f4 = as_u32(v31);
    local_fc = as_u32(v16 + v30 + this->f0x2c_f32);
    local_11c = as_u32(as_f32((uint32_t)v13) * this->f0x34_f32 + v32 + this->f0x3c_f32);
    v33 = v25 - v18;
    v34 = v27 - v22;
    local_128 = as_u32(v33);
    local_124 = as_u32(v34);
    v35 = v33 * v33;
    local_10c = (uint32_t)sqrtf(insert128(v11, as_u32(v34 * v34 + v35), 0, 32), insert128(v9, as_u32(v35), 0, 32), insert128(v9, as_u32(v22), 0, 32), insert128(v9, as_u32(v33), 0, 32)) /* likely */;
    v36 = v31 - v27;
    v37 = v29 - v25;
    local_ec = as_u32(v36);
    v38 = v37 * v37;
    local_f0 = as_u32(v37);
    v39 = sqrtf(insert128(v13, as_u32(v36 * v36 + v38), 0, 32), insert128(v13, as_u32(v38), 0, 32), insert128(v13, as_u32(v37), 0, 32)) /* likely */;
    v40 = as_f32(local_10c);
    if (!f32_unordered(v40, 0.0f) && !f32_lessgreater(v40, 0.0f)) {
        v40 = 0.001f;
    }
    if (f32_unordered(as_f32((uint32_t)v39), 0.0f) || f32_lessgreater(as_f32((uint32_t)v39), 0.0f)) {
        v41 = as_f32((uint32_t)v39);
    } else {
        v41 = 0.001f;
    }
    v42 = (as_f32((uint32_t)v11) - as_f32(shadow_0)) / v40;
    v43 = (v8 - v6) / v40;
    v44 = (v7 - as_f32((uint32_t)v9)) / v41;
    local_110 = as_u32(v43);
    v45 = as_f32((uint32_t)v13) - as_f32(shadow_2);
    local_114 = as_u32(v42);
    v46 = v45 / v41;
    v47 = v42 + v43;
    if (v47 > 1.0f) {
        v48 = v47 + 0.05f;
        v43 = v43 / v48;
        v42 = v42 / v48;
        local_110 = as_u32(v43);
        local_114 = as_u32(v42);
    }
    v49 = v46 + v44;
    if (v49 > 1.0f) {
        v50 = v49 + 0.05f;
        v44 = v44 / v50;
        v46 = v46 / v50;
    }
    v51 = as_f32(local_128);
    v52 = as_f32(local_124);
    v53 = as_f32(local_ec);
    v54 = as_f32(local_f4);
    v55 = v51 * v43;
    v56 = v52 * v43;
    v57 = v51 * v42;
    v58 = v55 + as_f32(local_108);
    v59 = v52 * v42;
    v60 = v56 + as_f32(local_120);
    local_128 = as_u32(v57);
    local_124 = as_u32(v59);
    v61 = v27 - v59;
    v62 = v53 * v44 + as_f32(local_e8);
    local_e0 = as_u32(v25 - v57);
    v63 = as_f32(local_f0);
    v64 = v54 - v53 * v46;
    v65 = as_f32(local_fc);
    v66 = v65 - as_f32(local_108);
    v67 = as_f32(local_11c) - as_f32(local_120);
    v68 = v63 * v44 + v25;
    local_ec = as_u32(v62);
    v69 = as_f32(local_f8) - v63 * v46;
    local_d0 = as_u32(v64);
    v70 = v66 * v44 + as_f32(local_108);
    local_f0 = as_u32(v68);
    v71 = v65 - v66 * v46;
    local_d4 = as_u32(v69);
    v72 = v68 - as_f32(local_128);
    v73 = v67 * v44 + as_f32(local_120);
    v74 = as_f32(local_11c) - v67 * v46;
    local_cc = as_u32(v71);
    v75 = as_f32(local_f8) - as_f32(local_fc);
    local_10c = as_u32(v55 + v70);
    v76 = v62 - as_f32(local_124);
    v77 = v56 + v73;
    local_c8 = as_u32(v74);
    v78 = v75 * v42;
    v79 = as_f32(local_f4) - as_f32(local_11c);
    local_128 = as_u32(v78);
    local_d8 = as_u32(v77);
    v80 = v79 * as_f32(local_114);
    local_124 = as_u32(v69 - v78);
    local_c4 = as_u32(v80);
    v81 = as_f32(local_110);
    v82 = v75 * v81;
    local_114 = as_u32(v64 - v80);
    local_110 = as_u32(v82);
    v83 = v79 * v81;
    v84 = local_118;
    v85 = v82 + v71;
    local_158 = local_108;
    local_154 = local_120;
    v86 = v83 + v74;
    v87 = local_10c;
    local_140 = v84;
    v88 = shadow_3;
    local_148 = v87;
    v89 = local_104;
    local_138 = v88;
    local_130 = v88;
    v90 = shadow_1;
    local_13c = v89;
    local_134 = v89;
    local_150 = as_u32(v58);
    local_14c = as_u32(v60);
    local_144 = as_u32(v77);
    local_12c = v90;
    sub_1413a6bf0((void *)this + 160, &local_140, &local_158);
    local_140 = shadow_3;
    v91 = shadow_0;
    local_138 = v91;
    local_130 = v91;
    v92 = shadow_1;
    local_158 = as_u32(v58);
    v93 = local_104;
    local_154 = as_u32(v60);
    v94 = local_e0;
    local_12c = v92;
    local_150 = v94;
    local_14c = as_u32(v61);
    local_148 = as_u32(v72);
    local_144 = as_u32(v76);
    local_13c = v93;
    local_134 = v93;
    sub_1413a6bf0((void *)this + 192, &local_140, &local_158);
    v95 = shadow_0;
    local_150 = local_dc;
    local_14c = local_e8;
    v96 = local_100;
    local_13c = v93;
    local_134 = v93;
    local_138 = v96;
    v97 = shadow_1;
    local_158 = v94;
    v98 = local_ec;
    local_154 = as_u32(v61);
    v99 = local_f0;
    local_12c = v97;
    local_148 = v99;
    local_144 = v98;
    local_140 = v95;
    local_130 = v96;
    sub_1413a6bf0((void *)this + 224, &local_140, &local_158);
    local_158 = as_u32(v70);
    v100 = local_10c;
    local_154 = as_u32(v73);
    v101 = local_d8;
    local_150 = v100;
    local_14c = v101;
    local_148 = as_u32(v85);
    v102 = shadow_3;
    local_140 = local_118;
    v103 = shadow_1;
    local_13c = v103;
    local_134 = v103;
    local_12c = shadow_2;
    local_144 = as_u32(v86);
    local_138 = v102;
    local_130 = v102;
    sub_1413a6bf0((void *)this + 256, &local_140, &local_158);
    v104 = shadow_0;
    local_140 = shadow_3;
    v105 = shadow_1;
    local_13c = v105;
    local_134 = v105;
    v106 = shadow_2;
    local_158 = v100;
    v107 = local_124;
    local_154 = v101;
    v108 = local_114;
    local_12c = v106;
    local_150 = as_u32(v72);
    local_14c = as_u32(v76);
    local_148 = v107;
    local_144 = v108;
    local_138 = v104;
    local_130 = v104;
    sub_1413a6bf0((void *)this + 288, &local_140, &local_158);
    v109 = shadow_0;
    local_158 = as_u32(v72);
    v110 = local_d4;
    local_154 = as_u32(v76);
    v111 = local_d0;
    local_150 = v99;
    v112 = shadow_1;
    local_14c = v98;
    v113 = shadow_2;
    local_148 = v110;
    local_144 = v111;
    local_140 = v109;
    local_13c = v112;
    local_134 = v112;
    local_12c = v113;
    local_138 = v96;
    local_130 = v96;
    sub_1413a6bf0((void *)this + 320, &local_140, &local_158);
    v114 = v83 + as_f32(local_11c);
    local_158 = local_cc;
    local_154 = local_c8;
    v115 = as_f32(local_110) + as_f32(local_fc);
    local_144 = as_u32(v114);
    v116 = shadow_3;
    local_13c = v113;
    local_134 = v113;
    v117 = local_e4;
    local_148 = as_u32(v115);
    local_140 = local_118;
    local_150 = as_u32(v85);
    local_14c = as_u32(v86);
    local_138 = v116;
    local_130 = v116;
    local_12c = v117;
    sub_1413a6bf0((void *)this + 352, &local_140, &local_158);
    local_158 = as_u32(v85);
    v118 = as_f32(local_f4);
    local_154 = as_u32(v86);
    v119 = v118 - as_f32(local_c4);
    v120 = as_f32(local_f8);
    local_150 = v107;
    v121 = v120 - as_f32(local_128);
    local_14c = v108;
    local_144 = as_u32(v119);
    v122 = shadow_2;
    local_13c = v122;
    local_148 = as_u32(v121);
    v123 = shadow_0;
    local_138 = v123;
    local_134 = v122;
    local_130 = v123;
    local_140 = v116;
    local_12c = v117;
    sub_1413a6bf0((void *)this + 384, &local_140, &local_158);
    local_154 = v108;
    v124 = shadow_0;
    local_14c = v111;
    v125 = shadow_2;
    local_140 = v124;
    local_13c = v125;
    local_134 = v125;
    local_158 = v107;
    local_150 = v110;
    local_148 = as_u32(v120);
    local_144 = as_u32(v118);
    local_138 = v96;
    local_130 = v96;
    local_12c = v117;
    sub_1413a6bf0((void *)this + 416, &local_140, &local_158);
    this->f0x70_32 = v116;
    this->f0x74_32 = v112;
    this->f0x78_32 = v124;
    this->f0x7c_32 = v125;
    return;
}
