/* sub_140b46c40 @ 0x140b46c40
 * 1390 bytes, 53 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46cd1 sub_140375a70
 *   0x140b46ec4 sqrt (import)
 *   0x140b46fda acosf (import)
 *   0x140b47012 acosf (import)
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * class: class_141d522a8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b46c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b46c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[672];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b46c40_1) == 972, "");

struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x50_32, f0x54_32, f0x58_32, f0x174_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32 */

// 0x140b46c40 sub_140b46c40 (1390 bytes)
// likely: the result (heuristic)
int32_t sub_140b46c40(struct class_141d522a8 *this, struct s_140b46c40_1 *a2)
{
    float v1, v2, v3, v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v22, v25, v26, v27, v28, v30, v33,
        v34, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint128_t v4, v5, v10, v11, v14, v15, v23, v24, v29, v31, v32, v35, v36, v38, v39;
    bool v19;
    uint32_t v21;

    v1 = this->f0x50_f32 - a2->f0x3c0_f32;
    v2 = this->f0x58_f32 - a2->f0x3c8_f32;
    v3 = this->f0x54_f32 - a2->f0x3c4_f32;
    v4 = sub_140375a70(0, *(uint128_u *)((void *)a2 + 176), *(uint128_u *)((void *)a2 + 192), *(uint128_u *)((void *)a2 + 208));
    v5 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v6 = as_f32((uint32_t)__clobbered_xmm1) * 0.0f + as_f32((uint32_t)v4) * 0.0f + as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v7 = as_f32((uint32_t)v5) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v8 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    v9 = v7 * v7 + v6 * v6 + v8 * v8;
    if (!(v9 > 1e-8f)) {
        v10 = insert128(v5, as_u32(v7), 0, 32);
        v11 = insert128(v5, as_u32(v9), 0, 32);
    } else {
        v12 = 1.0f / f32_sqrt(v9);
        v10 = insert128(v5, as_u32(v7 * v12), 0, 32);
        v8 = v8 * v12;
        v6 = v6 * v12;
        v11 = insert128(0x3f800000, as_u32(v12), 0, 32);
    }
    v13 = v1 * v1 + v3 * v3 + v2 * v2;
    if (!(v13 > 1e-8f)) {
        v14 = (uint128_t)as_u32(v3);
        v15 = (uint128_t)as_u32(v1);
    } else {
        v16 = 1.0f / f32_sqrt(v13);
        v2 = v16 * v2;
        v14 = insert128(0x3f800000, as_u32(v16 * v3), 0, 32);
        v15 = insert128(0x3f800000, as_u32(v16 * v1), 0, 32);
        v11 = insert128(0x3f800000, as_u32(v2), 0, 32);
    }
    v17 = as_f32((uint32_t)v10) * as_f32((uint32_t)v14) + as_f32((uint32_t)v15) * v6 + v8 * v2;
    if (!(0.0f >= v17)) {
        v18 = this->f0x17c_f32;
        v19 = f32_unordered(v18, 0.0f);
        if (!v19 && !f32_lessgreater(v18, 0.0f)) {
            v20 = this->f0x188_f32;
            if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) {
                v21 = 1;
                this->f0x18c_32 = 0x3f800000;
                return v21;
            }
        }
        if (!(1.0f > a2->f0x11c_f32)) {
            v21 = 1;
            this->f0x18c_32 = 0x3f800000;
            return v21;
        }
        v22 = this->f0x188_f32;
        if (f32_unordered(v22, 0.0f) || f32_lessgreater(v22, 0.0f)) {
            v23 = v_fconvert32to64x2((uint64_t)as_u32(v13));
            if (0.0 > as_f64((uint64_t)v23)) {
                v24 = sqrt(0, v23, v11, v13) /* likely */;
            } else {
                v24 = v_fsqrt64x2(v23);
            }
            if ((float)as_f64((uint64_t)v24) > v22) {
                this->f0x18c_32 = 0;
                return 0;
            }
            this->f0x18c_32 = 0x3f800000;
        }
        if (!v19 && !f32_lessgreater(v18, 0.0f)) {
            v21 = 1;
            return v21;
        }
        v25 = this->f0x20_f32;
        v26 = this->f0x24_f32;
        v27 = this->f0x28_f32;
        v28 = v26 * v26 + v25 * v25 + v27 * v27;
        if (!(v28 > 1e-8f)) {
            v29 = (uint128_t)as_u32(v25);
        } else {
            v30 = 1.0f / f32_sqrt(v28);
            v29 = (uint128_t)as_u32(v25 * v30);
            v26 = v26 * v30;
            v27 = v27 * v30;
        }
        v31 = v15 ^ 0x80000000;
        v32 = v14 ^ 0x80000000;
        v33 = as_f32((uint32_t)v29) * as_f32((uint32_t)v32) - v26 * as_f32((uint32_t)v31);
        v34 = as_f32((uint32_t)v29) * as_f32((uint32_t)v31) + v26 * as_f32((uint32_t)v32) - v2 * v27;
        if (!(-1.0f > v34)) {
            v35 = insert128(v29, as_u32(f32_min_x86(v34, 1.0f)), 0, 32);
        } else {
            v35 = 0xbf800000;
        }
        v36 = acosf(v35, v32, v31, insert128(v29, as_u32(v33), 0, 32)) /* likely */;
        v37 = as_f32((uint32_t)v36) * 180.0f / 3.1415927f;
        v38 = insert128(v36, as_u32(v37), 0, 32);
        if (-1.0f > v17) {
            v39 = 0xbf800000;
        } else {
            v39 = insert128(v10, as_u32(f32_min_x86(v17, 1.0f)), 0, 32);
        }
        v40 = as_f32((uint32_t)acosf(v39) /* likely */) * 180.0f / 3.1415927f;
        if (0.0f > v33) {
            v38 = v38 ^ 0x80000000;
        }
        if (0.0f > v6 * as_f32((uint32_t)v14) - as_f32((uint32_t)v15) * as_f32((uint32_t)v10)) {
            v40 = as_f32(as_u32(v40) ^ 0x80000000);
        }
        v41 = v40 + as_f32((uint32_t)v38);
        if ((this->f0x174_32 & 0x100) == 0) {
            v42 = this->f0x180_f32;
            v21 = !(as_f32(as_u32(v37) & 0x7fffffff) > 90.0f);
            if (0.0f > v42) {
                v43 = 0.0f;
            } else {
                v43 = f32_min_x86(v42, 89.99f);
            }
            v44 = this->f0x17c_f32;
            v45 = v43 + 0.001f;
            if (v45 > v44) {
                v46 = v45;
            } else {
                v46 = f32_min_x86(v44, 89.991f);
            }
            v47 = as_f32(as_u32(v41 * this->f0x184_f32) & 0x7fffffff);
            if (v43 >= v47) {
                this->f0x18c_32 = 0x3f800000;
                return v21;
            }
            if (v46 >= v47) {
                this->f0x18c_f32 = 1.0f - (v47 - v43) / (v46 - v43);
                return v21;
            }
            this->f0x18c_32 = 0;
        } else {
            v48 = this->f0x180_f32;
            v49 = as_f32(as_u32(v41) & 0x7fffffff);
            if (v48 >= v49) {
                v21 = 1;
                this->f0x18c_32 = 0x3f800000;
                return v21;
            }
            v50 = this->f0x17c_f32;
            v51 = this->f0x190_f32;
            if (v50 >= v49) {
                this->f0x18c_f32 = 1.0f - ((v49 - v48) / (v50 - v48) * (1.0f - v51) + v51) + v51;
                v21 = 1;
                return v21;
            }
            this->f0x18c_f32 = v51;
            if (f32_unordered(v51, 0.0f)) {
                v21 = 1;
                return v21;
            }
            if (f32_lessgreater(v51, 0.0f)) {
                v21 = 1;
                return v21;
            }
        }
        v21 = 0;
        return v21;
    }
    return 0;
}
