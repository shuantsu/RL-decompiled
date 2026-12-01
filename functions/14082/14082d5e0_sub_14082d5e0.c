/* sub_14082d5e0 @ 0x14082d5e0
 * 2198 bytes, 31 blocks, 486 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082d71a sub_140735830
 *   0x14082d7d7 sqrt (import)
 *   0x14082d901 sub_140735830
 *   0x14082d99f sub_140735830
 *   0x14082d9e0 sub_14082d5e0
 *   0x14082dd8c sub_140735830
 *   0x14082dda4 (indirect)
 *   0x14082ddd5 sub_1407953d0
 *   0x14082ddf8 sub_140735830
 *   0x14082de1c sub_140735830
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14082d5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x280_32, f0x398_32, f0x398_64, f0x39c_32, f0x3a0_32 */

struct s_14082d5e0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d5e0_3) == 44, "");

struct s_1407953d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140735830_3; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14082d5e0 sub_14082d5e0 (2198 bytes)
// likely: that there is no result (heuristic)
void sub_14082d5e0(struct class_141c20438 *a1, struct s_1407953d0_1 *a2, uint64_t a3, struct s_14082d5e0_3 *a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    double v6, v18;
    uint128_t v17;
    struct s_140735830_3 *v26;
    uint32_t v27;
    uint64_t v28, v32, v34, v47;
    struct s_140737860_0 *v29;
    void *v80;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;

    v1 = a1->f0x39c_f32;
    v2 = a1->f0x3a0_f32;
    v3 = a1->f0x398_f32;
    v4 = a1->f0x280_f32;
    v5 = v3 * -1.0f * v4;
    v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1 * a4->f0x20_f32 + v3 * a4->f0x1c_f32 + v2 * a4->f0x24_f32)));
    v7 = v1 * -1.0f * v4;
    v8 = v2 * -1.0f * v4;
    local_e8 = as_u32(v5);
    local_e4 = as_u32(v7);
    local_e0 = as_u32(v8);
    if (!(0.1 > v6)) {
        a1->f0x398_64 = a4->f0x1c_64;
        a1->f0x3a0_32 = a4->f0x24_32;
        v9 = *(float_u *)(a3 + 4);
        v10 = a1->f0x398_f32;
        v11 = *(float_u *)(a3 + 8);
        v12 = a1->f0x3a0_f32;
        v13 = a1->f0x39c_f32;
        local_e8 = as_u32(v10 * -1.0f * v4);
        local_e4 = as_u32(v13 * -1.0f * v4);
        v14 = *(float_u *)a3;
        v15 = v11 * v11;
        local_e0 = as_u32(v12 * -1.0f * v4);
        v16 = v9 * v9 + v14 * v14 + v15;
        v17 = v_fconvert32to64x2((uint64_t)as_u32(v16));
        if (0.0 > as_f64((uint64_t)v17)) {
            v18 = as_f64((uint64_t)sqrt(v17, v15, v16) /* likely */);
        } else {
            v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
        }
        v19 = (float)v18;
        v20 = (v13 * v9 + v10 * v14 + v12 * v11) / (v13 * v13 + v10 * v10 + v12 * v12);
        v21 = v14 - v10 * v20;
        v22 = v9 - v13 * v20;
        v23 = v11 - v12 * v20;
        v24 = v22 * v22 + v21 * v21 + v23 * v23;
        if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
            if (!(1e-8f > v24)) {
                v25 = 1.0f / f32_sqrt(v24);
                v21 = v25 * v21;
                v22 = v25 * v22;
                v23 = v25 * v23;
            } else {
                v21 = 0.0f;
                v22 = 0.0f;
                v23 = 0.0f;
            }
        }
        *(float_u *)&local_d8[4] = v19 * v22;
        *(float_u *)local_d8 = v21 * v19;
        local_d0 = as_u32(v19 * v23);
        v26 = (void *)a1 + 156;
        v27 = 0;
        v28 = (uint64_t)local_d8;
    } else {
        v26 = (void *)a1 + 156;
        v29 = *(ptr_u *)&g_1424ffc98;
        *(float_u *)local_d8 = v5 * -1.0f;
        *(float_u *)&local_d8[4] = v7 * -1.0f;
        local_d0 = as_u32(v8 * -1.0f);
        sub_140735830(v29, a1, local_d8, v26, 0, a4);
        v27 = 0;
        v28 = a3;
    }
    sub_140735830(*(uint64_u *)&g_1424ffc98, a1, v28, v26, v27, a4);
    v30 = a4->f0x28_f32;
    if (1.0f > v30) {
        if (0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(a4->f0x20_f32 * a1->f0x39c_f32 + a1->f0x398_f32 * a4->f0x1c_f32 + a4->f0x24_f32 * a1->f0x3a0_f32)))) {
            v31 = *(float_u *)a3;
            v32 = a3 + 4;
            v33 = *(float_u *)v32;
            v34 = a3 + 8;
            v35 = *(float_u *)v34;
            if ((v33 * v33 + v31 * v31 + v35 * v35) * v30 > 144.0f) {
                sub_140735830(*(uint64_u *)&g_1424ffc98, a1, &local_e8, v26, v27, a4);
                v36 = 1.0f - a4->f0x28_f32;
                v37 = v36 * *(float_u *)v32;
                v38 = v36 * *(float_u *)v34;
                *(float_u *)local_c8 = v36 * *(float_u *)a3;
                *(float_u *)&local_c8[4] = v37;
                local_c0 = as_u32(v38);
                sub_14082d5e0(a1, a2, local_c8, a4) /* likely */;
                return;
            }
        }
        v39 = a1->f0x280_f32;
        v40 = a1->f0x3a0_f32;
        *(uint64_u *)local_d8 = a1->f0x398_64;
        a1->f0x398_64 = a4->f0x1c_64;
        a1->f0x3a0_32 = a4->f0x24_32;
        v41 = a1->f0x39c_f32 * -1.0f * v39;
        local_e8 = as_u32(a1->f0x398_f32 * -1.0f * v39);
        v42 = a1->f0x3a0_f32;
        local_e4 = as_u32(v41);
        a4->f0x24_32 = v27;
        v43 = a4->f0x1c_f32;
        v44 = a4->f0x20_f32;
        local_e0 = as_u32(v42 * -1.0f * v39);
        v45 = v44 * v44 + v43 * v43 + 0.0f;
        if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
            if (!(1e-8f > v45)) {
                v46 = 1.0f / f32_sqrt(v45);
                v47 = ((uint64_t)as_u32(v44 * v46) << 32) | as_u32(v43 * v46);
                v48 = v46 * 0.0f;
                v49 = 1e-8f;
            } else {
                v47 = 0;
                v48 = 0.0f;
                v49 = 1e-8f;
            }
        } else {
            v47 = a4->f0x1c_64;
            v48 = as_f32(v27);
            v49 = 1e-8f;
        }
        v50 = *(float_u *)&local_d8[4];
        v51 = *(float_u *)local_d8;
        a4->f0x1c_64 = v47;
        a4->f0x24_f32 = v48;
        v52 = a1->f0x39c_f32;
        v53 = a1->f0x398_f32;
        *(uint64_u *)local_c8 = v47;
        v54 = a1->f0x3a0_f32;
        local_c0 = as_u32(v48);
        v55 = v40 * v52 - v50 * v54;
        v56 = v51 * v54 - v40 * v53;
        v57 = v50 * v53 - v51 * v52;
        v58 = v56 * v56 + v55 * v55 + v57 * v57;
        if (!(v58 > v49)) {
            v59 = v56;
            v60 = v57;
        } else {
            v61 = 1.0f / f32_sqrt(v58);
            v59 = v56 * v61;
            v60 = v57 * v61;
            v55 = v55 * v61;
        }
        v62 = v59 * v40 - v60 * v50;
        v63 = v60 * v51 - v55 * v40;
        v64 = v55 * v50 - v59 * v51;
        v65 = v63 * v63 + v62 * v62 + v64 * v64;
        if (v65 > v49) {
            v66 = 1.0f / f32_sqrt(v65);
            v62 = v62 * v66;
            v64 = v64 * v66;
            v63 = v63 * v66;
        }
        v67 = *(float_u *)a3;
        v68 = *(float_u *)(a3 + 4);
        v69 = *(float_u *)(a3 + 8);
        v70 = v63 * v68 + v67 * v62 + v64 * v69;
        v71 = v68 * v59 + v67 * v55 + v69 * v60;
        v72 = a1->f0x3a0_f32;
        v73 = v68 * *(float_u *)&local_d8[4] + v67 * *(float_u *)local_d8 + v69 * v40;
        v74 = a1->f0x398_f32;
        v75 = (v59 * v72 - v60 * a1->f0x39c_f32) * v70 + v55 * v71 + v74 * v73;
        v76 = v59 * a1->f0x398_f32;
        *(float_u *)local_d8 = v75;
        v77 = a1->f0x39c_f32;
        v78 = (v60 * v74 - v55 * v72) * v70 + v59 * v71 + v77 * v73;
        *(float_u *)&local_d8[4] = v78;
        v79 = (v55 * v77 - v76) * v70 + v60 * v71 + v72 * v73;
        local_d0 = as_u32(v79);
        if (v68 * v78 + v67 * v75 + v69 * v79 >= 0.0f) {
            v80 = (void *)a1 + 156;
            sub_140735830(*(uint64_u *)&g_1424ffc98, a1, local_d8, v80, v27, a4);
            if (1.0f > a4->f0x28_f32) {
                a1->vt->vf124(a1, a4, 0.0) /* likely */;
                if (a1->f0xc9_8 == 2) {
                    return;
                }
                sub_1407953d0(a1, a2, local_d8, (void *)a4 + 28, local_c8, a4->f0x28_32);
                sub_140735830(*(uint64_u *)&g_1424ffc98, a1, local_d8, v80, v27, a4);
            }
        }
    }
    sub_140735830(*(uint64_u *)&g_1424ffc98, a1, &local_e8, (void *)a1 + 156, v27, a4);
    return;
}
