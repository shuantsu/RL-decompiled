/* sub_141928620 @ 0x141928620
 * 1498 bytes, 50 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141928679 sub_141771df0
 *   0x1419286c3 sub_141771df0
 *   0x14192870e sub_141771df0
 *   0x141928798 sub_141771df0
 *   0x1419287a7 sub_141771df0
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141928620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141928620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928620_0) == 88, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141928620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928620_32) == 12, "");

struct s_141928620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928620_33) == 12, "");

// 0x141928620 sub_141928620 (1498 bytes)
// likely: the result (heuristic)
__regs_t sub_141928620(struct s_141928620_0 *a1, struct s_141771df0_0 *a2, struct s_141771df0_0 *a3, struct s_141771df0_0 *a4)
{
    void *v1;
    float v2, v3, v4, v5, v6, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v59, v62;
    uint128_t v7, v45, v47, v53, v58, v60, v61, v65, v66;
    struct s_141928620_32 *v8;
    uint32_t v9, v15, v63, v64;
    struct s_141928620_33 *v14;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    a1->f0x44_32 = a1->f0x44_32 + 1;
    v1 = (void *)a1 + 72;
    sub_141771df0(a4, local_d8, v1);
    v2 = a1->f0x54_f32;
    v3 = *(float_u *)local_d8;
    v4 = *(float_u *)&local_d8[4];
    v5 = as_f32(local_d0);
    v6 = v4 * v4;
    if (!(v3 * v3 + v6 + v5 * v5 > v2)) {
        v7 = (uint128_t)as_u32(v6);
        return __regs(/*rax*/ 1, /*xmm0*/ v7);
    }
    v8 = (struct s_141928620_32 *)sub_141771df0(a3, &local_c8, v1);
    v9 = v8->f0x8_32;
    *(uint64_u *)local_d8 = v8->f0x0_64;
    v10 = *(float_u *)local_d8;
    v11 = *(float_u *)&local_d8[4];
    local_d0 = v9;
    v12 = as_f32(local_d0);
    v13 = v11 * v11;
    if (!(v10 * v10 + v13 + v12 * v12 > v2)) {
        v7 = (uint128_t)as_u32(v13);
        return __regs(/*rax*/ 1, /*xmm0*/ v7);
    }
    v14 = (struct s_141928620_33 *)sub_141771df0(a2, &local_c8, v1);
    v15 = v14->f0x8_32;
    *(uint64_u *)local_d8 = v14->f0x0_64;
    v16 = *(float_u *)local_d8;
    v17 = *(float_u *)&local_d8[4];
    local_d0 = v15;
    v18 = as_f32(local_d0);
    v19 = v17 * v17;
    v20 = v16 * v16 + v19 + v18 * v18;
    if (!(v20 > v2)) {
        v7 = (uint128_t)as_u32(v19);
        return __regs(/*rax*/ 1, /*xmm0*/ v7);
    }
    sub_141771df0(a3, local_d8, a2);
    sub_141771df0(a4, &local_c8, a2);
    v21 = *(float_u *)local_d8;
    v22 = as_f32(local_c8);
    v23 = as_f32(local_d0);
    v24 = as_f32(local_c4);
    v25 = as_f32(local_c0);
    v26 = *(float_u *)&local_d8[4];
    v27 = v21 * v21 + v26 * v26 + v23 * v23;
    v28 = v22 * v21 + v24 * v26 + v25 * v23;
    v29 = v21 * v16 + v26 * v17 + v23 * v18;
    v30 = v22 * v22 + v24 * v24 + v25 * v25;
    v31 = v22 * v16 + v24 * v17 + v25 * v18;
    v32 = v31 * v28 - v29 * v30;
    v33 = v29 * v28 - v31 * v27;
    v34 = as_f32(as_u32(v30 * v27 - v28 * v28) & 0x7fffffff);
    if (v33 + v32 > v34) {
        if (v32 >= 0.0f) {
            if (!(v33 >= 0.0f)) {
                v35 = v31 + v28;
                v36 = v29 + v27;
                if (v36 > v35) {
                    v37 = v36 - v35;
                    v38 = v28 + v28;
                    v39 = v27 - v38 + v30;
                    if (!(v37 >= v39)) {
                        v40 = v37 / v39;
                        v41 = 1.0f - v40;
                        v42 = v41 * v27;
                        v43 = (v40 * v30 + v41 * v28 + (v31 + v31)) * v40 + (v40 * v28 + v42 + (v29 + v29)) * v41;
                        v7 = insert128(0x3f800000, as_u32(v42), 0, 32);
                        v20 = v43 + v20;
                        return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                    }
                    v7 = (uint128_t)as_u32(v38);
                    v43 = v31 + v31 + v30;
                    v20 = v43 + v20;
                    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                }
                if (!(v36 > 0.0f)) {
                    v44 = v29 + v29;
                    v43 = v44 + v27;
                    v7 = (uint128_t)as_u32(v44);
                    v20 = v43 + v20;
                    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                }
                if (v29 >= 0.0f) {
                    v7 = 0;
                    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                }
                v45 = (uint128_t)as_u32(v29 / v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                v43 = as_f32((uint32_t)v45) * v29;
                v7 = insert128(v45, as_u32(v43), 0, 32);
                v20 = v43 + v20;
                return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
            }
            v46 = v31 + v30 - v28 - v29;
            if (!(v46 > 0.0f)) {
                v7 = 0;
                v43 = v31 + v31 + v30;
                v20 = v43 + v20;
                return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
            }
            v47 = (uint128_t)as_u32(v46);
        } else {
            v48 = v29 + v28;
            v49 = v31 + v30;
            if (!(v49 > v48)) {
                if (!(v49 > 0.0f)) {
                    v7 = 0;
                    v43 = v31 + v31 + v30;
                    v20 = v43 + v20;
                    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                }
                if (v31 >= 0.0f) {
                    v7 = 0;
                    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
                }
                v43 = as_f32(as_u32(v31 / v30) ^ 0x80000000) * v31;
                v7 = 0;
                v20 = v43 + v20;
                return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
            }
            v47 = (uint128_t)as_u32(v49 - v48);
        }
        v50 = v27 - (v28 + v28) + v30;
        if (!(as_f32((uint32_t)v47) >= v50)) {
            v51 = as_f32((uint32_t)v47) / v50;
            v52 = 1.0f - v51;
            v53 = insert128(v47, as_u32(v51), 0, 32);
            v54 = as_f32((uint32_t)v53) * v27;
            v43 = (v52 * v30 + as_f32((uint32_t)v53) * v28 + (v31 + v31)) * v52 + (v52 * v28 + v54 + (v29 + v29)) * as_f32((uint32_t)v53);
            v7 = insert128(v53, as_u32(v54), 0, 32);
        } else {
            v55 = v29 + v29;
            v43 = v55 + v27;
            v7 = (uint128_t)as_u32(v55);
        }
    } else if (v32 >= 0.0f) {
        if (v33 >= 0.0f) {
            if (!f32_lessgreater(v34, 0.0f)) {
                v20 = 3.4028235e38f;
                v7 = 0;
                return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
            }
            v56 = 1.0f / v34;
            v57 = v33 * v56;
            v58 = (uint128_t)as_u32(v32 * v56);
            v59 = as_f32((uint32_t)v58) * v27;
            v43 = (v57 * v30 + as_f32((uint32_t)v58) * v28 + (v31 + v31)) * v57 + (v57 * v28 + v59 + (v29 + v29)) * as_f32((uint32_t)v58);
            v7 = insert128(v58, as_u32(v59), 0, 32);
        } else {
            if (v29 >= 0.0f) {
                v7 = 0;
                return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
            }
            if (!(as_f32(as_u32(v29) ^ 0x80000000) >= v27)) {
                v60 = 0x80000000;
                v61 = (uint128_t)as_u32(v29 / v27) ^ v60;
                v43 = as_f32((uint32_t)v61) * v29;
                v7 = insert128(v61, as_u32(v43), 0, 32);
            } else {
                v62 = v29 + v29;
                v43 = v62 + v27;
                v7 = (uint128_t)as_u32(v62);
            }
        }
    } else if (v33 >= 0.0f) {
        if (v31 >= 0.0f) {
            v7 = 0;
            return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
        }
        v7 = (uint128_t)as_u32(v31) ^ 0x80000000;
        if (!(as_f32((uint32_t)v7) >= v30)) {
            v63 = 0x80000000;
            v43 = as_f32(as_u32(v31 / v30) ^ v63) * v31;
        } else {
            v43 = v31 + v31 + v30;
        }
    } else if (v29 >= 0.0f) {
        if (v31 >= 0.0f) {
            v7 = 0;
            return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
        }
        v7 = (uint128_t)as_u32(v31) ^ 0x80000000;
        if (as_f32((uint32_t)v7) >= v30) {
            v43 = v31 + v31 + v30;
        } else {
            v64 = 0x80000000;
            v43 = as_f32(as_u32(v31 / v30) ^ v64) * v31;
        }
    } else {
        v7 = (uint128_t)as_u32(v29) ^ 0x80000000;
        if (!(as_f32((uint32_t)v7) >= v27)) {
            v65 = 0x80000000;
            v66 = (uint128_t)as_u32(v29 / v27) ^ v65;
            v43 = as_f32((uint32_t)v66) * v29;
            v7 = insert128(v66, as_u32(v43), 0, 32);
        } else {
            v43 = v29 + v29 + v27;
        }
    }
    v20 = v43 + v20;
    return __regs(/*rax*/ v2 > as_f32(as_u32(v20) & 0x7fffffff), /*xmm0*/ v7);
}
