/* sub_14111c920 @ 0x14111c920
 * 1182 bytes, 14 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ca1b tanf (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141f42120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14111c920(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x40_64 */

struct s_14111c920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111c920_32) == 18, "");

struct s_14111c920_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111c920_33) == 24, "");

// 0x14111c920 sub_14111c920 (1182 bytes)
// likely: the result (heuristic)
int32_t sub_14111c920(struct class_141f42120 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v4, v7, v9, v57;
    int32_t v2, v3;
    uint32_t v5, v6, v42, v44, v45, v46, v47, v48;
    struct s_14111c920_33 *v8;
    float v10, v11, v12, v13, v14, v19, v20, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38,
        v39, v40, v41;
    uint128_t v15, v16, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65;
    void *v17, *v18, *v21, *v23, *v24, *v26, *v36, *v37, *v43;
    uint128_t local_c8;

    v1 = a2;
    v2 = *(int16_u *)(this->f0x8_64 + 16);
    v3 = v2 - (v2 >> 31);
    if ((int16_t)(uint16_t)((uint32_t)v3 >> 1) > 0) {
        v4 = ((uint64_t)(uint32_t)(v3 >> 1) & 0xffffffffffff0000) | ((int16_t)(uint16_t)((uint32_t)v3 >> 1) > 4 ? 4 : (uint16_t)((uint32_t)v3 >> 1));
    } else {
        v4 = 1;
    }
    if ((int16_t)v4 < 1) {
        return v4;
    }
    v5 = a2;
    v6 = v5 & 3;
    v7 = v1;
    v8 = a3 + 120;
    v9 = (int16_t)v4;
    do {
        v10 = (float)(int64_t)(uint64_t)this->f0x20_32;
        v11 = as_f32((uint32_t)tanf(f32_min_x86(v10 * 0.45f, *(float_u *)(this->f0x8_64 + 12)) * 3.1415927f / v10, v10, a3, v7) /* likely */);
        v12 = v11 * v11;
        v13 = v11 * 1.4142135f;
        v14 = v12 + 1.0f;
        v15 = insert128(0x3f800000, as_u32(1.0f / (v14 + v13)), 0, 32);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 4, 4);
        v17 = (void *)v8 - 120;
        *(uint128_u *)v17 = v16;
        v18 = (void *)v8 - 104;
        *(uint64_u *)v18 = 0;
        v19 = (v13 - v14) * as_f32((uint32_t)v16);
        *(uint32_u *)((void *)v8 - 96) = 0;
        v20 = as_f32((uint32_t)v16) * -2.0f;
        v21 = (void *)v8 - 88;
        *(uint64_u *)v21 = 0;
        v22 = as_f32((uint32_t)v16) + as_f32((uint32_t)v16);
        v23 = (void *)v8 - 40;
        *(uint32_u *)v23 = v16;
        v24 = (void *)v8 - 72;
        *(uint32_u *)v24 = 0;
        v25 = v19 * v20;
        v26 = (void *)v8 - 56;
        *(float_u *)v26 = v20;
        v27 = (1.0f - v12) * v22;
        v28 = v19 * as_f32((uint32_t)v16);
        v29 = v19 * v27;
        v30 = v27 * as_f32((uint32_t)v16);
        v31 = v20 + v30;
        *(float_u *)((void *)v8 - 36) = v30;
        *(float_u *)((void *)v8 - 92) = v31;
        *(float_u *)((void *)v8 - 80) = v31;
        *(float_u *)((void *)v8 - 68) = v31;
        v32 = v31 * v27 + as_f32((uint32_t)v16) + v28;
        *(float_u *)((void *)v8 - 76) = v32;
        *(float_u *)((void *)v8 - 64) = v32;
        *(float_u *)((void *)v8 - 60) = as_f32((uint32_t)v16) * v29 + v32 * v27 + v25;
        v33 = v27 * v20 + as_f32((uint32_t)v16);
        *(float_u *)((void *)v8 - 52) = v33;
        v34 = v27 * v33 + v25;
        *(float_u *)((void *)v8 - 48) = v34;
        v35 = v27 * v30;
        *(float_u *)((void *)v8 - 32) = v35 + v28;
        *(float_u *)((void *)v8 - 44) = (v34 + v25) * v27 + v28;
        v36 = (void *)v8 - 24;
        *(float_u *)v36 = v27;
        v37 = (void *)v8 - 8;
        *(float_u *)v37 = v19;
        v38 = v19 + v19;
        *(float_u *)((void *)v8 - 4) = v29;
        v39 = v19 * v19;
        *(float_u *)((void *)v8 - 28) = (v19 * v22 + v35) * v27;
        v40 = v27 * v27;
        *(float_u *)((void *)v8 - 20) = v19 + v40;
        *(float_u *)((void *)v8 - 16) = (v38 + v40) * v27;
        v41 = v27 * v29;
        v8->f0x4_f32 = (v38 * v19 + v41) * v27;
        *(float_u *)((void *)v8 - 12) = (v19 * 3.0f + v40) * v27 * v27 + v39;
        v8->f0x0_f32 = v41 + v39;
        a3 = (void *)this->f0x40_64;
        if (v6 == 0) {
            v7 = v1;
        } else {
            v42 = 4 - v6;
            v43 = a3 + (v1 << 2);
            v44 = v42;
            do {
                *(uint32_u *)v43 = 0;
                v43 = v43 + 4;
                v44 = v44 - 1;
            } while (v44 != 0);
            v7 = v5 + v42;
        }
        v45 = v8->f0x8_32;
        v46 = v8->f0xc_32;
        v47 = v8->f0x10_32;
        v48 = v8->f0x14_32;
        v49 = *(uint128_u *)v37;
        v50 = *(uint128_u *)v17;
        v51 = *(uint128_u *)v18;
        v52 = *(uint128_u *)v21;
        v53 = *(uint128_u *)v24;
        v54 = *(uint128_u *)v26;
        v55 = *(uint128_u *)v23;
        v56 = *(uint128_u *)v36;
        v4 = (uint32_t)v7;
        v57 = (uint64_t)a3 + (v4 << 2);
        local_c8 = v49;
        if ((uint64_t)a3 >= v57) goto continue_b11;
        v58 = ((uint128_t)v45 << 96) | (((uint128_t)v45 << 64) | (((uint64_t)v45 << 32) | v45));
        v59 = ((uint128_t)v46 << 96) | (((uint128_t)v46 << 64) | (((uint64_t)v46 << 32) | v46));
        v60 = ((uint128_t)v47 << 96) | (((uint128_t)v47 << 64) | (((uint64_t)v47 << 32) | v47));
        v61 = ((uint128_t)v48 << 96) | (((uint128_t)v48 << 64) | (((uint64_t)v48 << 32) | v48));
        do {
            v62 = *(uint128_u *)a3;
            v63 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
            v64 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
            v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v50, v62), v_fmul32x4(v54, v58)), v_fmul32x4(v55, v59)), v_fmul32x4(v56, v60)), v_fmul32x4(v49, v61)), v_fmul32x4(v51, v63)), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v52)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v53));
            *(uint128_u *)a3 = v65;
            a3 = a3 + 16;
            v60 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
            v61 = v_shuffle32x4(v65, v65, 2, 2, 6, 6);
            v58 = v64;
            v59 = v63;
        } while ((uint64_t)a3 < v57);
        v47 = v60;
        v45 = v64;
        v46 = v63;
        v48 = v61;
    continue_b11:
        v8->f0x10_32 = v47;
        v8->f0x8_32 = v45;
        v8->f0xc_32 = v46;
        v8->f0x14_32 = v48;
        v8 = (void *)v8 + 144;
        v9 = v9 - 1;
    } while (v9 != 0);
    return v4;
}
