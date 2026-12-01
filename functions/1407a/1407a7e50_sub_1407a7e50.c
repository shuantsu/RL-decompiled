/* sub_1407a7e50 @ 0x1407a7e50
 * 1258 bytes, 57 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cda30
 * calls:
 *   0x1407a7ec8 sub_14080a340
 *   0x1407a7f1a sub_1402d7bd0
 *   0x1407a7f37 sub_140324c10
 *   0x1407a7fe2 memmove (import)
 *   0x1407a7ff6 sub_1402d7bd0
 *   0x1407a8018 sub_140324c10
 *   0x1407a806c sub_1403963c0
 *   0x1407a81bb sqrt (import)
 *   0x1407a822e sub_14080a340
 *   0x1407a8281 memmove (import)
 *   0x1407a8295 sub_1402d7bd0
 *   0x1407a82b7 sub_140324c10
 * structure: 26 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141ca0db0 u"Poly with all the same vert?!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0a0 g_1422dc0a0 read 4
 *   0x1422dc0a4 g_1422dc0a4 read 4
 *   0x1424fe754 g_1424fe754 read|write 4
 *   0x1424fe758 g_1424fe758 read|write 4
 * interface:
 *   signature: void sub_1407a7e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7e50_0) == 104, "");

struct s_1407a7e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7e50_1) == 28, "");

struct s_1407a7e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7e50_32) == 1388, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a7e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7e50_33) == 1388, "");

struct s_1407a7e50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7e50_34) == 16, "");

// 0x1407a7e50 sub_1407a7e50 (1258 bytes)
// likely: that there is no result (heuristic)
void sub_1407a7e50(struct s_1407a7e50_0 *a1, struct s_1407a7e50_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1407a7e50_34 *v1;
    uint32_t v2, v27, v64, v65;
    int32_t v3, v5, v7, v8, v9, v12, v13, v14, v20, v21, v28, v30, v62, v63, v69, v72;
    uint64_t v4, v10, v11, v15, v16, v17, v25, v26, v32, v33, v35, v36, v38, v39, v66, v67, v68, v70,
        v71;
    uint16_t v6, v19, v22, v23, v24, v29;
    void *v18, *v31;
    float v34, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58,
        v59, v60, v61;
    uint128_t v54;
    double v55;
    uint64_t local_e8;
    uint64_t local_d8;

    v1 = (struct s_1407a7e50_34 *)a5;
    v2 = *(uint32_u *)&g_1424fe758;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fe758 = v2 | 1;
        *(uint32_u *)&g_1424fe754 = *(uint32_u *)(sub_14080a340() + 1384);
    }
    v3 = a2->f0x18_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(uint16_u *)(a2->f0x10_64 + ((int64_t)((int32_t)(v4 + a4) % v5) << 1));
            v7 = v1->f0x8_32;
            v8 = v7 + 1;
            v1->f0x8_32 = v8;
            v9 = v1->f0xc_32;
            if (v8 <= v9) goto continue_b8;
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
            v1->f0xc_32 = v10;
            v11 = v1->f0x0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                v1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
            }
        continue_b8:
            *(uint16_u *)(v1->f0x0_64 + ((int64_t)v7 << 1)) = v6;
            v12 = (uint32_t)v4 + 1;
            v13 = a2->f0x18_32;
            v4 = (uint32_t)v12;
            v5 = v13;
        } while (v12 < v5);
    }
    v14 = v1->f0x8_32;
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    v16 = 0;
    v17 = (uint32_t)v14;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = *(uint16_u *)(v18 + (v15 << 1));
        v20 = v16 + 1;
        v21 = v20 % (int32_t)v17;
        v22 = *(uint16_u *)(v18 + ((int64_t)v21 << 1));
        v23 = *(uint16_u *)(v18 + ((int64_t)(int32_t)((int32_t)(v16 - 1) > -1 ? (uint32_t)v16 : (uint32_t)v17) << 1) - 2);
        if (v23 != v22) {
            if (v19 != v22) {
                v24 = v22;
                v25 = 0;
            } else {
                v26 = (uint32_t)v21;
                v27 = 0;
                for (;;) {
                    v28 = (int32_t)(v26 + 1) % (int32_t)v17;
                    v29 = *(uint16_u *)(v18 + ((int64_t)v28 << 1));
                    v30 = v27 + 1;
                    if (v30 >= (int32_t)v17) break;
                    if (v29 != v19) {
                        v24 = v29;
                        v25 = (uint32_t)v30;
                        goto L_b25;
                    }
                    v26 = (uint32_t)v28;
                    v27 = v30;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Poly with all the same vert\?!", v17, v18) /* likely */;
                v24 = v29;
                v25 = (uint32_t)v30;
            }
        L_b25:
            v31 = (void *)a1->f0x60_64;
            v32 = (uint64_t)v19 * 56 + (uint64_t)v31;
            v33 = *(uint64_u *)v32;
            local_e8 = v33;
            v34 = *(float_u *)(v32 + 8);
            v35 = (uint64_t)v23 * 56 + (uint64_t)v31;
            v36 = *(uint64_u *)v35;
            v37 = *(float_u *)(v35 + 8);
            v38 = (uint64_t)v24 * 56;
            v39 = v38 + (uint64_t)v31;
            v40 = *(float_u *)(v39 + 8);
            v41 = as_f32((uint32_t)*(uint64_u *)v39);
            local_d8 = v36;
            v42 = v41 - as_f32((uint32_t)v36);
            v43 = as_f32((uint32_t)(*(uint64_u *)v39 >> 32)) - as_f32((uint32_t)(v36 >> 32));
            v44 = v43 * v43 + v42 * v42;
            v45 = v44 + 0.0f;
            if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                if (!(1e-8f > v45)) {
                    v46 = 1.0f / f32_sqrt(v45);
                    v43 = v43 * v46;
                    v42 = v42 * v46;
                    v47 = v46 * 0.0f;
                } else {
                    v43 = 0.0f;
                    v42 = 0.0f;
                    v47 = 0.0f;
                }
            } else {
                v47 = 0.0f;
            }
            v48 = (as_f32((uint32_t)(v33 >> 32)) - as_f32((uint32_t)(v36 >> 32))) * v43 + (as_f32((uint32_t)v33) - as_f32((uint32_t)v36)) * v42 + v47 * 0.0f;
            v49 = v48 * v42 + as_f32((uint32_t)v36) - as_f32((uint32_t)v33);
            v50 = v48 * v43 + as_f32((uint32_t)(v36 >> 32)) - as_f32((uint32_t)(v33 >> 32));
            v51 = v48 * v47 + 0.0f - 0.0f;
            v52 = v49 * v49;
            v53 = v50 * v50 + v52 + v51 * v51;
            v54 = v_fconvert32to64x2((uint64_t)as_u32(v53));
            if (0.0 > as_f64((uint64_t)v54)) {
                v55 = as_f64((uint64_t)sqrt(v38, v31, v53, v52, v33) /* likely */);
            } else {
                v55 = as_f64((uint64_t)v_fsqrt64x2(v54));
            }
            v56 = v40 - v37;
            v57 = v56 * v56 + v44;
            if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
                if (!(1e-8f > v57)) {
                    v58 = 1.0f / f32_sqrt(v57) * v56;
                } else {
                    v58 = 0.0f;
                }
            } else {
                v58 = v56;
            }
            if ((int32_t)v25 < 1) {
                v59 = *(float_u *)&g_1422dc0a0;
                v60 = *(float_u *)&g_1424fe754;
            } else {
                v59 = *(float_u *)&g_1422dc0a4;
                v61 = *(float_u *)(sub_14080a340() + 1384);
                v60 = v61 + v61;
            }
            if (!(v59 > (float)v55) || !(v60 > as_f32(as_u32(v34 - (v58 * v48 + v37)) & 0x7fffffff))) {
                v62 = v1->f0x8_32;
                if ((int32_t)v25 <= 0) {
                    v63 = (uint32_t)v16 + 1;
                    if (v63 >= v62) break;
                    v16 = (uint32_t)v63;
                    v15 = v15 + 1;
                    goto continue_b55;
                }
                v64 = v62;
            } else {
                v64 = v1->f0x8_32;
                v25 = (uint32_t)v25 + 1;
            }
            v65 = v64 - (uint32_t)v25;
            if (v65 != (uint32_t)v16) {
                v66 = v1->f0x0_64;
                memmove(v66 + ((int64_t)(int32_t)v16 << 1), v66 + ((int64_t)(int32_t)(v25 + v16) << 1), (int64_t)(int32_t)(v65 - (uint32_t)v16) << 1, v66) /* likely */;
            }
            v1->f0x8_32 = v1->f0x8_32 - (uint32_t)v25;
            v67 = sub_1402d7bd0(v1->f0x8_32, v1->f0xc_32, 2);
            if ((uint32_t)v67 == v1->f0xc_32) {
                v16 = 0;
                v15 = 0;
            } else {
                v1->f0xc_32 = v67;
                v68 = v1->f0x0_64;
                if (v68 != 0 || (int32_t)v67 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v68, (uint32_t)(v67 << 1), 8) /* likely */;
                    v16 = 0;
                    v15 = 0;
                } else {
                    v16 = 0;
                    v15 = 0;
                }
            }
        } else {
            v69 = ~(uint32_t)v16 + (uint32_t)v17;
            if (v69 != 0) {
                memmove(v18 + ((int64_t)(int32_t)v16 << 1), v18 + ((int64_t)v20 << 1), (int64_t)v69 << 1, v18) /* likely */;
            }
            v1->f0x8_32 = v1->f0x8_32 - 1;
            v70 = sub_1402d7bd0(v1->f0x8_32, v1->f0xc_32, 2);
            if ((uint32_t)v70 != v1->f0xc_32) {
                v1->f0xc_32 = v70;
                v71 = v1->f0x0_64;
                if (v71 != 0 || (int32_t)v70 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v71, (uint32_t)(v70 << 1), 8) /* likely */;
                }
            }
            v16 = 0;
            v15 = 0;
        }
    continue_b55:
        v72 = v1->f0x8_32;
        v17 = (uint32_t)v72;
    } while ((int32_t)v16 < v72);
    return;
}
