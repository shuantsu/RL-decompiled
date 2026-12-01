/* sub_140968950 @ 0x140968950
 * 1210 bytes, 25 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409689cf sqrt (import)
 *   0x140968b1b sqrt (import)
 *   0x140968cad sqrt (import)
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140968950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140968950_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968950_3) == 12, "");

struct s_140968950_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968950_2) == 12, "");

struct s_140968950_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968950_1) == 12, "");

struct s_140968950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968950_0) == 64, "");

// 0x140968950 sub_140968950 (1210 bytes)
// likely: the result (heuristic)
int32_t sub_140968950(struct s_140968950_0 *a1, struct s_140968950_1 *a2, struct s_140968950_2 *a3, struct s_140968950_3 *a4)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v49, v50, v51, v52, v53, v54;
    uint128_t v6, v7, v25, v26, v47;
    double v48;

    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    v1 = a1->f0x14_f32;
    v2 = a1->f0x18_f32;
    v3 = a1->f0x1c_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v4, v5) /* likely */;
    } else {
        v7 = v_fsqrt64x2(v6);
    }
    v8 = (float)as_f64((uint64_t)v7);
    if (0.0001f > v8) {
        return 0;
    }
    v9 = a2->f0x0_f32;
    v10 = a2->f0x4_f32;
    v11 = a1->f0x8_f32;
    v12 = a1->f0xc_f32;
    v13 = a2->f0x8_f32;
    v14 = 1.0f / v8;
    v15 = v14 * v2;
    v16 = v14 * v1;
    v17 = a1->f0x10_f32;
    v18 = v14 * v3;
    v19 = (v10 - v12) * v15 + (v9 - v11) * v16 + (v13 - v17) * v18;
    if (0.0f > v19 || v19 > v8) {
        return 0;
    }
    v20 = v9 - (v16 * v19 + v11);
    v21 = v10 - (v15 * v19 + v12);
    v22 = v13 - (v18 * v19 + v17);
    v23 = v22 * v22;
    v24 = v21 * v21 + v20 * v20 + v23;
    v25 = v_fconvert32to64x2((uint64_t)as_u32(v24));
    if (0.0 > as_f64((uint64_t)v25)) {
        v26 = sqrt(v25, v23, v24, 0.0001f) /* likely */;
    } else {
        v26 = v_fsqrt64x2(v25);
    }
    v27 = v19 / v8;
    v28 = (float)as_f64((uint64_t)v26);
    v29 = (a1->f0x34_f32 - a1->f0x20_f32) * v27 + a1->f0x20_f32;
    if (v28 > v29) {
        return 0;
    }
    if (!(v28 > 0.0001f)) {
        v30 = 0.0f;
        v31 = 0.0f;
        v32 = 0.0f;
    } else {
        v33 = 1.0f / v28;
        v34 = v28 / v29;
        v35 = a1->f0x28_f32;
        v36 = v22 * v33;
        v37 = v21 * v33;
        v38 = v20 * v33;
        v39 = 1.0f - v34;
        v32 = (v18 * v37 - v15 * v36) * v39 * v35 + 0.0f;
        v30 = (v16 * v36 - v18 * v38) * v39 * v35 + 0.0f;
        a4->f0x0_f32 = v32;
        a4->f0x4_f32 = v30;
        v31 = (v15 * v38 - v16 * v37) * v39 * v35 + 0.0f;
        a4->f0x8_f32 = v31;
        if (a1->f0x3c_32 == 0) {
            v40 = a1->f0x24_f32;
            v41 = v37 * v39;
            v42 = v38 * v39;
            v31 = v36 * v39 * v40 + v31;
        } else {
            v43 = a3->f0x4_f32;
            if (!(v37 * v43 + v38 * a3->f0x0_f32 + v36 * a3->f0x8_f32 > 0.0001f)) goto L_b20;
            v44 = a3->f0x0_f32;
            v45 = a3->f0x8_f32;
            v46 = v43 * v43 + v44 * v44 + v45 * v45;
            v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
            if (0.0 > as_f64((uint64_t)v47)) {
                v48 = as_f64((uint64_t)sqrt(v47, v47, v32, v46) /* likely */);
            } else {
                v48 = as_f64((uint64_t)v_fsqrt64x2(v47));
            }
            if (!(a1->f0x30_f32 > (float)v48)) goto L_b20;
            v40 = a1->f0x24_f32;
            v41 = v37 * v34;
            v42 = v38 * v34;
            v31 = v36 * v34 * v40 + v31;
        }
        v30 = v41 * v40 + v30;
        a4->f0x8_f32 = v31;
        v32 = v42 * v40 + v32;
        a4->f0x4_f32 = v30;
        a4->f0x0_f32 = v32;
    }
L_b20:
    v49 = a1->f0x2c_f32;
    v50 = a1->f0x38_f32;
    v51 = v16 * v49;
    v52 = v15 * v49;
    v53 = v18 * v49;
    if (v27 > v50) {
        v54 = 1.0f - (v27 - v50) / (1.0f - v50);
        v52 = v52 * v54;
        v53 = v53 * v54;
        v51 = v51 * v54;
    }
    a4->f0x4_f32 = v30 + v52;
    a4->f0x8_f32 = v53 + v31;
    a4->f0x0_f32 = v32 + v51;
    return 1;
}
