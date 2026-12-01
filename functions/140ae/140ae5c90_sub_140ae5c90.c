/* sub_140ae5c90 @ 0x140ae5c90
 * 1067 bytes, 72 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae5d72 sqrt (import)
 *   0x140ae5dca sub_1402f0540
 *   0x140ae5e55 sqrt (import)
 *   0x140ae5ea0 sub_1402f0540
 *   0x140ae5f3c sqrt (import)
 *   0x140ae5f92 sub_1402f0540
 *   0x140ae6024 sqrt (import)
 *   0x140ae6076 sub_1402f0540
 * structure: 33 ifs, 0 switches, 0 loops, 12 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ae5c90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3aab8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140ae5c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5c90_1) == 312, "");

// 0x140ae5c90 sub_140ae5c90 (1067 bytes)
// likely: that there is no result (heuristic)
void sub_140ae5c90(struct class_141d3aab8 *a1, struct s_140ae5c90_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v17, *v18, *v19, *v21, *v22, *v33, *v34, *v35, *v37, *v48, *v49, *v50, *v52,
        *v53, *v64, *v65, *v66;
    uint64_t v2, v4, v5, v23;
    uint128_t v7, v16, v32, v38, v47, v54, v63;
    uint8_t v8, v24, v39, v55;
    bool v9, v25, v40, v56;
    float v10, v11, v12, v13, v14, v15, v20, v26, v27, v28, v29, v30, v31, v36, v41, v42, v43, v44, v45,
        v46, v51, v57, v58, v59, v60, v61, v62, v67;

    v1 = (void *)a5;
    v2 = (int32_t)a2->f0x124_32;
    v3 = (void *)a1->f0x70_64;
    v4 = *(uint16_u *)(a2->f0x60_64 + (v2 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v5 = a3 + v4;
    v6 = (void *)(v4 + 12);
    if ((*(uint8_t *)(v3 + 8) & 1) == 0) {
        v7 = *(uint32_u *)v6;
    } else {
        v7 = a2->f0x134_32;
    }
    v8 = *(uint8_t *)(v3 + 12);
    v9 = v8 == 1;
    if (!v9 && v8 != 2) {
        if (v8 != 3) {
            if (v8 != 4) {
                v10 = 1.0f;
                goto L_b15;
            }
            v11 = *(float_u *)(v4 + 48);
            v12 = *(float_u *)(v4 + 52);
            v13 = *(float_u *)(v4 + 56);
            v14 = v13 * v13;
            v15 = v12 * v12 + v11 * v11 + v14;
            v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
            if (0.0 > as_f64((uint64_t)v16)) {
                v10 = (float)as_f64((uint64_t)sqrt((uint32_t)v8 - 3, v15, v14, v2) /* likely */);
                goto L_b15;
            }
            v10 = (float)as_f64((uint64_t)v_fsqrt64x2(v16));
            goto L_b15;
        }
    }
    if (v9) {
        v17 = (void *)(v4 + 48);
        v10 = *(float_u *)v17;
    } else if (v8 != 2) {
        v18 = (void *)(v4 + 56);
        v10 = *(float_u *)v18;
    } else {
        v19 = (void *)(v4 + 52);
        v10 = *(float_u *)v19;
    }
L_b15:
    if ((*(uint8_t *)(v3 + 16) & 1) != 0 || v8 == 0) {
        v20 = as_f32((uint32_t)sub_1402f0540(v3 + 24, v7, a2->f0x10_64, v1));
        v21 = (void *)a2 + 16;
    } else {
        v20 = 1.0f;
        v21 = (void *)a2 + 16;
    }
    *(float_u *)v5 = v20 * v10;
    v22 = (void *)a1->f0x70_64;
    v23 = (*(uint8_t *)(v22 + 72) & 1) != 0 ? (uint64_t)&a2->f0x134_32 : (uint64_t)v6;
    v24 = *(uint8_t *)(v22 + 76);
    v25 = v24 == 1;
    if (!v25 && v24 != 2) {
        if (v24 != 3) {
            if (v24 != 4) {
                v26 = 1.0f;
                goto L_b31;
            }
            v27 = *(float_u *)(v4 + 48);
            v28 = *(float_u *)(v4 + 52);
            v29 = *(float_u *)(v4 + 56);
            v30 = v29 * v29;
            v31 = v28 * v28 + v27 * v27 + v30;
            v32 = v_fconvert32to64x2((uint64_t)as_u32(v31));
            if (0.0 > as_f64((uint64_t)v32)) {
                v26 = (float)as_f64((uint64_t)sqrt((uint32_t)v24 - 3, v31, v30) /* likely */);
                goto L_b31;
            }
            v26 = (float)as_f64((uint64_t)v_fsqrt64x2(v32));
            goto L_b31;
        }
    }
    if (v25) {
        v33 = (void *)(v4 + 48);
        v21 = (void *)a2 + 16;
        v26 = *(float_u *)v33;
    } else if (v24 != 2) {
        v34 = (void *)(v4 + 56);
        v21 = (void *)a2 + 16;
        v26 = *(float_u *)v34;
    } else {
        v35 = (void *)(v4 + 52);
        v21 = (void *)a2 + 16;
        v26 = *(float_u *)v35;
    }
L_b31:
    if ((*(uint8_t *)(v22 + 80) & 1) != 0) {
        v36 = as_f32((uint32_t)sub_1402f0540(v22 + 88, *(uint32_u *)v23, *(uint64_u *)v21, v1));
    } else if (v24 != 0) {
        v36 = 1.0f;
    } else {
        v36 = as_f32((uint32_t)sub_1402f0540(v22 + 88, *(uint32_u *)v23, *(uint64_u *)v21, v1));
    }
    *(float_u *)(v5 + 4) = v36 * v26;
    v37 = (void *)a1->f0x70_64;
    if ((*(uint8_t *)(v37 + 136) & 1) == 0) {
        v38 = *(uint32_u *)v6;
    } else {
        v38 = a2->f0x134_32;
    }
    v39 = *(uint8_t *)(v37 + 140);
    v40 = v39 == 1;
    if (!v40 && v39 != 2) {
        if (v39 != 3) {
            if (v39 != 4) {
                v41 = 1.0f;
                goto L_b49;
            }
            v42 = *(float_u *)(v4 + 48);
            v43 = *(float_u *)(v4 + 52);
            v44 = *(float_u *)(v4 + 56);
            v45 = v44 * v44;
            v46 = v43 * v43 + v42 * v42 + v45;
            v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
            if (0.0 > as_f64((uint64_t)v47)) {
                v41 = (float)as_f64((uint64_t)sqrt((uint32_t)v39 - 3, v46, v45) /* likely */);
                goto L_b49;
            }
            v41 = (float)as_f64((uint64_t)v_fsqrt64x2(v47));
            goto L_b49;
        }
    }
    if (v40) {
        v48 = (void *)(v4 + 48);
        v41 = *(float_u *)v48;
    } else if (v39 != 2) {
        v49 = (void *)(v4 + 56);
        v41 = *(float_u *)v49;
    } else {
        v50 = (void *)(v4 + 52);
        v41 = *(float_u *)v50;
    }
L_b49:
    if ((*(uint8_t *)(v37 + 144) & 1) != 0 || v39 == 0) {
        v51 = as_f32((uint32_t)sub_1402f0540(v37 + 152, v38, a2->f0x10_64, v1));
        v52 = (void *)a2 + 16;
    } else {
        v51 = 1.0f;
        v52 = (void *)a2 + 16;
    }
    *(float_u *)(v5 + 8) = v51 * v41;
    v53 = (void *)a1->f0x70_64;
    if ((*(uint8_t *)(v53 + 200) & 1) == 0) {
        v54 = *(uint32_u *)v6;
    } else {
        v54 = a2->f0x134_32;
    }
    v55 = *(uint8_t *)(v53 + 204);
    v56 = v55 == 1;
    if (!v56 && v55 != 2) {
        if (v55 != 3) {
            if (v55 != 4) {
                v57 = 1.0f;
                goto L_b68;
            }
            v58 = *(float_u *)(v4 + 48);
            v59 = *(float_u *)(v4 + 52);
            v60 = *(float_u *)(v4 + 56);
            v61 = v60 * v60;
            v62 = v59 * v59 + v58 * v58 + v61;
            v63 = v_fconvert32to64x2((uint64_t)as_u32(v62));
            if (0.0 > as_f64((uint64_t)v63)) {
                v57 = (float)as_f64((uint64_t)sqrt((uint32_t)v55 - 3, v62, v61) /* likely */);
                goto L_b68;
            }
            v57 = (float)as_f64((uint64_t)v_fsqrt64x2(v63));
            goto L_b68;
        }
    }
    if (v56) {
        v64 = (void *)(v4 + 48);
        v52 = (void *)a2 + 16;
        v57 = *(float_u *)v64;
    } else if (v55 != 2) {
        v65 = (void *)(v4 + 56);
        v52 = (void *)a2 + 16;
        v57 = *(float_u *)v65;
    } else {
        v66 = (void *)(v4 + 52);
        v52 = (void *)a2 + 16;
        v57 = *(float_u *)v66;
    }
L_b68:
    if ((*(uint8_t *)(v53 + 208) & 1) == 0) {
        if (v55 != 0) {
            v67 = 1.0f;
            *(float_u *)(v5 + 12) = v67 * v57;
            return;
        }
    }
    v67 = as_f32((uint32_t)sub_1402f0540(v53 + 216, v54, *(uint64_u *)v52, v1));
    *(float_u *)(v5 + 12) = v67 * v57;
    return;
}
