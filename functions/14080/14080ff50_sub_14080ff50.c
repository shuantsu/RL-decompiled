/* sub_14080ff50 @ 0x14080ff50
 * 1137 bytes, 60 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140810344 sqrt (import)
 *   0x14081038d sqrt (import)
 * structure: 30 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14080ff50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080ff50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080ff50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[7];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint8_t _pad_0x284[8];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_0) == 656, "");

struct s_14080ff50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_1) == 156, "");

struct s_14080ff50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_32) == 156, "");

struct s_14080ff50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_33) == 156, "");

struct s_14080ff50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_34) == 156, "");

struct s_14080ff50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_35) == 156, "");

struct s_14080ff50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_36) == 156, "");

struct s_14080ff50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_37) == 156, "");

struct s_14080ff50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ff50_38) == 156, "");

// 0x14080ff50 sub_14080ff50 (1137 bytes)
// likely: the result (heuristic)
__regs_t sub_14080ff50(struct s_14080ff50_0 *a1, struct s_14080ff50_1 *a2, uint8_t a3, float a4)
{
    uint128_t xmm0; // = xmm0 at entry
    int32_t v1, v2, v7, v9, v35, v43, v46, v49, v50;
    uint64_t v3, v4, v10, v54, v70;
    void *v5, *v8, *v36, *v52;
    float v6, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v38, v39, v40, v41, v42, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69;
    struct s_14080ff50_32 *v11;
    struct s_14080ff50_33 *v17;
    struct s_14080ff50_34 *v23;
    struct s_14080ff50_35 *v29;
    struct s_14080ff50_36 *v37;
    uint32_t v44, v47;
    bool v45;
    uint8_t v48, v51;
    struct s_14080ff50_37 *v53;
    struct s_14080ff50_38 *v55;
    uint128_t v65, v67, v68;
    double v66;

    v1 = a1->f0x280_32;
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = 0xffffffff;
            v3 = 0;
            goto L_b29;
        }
        v4 = 0;
        v5 = (void *)a1->f0x278_64;
        v2 = 0xffffffff;
        v6 = 0.0f;
        v7 = 0;
    } else {
        v5 = (void *)a1->f0x278_64;
        v8 = v5 + 48;
        v2 = 0xffffffff;
        v6 = 0.0f;
        v9 = 0;
        v10 = 2;
        do {
            v11 = *(ptr_u *)(v8 - 48);
            if (v11 != NULL) {
                v12 = a2->f0x94_f32 - v11->f0x94_f32;
                v13 = a2->f0x90_f32 - v11->f0x90_f32;
                v14 = a2->f0x98_f32 - v11->f0x98_f32;
                v15 = v14 * v14;
                v16 = v12 * v12 + v13 * v13 + v15;
                if (v2 < 0 || v6 > v16) {
                    v2 = v9;
                    v6 = v16;
                    xmm0 = (uint128_t)as_u32(v15);
                } else {
                    xmm0 = (uint128_t)as_u32(v15);
                }
            }
            v17 = *(ptr_u *)(v8 - 24);
            if (v17 != NULL) {
                v18 = a2->f0x94_f32 - v17->f0x94_f32;
                v19 = a2->f0x90_f32 - v17->f0x90_f32;
                v20 = a2->f0x98_f32 - v17->f0x98_f32;
                v21 = v20 * v20;
                v22 = v18 * v18 + v19 * v19 + v21;
                if (v2 < 0 || v6 > v22) {
                    v2 = v10 - 1;
                    v6 = v22;
                    xmm0 = (uint128_t)as_u32(v21);
                } else {
                    xmm0 = (uint128_t)as_u32(v21);
                }
            }
            v23 = *(ptr_u *)v8;
            if (v23 != NULL) {
                v24 = a2->f0x94_f32 - v23->f0x94_f32;
                v25 = a2->f0x90_f32 - v23->f0x90_f32;
                v26 = a2->f0x98_f32 - v23->f0x98_f32;
                v27 = v26 * v26;
                v28 = v24 * v24 + v25 * v25 + v27;
                if (v2 < 0 || v6 > v28) {
                    v2 = v10;
                    v6 = v28;
                    xmm0 = (uint128_t)as_u32(v27);
                } else {
                    xmm0 = (uint128_t)as_u32(v27);
                }
            }
            v29 = *(ptr_u *)(v8 + 24);
            if (v29 == NULL) goto continue_b18;
            v30 = a2->f0x94_f32 - v29->f0x94_f32;
            v31 = a2->f0x90_f32 - v29->f0x90_f32;
            v32 = a2->f0x98_f32 - v29->f0x98_f32;
            v33 = v32 * v32;
            v34 = v30 * v30 + v31 * v31 + v33;
            if (v2 < 0 || v6 > v34) {
                v2 = v10 + 1;
                v6 = v34;
                xmm0 = (uint128_t)as_u32(v33);
            } else {
                xmm0 = (uint128_t)as_u32(v33);
            }
        continue_b18:
            v35 = v9 + 4;
            v8 = v8 + 96;
            v9 = v35;
            v10 = (uint32_t)v10 + 4;
        } while (v9 < v1 - 3);
        if (v35 >= v1) {
            v3 = (uint32_t)v35;
            goto L_b29;
        }
        v4 = (uint64_t)(((uint32_t)(v1 - 4) >> 2) + 1) << 2;
        v7 = v35;
    }
    v36 = v5 + v4 * 24;
    do {
        v37 = *(ptr_u *)v36;
        if (v37 == NULL) goto continue_b28;
        v38 = a2->f0x94_f32 - v37->f0x94_f32;
        v39 = a2->f0x90_f32 - v37->f0x90_f32;
        v40 = a2->f0x98_f32 - v37->f0x98_f32;
        v41 = v40 * v40;
        v42 = v38 * v38 + v39 * v39 + v41;
        if (v2 < 0 || v6 > v42) {
            v2 = v7;
            v6 = v42;
            xmm0 = (uint128_t)as_u32(v41);
        } else {
            xmm0 = (uint128_t)as_u32(v41);
        }
    continue_b28:
        v43 = v7 + 1;
        v36 = v36 + 24;
        v7 = v43;
    } while (v7 < v1);
    v3 = (uint32_t)v43;
L_b29:
    v44 = a1->f0x28c_32 + v2;
    v45 = a3 != 0;
    if (v45) {
        v46 = v44 - 1;
        if (v46 > -1) {
            v47 = v46;
        } else {
            v48 = a1->f0x270_8;
            if (v48 != 0) {
                if (v48 != 1) {
                    if (v48 != 2) {
                        v47 = v46;
                    } else {
                        v47 = a1->f0x280_32 - 1;
                    }
                } else {
                    v47 = 1;
                }
            } else {
                v47 = 0xffffffff;
            }
        }
    } else {
        v49 = a1->f0x280_32;
        v50 = v44 + 1;
        if (v50 < v49) {
            v47 = v50;
        } else {
            v51 = a1->f0x270_8;
            if (v51 != 0) {
                if (v51 != 1) {
                    v47 = v51 == 2 ? 0 : v50;
                } else {
                    v47 = v49 - 2;
                }
            } else {
                v47 = 0xffffffff;
            }
        }
    }
    if ((int32_t)v47 > -1) {
        if (v2 < 0) {
            return __regs(/*rax*/ v47, /*xmm0*/ xmm0);
        }
        v52 = (void *)a1->f0x278_64;
        v53 = *(ptr_u *)(v52 + (int64_t)(int32_t)v47 * 24);
        if (v53 == NULL) {
            return __regs(/*rax*/ v47, /*xmm0*/ xmm0);
        }
        v54 = v2;
        v55 = *(ptr_u *)(v52 + v54 * 24);
        if (v55 == NULL) {
            return __regs(/*rax*/ v47, /*xmm0*/ xmm0);
        }
        v56 = v53->f0x94_f32;
        v57 = v56 - v55->f0x94_f32;
        v58 = v53->f0x90_f32;
        v59 = v56 - a2->f0x94_f32;
        v60 = v58 - v55->f0x90_f32;
        v61 = v53->f0x98_f32;
        v62 = v58 - a2->f0x90_f32;
        v63 = v61 - v55->f0x98_f32;
        v64 = v61 - a2->f0x98_f32;
        v65 = v_fconvert32to64x2((uint64_t)as_u32(v57 * v57 + v60 * v60 + v63 * v63));
        if (0.0 > as_f64((uint64_t)v65)) {
            v66 = as_f64((uint64_t)sqrt(v54 * 3, v52, v53, v3) /* likely */);
        } else {
            v66 = as_f64((uint64_t)v_fsqrt64x2(v65));
        }
        v67 = v_fconvert32to64x2((uint64_t)as_u32(v59 * v59 + v62 * v62 + v64 * v64));
        if (0.0 > as_f64((uint64_t)v67)) {
            v68 = sqrt(v67) /* likely */;
        } else {
            v68 = v_fsqrt64x2(v67);
        }
        v69 = (float)as_f64((uint64_t)v68) * a4;
        v47 = v69 >= (float)v66 ? (uint32_t)v2 : v47;
        xmm0 = insert128(v68, as_u32(v69), 0, 32);
        v70 = v47;
    } else if (v45) {
        v70 = 0;
    } else {
        v70 = a1->f0x280_32 - 1;
    }
    return __regs(/*rax*/ v70, /*xmm0*/ xmm0);
}
