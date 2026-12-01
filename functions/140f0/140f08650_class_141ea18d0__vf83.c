/* class_141ea18d0::vf83 @ 0x140f08650
 * name: class_141ea18d0::vf83 (vtable); C name class_141ea18d0__vf83
 * 1341 bytes, 32 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0873b sqrt (import)
 *   0x140f08817 sqrt (import)
 *   0x140f08986 sqrt (import)
 *   0x140f08a3f sub_14036c520
 *   0x140f08a5d sub_140375a70
 *   0x140f08b13 sub_140388610
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea18d0 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141ea18d0 vtable_141ea18d0 [code]
 * interface:
 *   signature: i32@rax class_141ea18d0__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea18d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xd0_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x128_32, f0x148_32, … (36 in all) */

struct s_140f08650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1460];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08650_32) == 1472, "");

struct s_140f08650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08650_33) == 8, "");

// 0x140f08650 class_141ea18d0__vf83 (1341 bytes)
// likely: the result (heuristic)
int32_t class_141ea18d0__vf83(struct class_141ea18d0 *this)
{
    float v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v47;
    uint128_t v7, v21, v22, v41, v42, v46;
    double v8;
    uint64_t v10;
    struct s_140f08650_32 *v28;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f0[24];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = this->f0x190_f32 - this->f0x1b8_f32 - this->f0x148_f32;
    if (this->f0x1d8_f32 > v1 || v1 > this->f0x1dc_f32) {
        return 0;
    }
    v2 = this->f0xf8_f32 - this->f0xa0_f32;
    v3 = this->f0xfc_f32 - this->f0xa4_f32;
    v4 = (this->f0x100_f32 - this->f0xa8_f32) * 0.0f;
    v5 = v4 * v4;
    v6 = v3 * v3 + v2 * v2 + v5;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = as_f64((uint64_t)sqrt(v7, v5, v6) /* likely */);
    } else {
        v8 = as_f64((uint64_t)v_fsqrt64x2(v7));
    }
    v9 = (float)v8;
    if (!(v9 > 0.0f)) {
        v10 = *(uint64_u *)&g_1423e7980;
        v11 = *(float_u *)&g_1423e7988;
        *(uint64_u *)local_100 = v10;
        v12 = as_f32((uint32_t)(v10 >> 32));
        v13 = *(float_u *)local_100;
    } else {
        v14 = 1.0f / v9;
        v12 = v3 * v14;
        v13 = v2 * v14;
        v11 = v4 * v14;
    }
    v15 = f32_max_x86(v9 - this->f0xd0_f32 - this->f0x128_f32, 0.0f);
    if (v15 > this->f0x1d4_f32) {
        return 0;
    }
    if (this->f0x1d0_f32 > v15) {
        return 0;
    }
    v16 = this->f0x104_f32;
    v17 = this->f0x108_f32;
    v18 = this->f0x10c_f32;
    v19 = v18 * v18;
    local_108 = as_u32(v16);
    local_104 = as_u32(v17);
    v20 = v17 * v17 + v16 * v16 + v19;
    v21 = v_fconvert32to64x2((uint64_t)as_u32(v20));
    if (0.0 > as_f64((uint64_t)v21)) {
        v22 = sqrt(v21, v19, v20) /* likely */;
        v16 = as_f32(local_108);
        v17 = as_f32(local_104);
    } else {
        v22 = v_fsqrt64x2(v21);
    }
    v23 = (float)as_f64((uint64_t)v22);
    if (v23 > this->f0x1e4_f32) {
        return 0;
    }
    if (this->f0x1e0_f32 > v23) {
        return 0;
    }
    v24 = this->f0xac_f32;
    v25 = this->f0xb0_f32;
    v26 = this->f0xb4_f32;
    v27 = v25 * v12 + v24 * v13 + v26 * v11;
    if (v27 > this->f0x1ec_f32) {
        return 0;
    }
    if (this->f0x1e8_f32 > v27) {
        return 0;
    }
    v28 = (struct s_140f08650_32 *)this->f0x78_64;
    v29 = v28->f0x5bc_f32;
    v30 = v28->f0x5b8_f32;
    v31 = v29 * v12 - v30 * v11;
    v32 = v28->f0x5b4_f32;
    v33 = v30 * v13 - v32 * v12;
    v34 = v32 * v11 - v29 * v13;
    v35 = as_f32(as_u32(v25 * v34 + v24 * v31 + v26 * v33) & 0x7fffffff);
    if (v35 > this->f0x1f4_f32) {
        return 0;
    }
    if (this->f0x1f0_f32 > v35) {
        return 0;
    }
    v36 = v26 - this->f0x10c_f32;
    v37 = v24 - v16;
    v38 = v25 - v17;
    v39 = v36 * v36;
    v40 = v38 * v38 + v37 * v37 + v39;
    v41 = v_fconvert32to64x2((uint64_t)as_u32(v40));
    if (0.0 > as_f64((uint64_t)v41)) {
        v42 = sqrt(v41, v39, v40) /* likely */;
    } else {
        v42 = v_fsqrt64x2(v41);
    }
    v43 = (float)as_f64((uint64_t)v42);
    if (v43 > this->f0x1fc_f32) {
        return 0;
    }
    if (this->f0x1f8_f32 > v43) {
        return 0;
    }
    v44 = v37 * v13 + v38 * v12 + v36 * v11;
    if (v44 > this->f0x204_f32) {
        return 0;
    }
    if (this->f0x200_f32 > v44) {
        return 0;
    }
    v45 = as_f32(as_u32(v37 * v31 + v38 * v34 + v36 * v33) & 0x7fffffff);
    if (!(v45 > this->f0x20c_f32)) {
        if (!(this->f0x208_f32 > v45)) {
            sub_14036c520(local_d8, (void *)this + 196, &g_1423e7980);
            v46 = sub_140375a70(0, local_c8, local_b8, local_a8);
            *(float_u *)local_100 = as_f32((uint32_t)__clobbered_xmm1) * v12 + as_f32((uint32_t)v46) * v13 + as_f32((uint32_t)__clobbered_xmm2) * v11 + as_f32((uint32_t)__clobbered_xmm3);
            *(float_u *)&local_100[4] = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v12 + as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 5, 5)) * v13 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v11 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
            local_f8 = as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v12 + as_f32((uint32_t)v_shuffle32x4(v46, v46, 2, 2, 6, 6)) * v13 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v11 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)));
            v47 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)*(int32_u *)(sub_140388610(local_100, local_f0) + 4) * 0.00549316540360483)) & 0x7fffffff);
            if (!(this->f0x210_f32 > v47)) {
                return (uint32_t)!(v47 > this->f0x214_f32);
            }
        }
    }
    return 0;
}
