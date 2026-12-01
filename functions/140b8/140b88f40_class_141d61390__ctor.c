/* class_141d61390::class_141d61390 @ 0x140b88f40
 * name: class_141d61390::class_141d61390 (vtable); C name class_141d61390__ctor
 * 2338 bytes, 25 blocks, 524 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b88fd6 sub_1404a3ef0
 *   0x140b88fe3 sub_14044d480
 *   0x140b8980e __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141d61390 g_141d61390 stored
 * constructor candidate of class_141d61390 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d61390__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x280_32, f0x284_32, f0x288_32, f0x290_32, f0x294_32, f0x2a0_64, f0x2a8_32 */

struct class_141d61390; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32 */

struct s_1404a3ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044d480_0; /* likely: accessed elsewhere (types.h) */

// 0x140b88f40 class_141d61390__ctor (2338 bytes)
// likely: the result (heuristic)
struct class_141d61390 *class_141d61390__ctor(struct class_141d61390 *this, uint64_t a2, struct class_141d5e630 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v88, v89, v91, v98;
    int32_t v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v79, v83, v84, v86, v87, v90,
        v93, v94, v96, v97;
    uint32_t v74, v75, v77, v78, v80, v81, v82, v85, v92;
    uint64_t v95;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_198;
    uint32_t local_194;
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
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_12c[8];
    uint32_t local_124;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_114[8];
    uint32_t local_10c;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_fc[8];
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_e4[8];
    uint32_t local_dc;

    *(ptr_u *)local_140 = this;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141d61390;
    this->f0x10_64 = a2;
    this->f0x18_64 = 0;
    this->f0x30_32 = 0;
    sub_1404a3ef0(a3->f0x40_64, &local_198);
    sub_14044d480(this->f0x10_64, local_138);
    v1 = *(float_u *)local_138;
    v2 = as_f32(local_188);
    v3 = *(float_u *)&local_138[4];
    v4 = as_f32(local_178);
    v5 = as_f32(local_130);
    v6 = as_f32(local_168);
    local_1b8 = as_u32(as_f32(local_198) * v1 + v2 * v3 + v4 * v5 + v6);
    v7 = as_f32(local_194);
    v8 = as_f32(local_184);
    v9 = as_f32(local_174);
    v10 = as_f32(local_164);
    local_1a4 = as_u32(v7 * v1 + v8 * v3 + v9 * v5 + v10);
    v11 = as_f32(local_190);
    v12 = as_f32(local_180);
    v13 = as_f32(local_170);
    local_1ac = as_u32(v11 * v1 + v12 * v3 + v13 * v5);
    v14 = as_f32(local_160);
    v15 = as_f32(local_1ac) + v14;
    local_1ac = as_u32(v15);
    *(uint32_u *)local_138 = local_1b8;
    *(uint32_u *)&local_138[4] = local_1a4;
    local_130 = as_u32(v15);
    v16 = *(float_u *)local_12c;
    local_1b4 = as_u32(v16);
    v17 = *(float_u *)&local_12c[4];
    v18 = as_f32(local_124);
    v19 = v16 * as_f32(local_198) + v17 * v2 + v18 * v4 + v6;
    local_158 = as_u32(v19);
    local_1b0 = as_u32(as_f32(local_1b4) * v7 + v17 * v8);
    local_1b0 = as_u32(as_f32(local_1b0) + v18 * v9 + v10);
    local_1b4 = as_u32(as_f32(local_1b4) * v11 + v17 * v12 + v18 * v13 + v14);
    *(float_u *)local_12c = v19;
    *(uint32_u *)&local_12c[4] = local_1b0;
    local_124 = local_1b4;
    v20 = *(float_u *)local_120;
    local_1a8 = as_u32(v20);
    v21 = *(float_u *)&local_120[4];
    v22 = as_f32(local_118);
    v23 = v20 * as_f32(local_198) + v21 * v2 + v22 * v4 + v6;
    local_154 = as_u32(v23);
    v24 = as_f32(local_1a8);
    v25 = v24 * v7 + v21 * v8 + v22 * v9 + v10;
    local_150 = as_u32(v25);
    v26 = v24 * v11 + v21 * v12 + v22 * v13 + v14;
    local_1a8 = as_u32(v26);
    *(float_u *)local_120 = v23;
    *(float_u *)&local_120[4] = v25;
    local_118 = as_u32(v26);
    v27 = *(float_u *)local_114;
    v28 = *(float_u *)&local_114[4];
    v29 = as_f32(local_10c);
    v30 = v27 * as_f32(local_198) + v28 * as_f32(local_188) + v29 * as_f32(local_178) + v6;
    *(float_u *)local_140 = v30;
    v31 = v27 * v7 + v28 * v8 + v29 * v9 + v10;
    local_14c = as_u32(v31);
    v32 = v27 * v11 + v28 * v12 + v29 * v13 + v14;
    local_148 = as_u32(v32);
    *(float_u *)local_114 = v30;
    *(float_u *)&local_114[4] = v31;
    local_10c = as_u32(v32);
    v33 = *(float_u *)local_108;
    v34 = *(float_u *)&local_108[4];
    v35 = as_f32(local_100);
    v36 = v33 * as_f32(local_198) + v34 * as_f32(local_188) + v35 * as_f32(local_178) + v6;
    v37 = v33 * as_f32(local_194) + v34 * as_f32(local_184) + v35 * v9 + v10;
    v38 = v33 * v11 + v34 * v12 + v35 * v13 + v14;
    *(float_u *)local_108 = v36;
    *(float_u *)&local_108[4] = v37;
    local_100 = as_u32(v38);
    v39 = *(float_u *)local_fc;
    v40 = *(float_u *)&local_fc[4];
    v41 = as_f32(local_f4);
    v42 = v39 * as_f32(local_198) + v40 * as_f32(local_188) + v41 * as_f32(local_178) + as_f32(local_168);
    v43 = v39 * as_f32(local_194) + v40 * as_f32(local_184) + v41 * as_f32(local_174) + as_f32(local_164);
    v44 = v39 * as_f32(local_190) + v40 * v12 + v41 * v13 + v14;
    *(float_u *)local_fc = v42;
    *(float_u *)&local_fc[4] = v43;
    local_f4 = as_u32(v44);
    v45 = *(float_u *)local_f0;
    v46 = *(float_u *)&local_f0[4];
    v47 = as_f32(local_e8);
    v48 = v45 * as_f32(local_198) + v46 * as_f32(local_188) + v47 * as_f32(local_178) + as_f32(local_168);
    v49 = v45 * as_f32(local_194) + v46 * as_f32(local_184) + v47 * as_f32(local_174) + as_f32(local_164);
    v50 = v45 * as_f32(local_190) + v46 * as_f32(local_180) + v47 * as_f32(local_170) + as_f32(local_160);
    *(float_u *)local_f0 = v48;
    *(float_u *)&local_f0[4] = v49;
    local_e8 = as_u32(v50);
    v51 = *(float_u *)local_e4;
    v52 = *(float_u *)&local_e4[4];
    v53 = as_f32(local_dc);
    v54 = v51 * as_f32(local_198) + v52 * as_f32(local_188) + v53 * as_f32(local_178) + as_f32(local_168);
    v55 = v51 * as_f32(local_194) + v52 * as_f32(local_184) + v53 * as_f32(local_174) + as_f32(local_164);
    v56 = v51 * as_f32(local_190) + v52 * as_f32(local_180) + v53 * as_f32(local_170) + as_f32(local_160);
    *(float_u *)local_e4 = v54;
    *(float_u *)&local_e4[4] = v55;
    local_dc = as_u32(v56);
    v57 = *(float_u *)local_140;
    v58 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32(local_1b8), as_f32(local_158)), as_f32(local_154)), v57), v36), v42), v48), v54);
    v59 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32(local_1a4), as_f32(local_1b0)), as_f32(local_150)), as_f32(local_14c)), v37), v43), v49), v55);
    *(float_u *)local_140 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32(local_1ac), as_f32(local_1b4)), as_f32(local_1a8)), as_f32(local_148)), v38), v44), v50), v56);
    local_1b8 = as_u32(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_1b8), as_f32(local_158)), as_f32(local_154)), v57));
    local_1b8 = as_u32(f32_max_x86(as_f32(local_1b8), v36));
    v60 = f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_1b8), v42), v48), v54);
    v61 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_1a4), as_f32(local_1b0)), as_f32(local_150)), as_f32(local_14c)), v37), v43), v49), v55);
    v62 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_1ac), as_f32(local_1b4)), as_f32(local_1a8)), as_f32(local_148)), v38), v44), v50), v56);
    v63 = (int32_t)f32_to_i32_nearest(v58 + v58 - 0.5f) >> 1;
    v64 = v63 < 1 ? 0 : v63;
    this->f0x20_32 = v64;
    v65 = (int32_t)f32_to_i32_nearest(v59 + v59 - 0.5f) >> 1;
    v66 = v65 < 1 ? 0 : v65;
    this->f0x24_32 = v66;
    v67 = -((int32_t)f32_to_i32_nearest(-0.5f - (v60 + v60)) >> 1);
    v68 = a3->f0x290_32 + a3->f0x280_32;
    v69 = v68 <= v67 ? v68 : v67;
    this->f0x28_32 = v69;
    v70 = -((int32_t)f32_to_i32_nearest(-0.5f - (v61 + v61)) >> 1);
    v71 = a3->f0x294_32 + a3->f0x284_32;
    v72 = v71 <= v70 ? v71 : v70;
    this->f0x2c_32 = v72;
    if (v64 == v69 || v66 == v72) {
        return this;
    }
    v73 = a6;
    v74 = v64 - v64 % v73;
    this->f0x20_32 = v74;
    v75 = v66 - v66 % v73;
    this->f0x24_32 = v75;
    v76 = v69 % v73;
    if (v76 < 1) {
        v77 = v69;
    } else {
        v78 = v69 - v76 + v73;
        this->f0x28_32 = v78;
        v77 = v78;
    }
    v79 = v72 % v73;
    if (v79 < 1) {
        v80 = v72;
    } else {
        v81 = v72 - v79 + v73;
        this->f0x2c_32 = v81;
        v80 = v81;
    }
    v82 = a3->f0x280_32;
    v83 = v74 - v82;
    v84 = v77 - v82;
    v85 = a3->f0x284_32;
    v86 = v75 - v85;
    v87 = v80 - v85;
    if (v86 >= v87) {
        v88 = 1048576.0f;
        v89 = -1048576.0f;
    } else {
        v90 = v86;
        v91 = 1048576.0f;
        v89 = -1048576.0f;
        do {
            if (v83 >= v84) goto continue_b14;
            v92 = v90 / v73 * a3->f0x288_32;
            v93 = v83;
            do {
                v94 = v93 / v73 + v92;
                if (v94 >= 0 && v94 < (int32_t)a3->f0x2a8_32) {
                    v95 = a3->f0x2a0_64 + (int64_t)v94 * 12;
                    v91 = f32_min_x86(v91, *(float_u *)v95);
                    v89 = f32_max_x86(v89, *(float_u *)(v95 + 4));
                }
                v96 = v93 + v73;
                v93 = v96;
            } while (v93 < v84);
        continue_b14:
            v97 = v90 + v73;
            v90 = v97;
        } while (v90 < v87);
        v88 = v91;
    }
    v98 = *(float_u *)local_140;
    if ((!(v98 >= v88) || !(v89 >= v98)) && (!(v62 >= v88) || !(v89 >= v62)) && (!(v88 >= v98) || !(v62 >= v88))) {
        if (!(v89 >= v98) || !(v62 >= v89)) {
            return this;
        }
    }
    this->f0x30_32 = 1;
    return this;
}
