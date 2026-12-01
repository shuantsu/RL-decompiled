/* class_141d5f720::class_141d5f720 @ 0x140b6e050
 * name: class_141d5f720::class_141d5f720 (vtable); C name class_141d5f720__ctor
 * 1606 bytes, 19 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6e0e4 sub_1405b0510
 *   0x140b6e0f1 sub_1404a3ef0
 *   0x140b6e0fe sub_14044d480
 *   0x140b6e642 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d5f720 g_141d5f720 stored
 * constructor candidate of class_141d5f720 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5f720__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32, f0x264_32, f0x268_32 */

struct class_141d5f720; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x60_32, f0x64_32 */

struct s_1404a3ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044d480_0; /* likely: accessed elsewhere (types.h) */

// 0x140b6e050 class_141d5f720__ctor (1606 bytes)
// likely: the result (heuristic)
struct class_141d5f720 *class_141d5f720__ctor(struct class_141d5f720 *this, uint64_t a2, struct class_141d5b210 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v47, v48;
    int32_t v46, v49, v50, v51, v53, v54, v56, v57, v59, v60, v62, v63, v65, v66, v67;
    uint64_t v52;
    uint32_t v55, v58, v61, v64;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_148;
    uint32_t local_144;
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

    *(ptr_u *)local_190 = this;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141d5f720;
    this->f0x10_64 = a2;
    this->f0x18_64 = 0;
    sub_1404a3ef0(sub_1405b0510(a3), &local_178);
    sub_14044d480(this->f0x10_64, &local_138);
    v1 = as_f32(local_178);
    v2 = as_f32(local_168);
    v3 = as_f32(local_158);
    v4 = as_f32(local_148);
    local_188 = as_u32(v1 * as_f32(local_138) + v2 * as_f32(local_134) + v3 * as_f32(local_130) + v4);
    v5 = as_f32(local_174);
    v6 = as_f32(local_164);
    v7 = as_f32(local_154);
    v8 = as_f32(local_144);
    local_194 = as_u32(v5 * as_f32(local_138) + v6 * as_f32(local_134) + v7 * as_f32(local_130) + v8);
    v9 = as_f32(local_12c);
    v10 = as_f32(local_128);
    v11 = as_f32(local_124);
    local_198 = as_u32(v9 * v1 + v10 * v2 + v11 * v3 + v4);
    local_184 = as_u32(v9 * v5 + v10 * v6 + v11 * v7 + v8);
    v12 = as_f32(local_120);
    v13 = as_f32(local_11c);
    v14 = as_f32(local_118);
    v15 = v12 * v1 + v13 * v2 + v14 * v3 + v4;
    *(float_u *)local_190 = v12 * v5 + v13 * v6 + v14 * v7 + v8;
    v16 = as_f32(local_114);
    v17 = as_f32(local_110);
    v18 = as_f32(local_10c);
    v19 = v16 * v1 + v17 * v2 + v18 * v3 + v4;
    v20 = v16 * v5 + v17 * v6 + v18 * v7 + v8;
    v21 = as_f32(local_108);
    v22 = as_f32(local_104);
    v23 = as_f32(local_100);
    v24 = v21 * as_f32(local_178) + v22 * v2 + v23 * v3 + v4;
    v25 = v21 * v5 + v22 * v6 + v23 * v7 + v8;
    v26 = as_f32(local_fc);
    v27 = as_f32(local_f8);
    v28 = as_f32(local_f4);
    v29 = v26 * as_f32(local_178) + v27 * as_f32(local_168) + v28 * as_f32(local_158) + v4;
    v30 = v26 * v5 + v27 * v6 + v28 * v7 + v8;
    v31 = as_f32(local_f0);
    v32 = as_f32(local_ec);
    v33 = as_f32(local_e8);
    v34 = v31 * as_f32(local_178) + v32 * as_f32(local_168) + v33 * as_f32(local_158) + as_f32(local_148);
    v35 = v31 * as_f32(local_174) + v32 * v6 + v33 * v7 + v8;
    v36 = as_f32(local_e4);
    v37 = as_f32(local_e0);
    v38 = as_f32(local_dc);
    v39 = v36 * as_f32(local_178) + v37 * as_f32(local_168) + v38 * as_f32(local_158) + as_f32(local_148);
    v40 = v36 * as_f32(local_174) + v37 * as_f32(local_164) + v38 * as_f32(local_154) + v8;
    v41 = as_f32(local_188);
    v42 = as_f32(local_198);
    local_198 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v41, v42), v15), v19), v24), v29), v34), v39));
    v43 = *(float_u *)local_190;
    *(float_u *)local_190 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32(local_194), as_f32(local_184)), v43), v20), v25), v30), v35), v40);
    v44 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v41, v42), v15), v19), v24), v29), v34), v39);
    v45 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_194), as_f32(local_184)), v43), v20), v25), v30), v35), v40);
    this->f0x60_32 = a3->f0x264_32 + 1;
    v46 = a3->f0x268_32;
    this->f0x64_32 = v46;
    if (v46 < 1) {
        return this;
    }
    v47 = as_f32(local_198);
    v48 = *(float_u *)local_190;
    v49 = v46;
    v50 = 0;
    do {
        if (v49 < 1) {
            v51 = v49;
            goto continue_b17;
        }
        v52 = 0;
        do {
            v53 = a3->f0x264_32;
            v54 = ((int32_t)f32_to_i32_nearest(v47 + v47 - 0.5f) >> 1) - v53 * (uint32_t)v52 - a3->f0x258_32;
            if (v54 > -1) {
                v55 = v54 < v53 ? v54 : v53;
            } else {
                v55 = 0;
            }
            *(uint32_u *)((void *)this + ((int64_t)(int32_t)(v52 + (uint32_t)(v49 * v50)) << 2) + 32) = v55;
            v56 = a3->f0x264_32;
            v57 = ((int32_t)f32_to_i32_nearest(v48 + v48 - 0.5f) >> 1) - v56 * v50 - a3->f0x25c_32;
            if (v57 > -1) {
                v58 = v57 < v56 ? v57 : v56;
            } else {
                v58 = 0;
            }
            *(uint32_u *)((void *)this + ((int64_t)(int32_t)(v50 * this->f0x64_32 + (uint32_t)v52) << 2) + 48) = v58;
            v59 = a3->f0x264_32;
            v60 = -(v59 * (uint32_t)v52 + ((int32_t)f32_to_i32_nearest(-0.5f - (v44 + v44)) >> 1) + a3->f0x258_32);
            if (v60 > -1) {
                v61 = v60 < v59 ? v60 : v59;
            } else {
                v61 = 0;
            }
            *(uint32_u *)((void *)this + ((int64_t)(int32_t)(v50 * this->f0x64_32 + (uint32_t)v52) << 2) + 64) = v61;
            v62 = a3->f0x264_32;
            v63 = -(v62 * v50 + ((int32_t)f32_to_i32_nearest(-0.5f - (v45 + v45)) >> 1) + a3->f0x25c_32);
            if (v63 > -1) {
                v64 = v63 < v62 ? v63 : v62;
            } else {
                v64 = 0;
            }
            *(uint32_u *)((void *)this + ((int64_t)(int32_t)(v50 * this->f0x64_32 + (uint32_t)v52) << 2) + 80) = v64;
            v65 = (uint32_t)v52 + 1;
            v66 = this->f0x64_32;
            v52 = (uint32_t)v65;
            v49 = v66;
        } while (v65 < v49);
        v51 = v66;
    continue_b17:
        v67 = v50 + 1;
        v49 = v51;
        v50 = v67;
    } while (v50 < v49);
    return this;
}
