/* sub_140f8aeb0 @ 0x140f8aeb0
 * 1431 bytes, 99 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8b059 sub_140f8ad10
 *   0x140f8b111 sqrtf (import)
 *   0x140f8b148 sub_140f8ce30
 *   0x140f8b165 sub_140f8ce30
 *   0x140f8b1e0 sub_140f80370
 *   0x140f8b1ee sub_140f80370
 *   0x140f8b20b sub_140f802d0
 *   0x140f8b2ee sub_140f80370
 *   0x140f8b2fc sub_140f80370
 *   0x140f8b319 sub_140f802d0
 * structure: 48 ifs, 0 switches, 5 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f165e8 "addEdge: Too many edges (%d/%d)."
 * interface:
 *   signature: void sub_140f8aeb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ad10_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f8aeb0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8aeb0_0) == 12, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f8aeb0 sub_140f8aeb0 (1431 bytes)
// likely: that there is no result (heuristic)
void sub_140f8aeb0(struct s_140f8aeb0_0 *a1, int32_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v4, v7, v8, v30, v48;
    void *v2, *v6, *v14, *v15, *v16, *v19, *v20, *v23, *v24, *v25, *v29, *v33, *v35, *v36, *v39, *v43,
        *v47, *v51, *v53, *v54, *v58, *v62, *v63, *v65, *v66;
    int32_t v5, v9, v13, v18, v26, v27, v37, v40, v42, v45, v55, v59, v61;
    float v10;
    struct s_140f8aeb0_0 *v11, *v12;
    uint128_t v17;
    uint32_t v21, v22, v31, v32, v34, v38, v41, v49, v50, v52, v56, v60, v64;
    bool v28, v46;
    struct s_140f802d0_0 *v44;
    struct s_140f802d0_0 *v57;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = (int32_t)(a7 << 2);
    local_b8 = v1;
    v2 = a3 + (v1 << 2);
    if (*(uint32_u *)(v2 + 8) != -1) {
        if (*(uint32_u *)(v2 + 12) != -1) {
            return;
        }
        v3 = *(uint32_u *)v2;
        v4 = *(uint32_u *)(v2 + 4);
    } else {
        v3 = *(uint32_u *)(v2 + 4);
        v4 = *(uint32_u *)v2;
    }
    a7 = 0xbf800000;
    local_b0 = 0;
    local_a8 = 0;
    if (a2 >= 1) {
        v5 = shadow_1;
        v6 = (void *)shadow_3;
        v7 = (int32_t)v3;
        v8 = (int32_t)v4;
        shadow_2 = (uint64_t)a1;
        v9 = 0;
        v10 = -1.0f;
        v11 = a1;
        v12 = a1;
        v13 = a2;
        do {
            if ((uint32_t)v9 == (uint32_t)v4 || (uint32_t)v9 == (uint32_t)v3) goto continue_b13;
            v12 = (struct s_140f8aeb0_0 *)shadow_2;
            v14 = (void *)a1 + v7 * 12;
            v15 = (void *)a1 + v8 * 12;
            v16 = v15 + 8;
            if ((v12->f0x8_f32 - *(float_u *)v16) * (*(float_u *)v14 - *(float_u *)v15) - (*(float_u *)(v14 + 8) - *(float_u *)v16) * (v12->f0x0_f32 - *(float_u *)v15) > 1e-5f) {
                if (!(0.0f > v10)) {
                    sqrtf(v7 * 3, v12, v8, /*out xmm0*/ &v17) /* likely */;
                    if (as_f32((uint32_t)v17) > v10 * 1.001f) goto L_b11;
                    if (!(v10 * 0.999f > as_f32((uint32_t)v17))) {
                        if ((uint8_t)sub_140f8ce30(a1, a3, *(uint32_u *)v6, (uint32_t)v4, v9) != 0) goto L_b11;
                        if ((uint8_t)sub_140f8ce30(a1, a3, *(uint32_u *)v6, (uint32_t)v3, v9) != 0) goto L_b11;
                    }
                }
                sub_140f8ad10((void *)a1 + ((int64_t)(int32_t)(v4 * 3) << 2), (void *)a1 + ((int64_t)(int32_t)(v3 * 3) << 2), v11, &local_b0, &a7);
                v10 = as_f32(a7);
                v13 = v9;
            L_b11:
                v12 = (struct s_140f8aeb0_0 *)shadow_2;
            }
            v5 = shadow_1;
        continue_b13:
            v12 = (void *)v12 + 12;
            v18 = v9 + 1;
            shadow_2 = (uint64_t)v12;
            v9 = v18;
            v11 = (void *)v11 + 12;
        } while (v9 < v5);
        v1 = local_b8;
        if (v13 < v5) {
            v19 = (void *)a6;
            v20 = a3 + (v1 << 2);
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)v19;
            if (v21 == (uint32_t)v4 && *(uint32_u *)(v20 + 4) == (uint32_t)v3) {
                v23 = v20 + 8;
                if (*(uint32_u *)v23 == -1) {
                    *(uint32_u *)v23 = v22;
                    goto L_140f8b198;
                }
            }
            if (*(uint32_u *)(v20 + 4) == (uint32_t)v4 && v21 == (uint32_t)v3) {
                v24 = v20 + 12;
                if (*(uint32_u *)v24 == -1) {
                    *(uint32_u *)v24 = v22;
                }
            }
        L_140f8b198:
            v25 = (void *)shadow_3;
            v26 = a5;
            v27 = *(uint32_u *)v25;
            v28 = v27 < 1;
            if (!v28) {
                v29 = a3;
                v30 = 0;
                do {
                    v31 = *(uint32_u *)v29;
                    if ((v31 != (uint32_t)v13 || *(uint32_u *)(v29 + 4) != (uint32_t)v4) && (v31 != (uint32_t)v4 || *(uint32_u *)(v29 + 4) != (uint32_t)v13)) goto continue_140f8b1cc;
                    if ((uint32_t)v30 == -1) break;
                    v32 = *(uint32_u *)v19;
                    v33 = a3 + ((int64_t)(int32_t)(v30 << 2) << 2);
                    v34 = *(uint32_u *)v33;
                    if (v34 == (uint32_t)v13 && *(uint32_u *)(v33 + 4) == (uint32_t)v4) {
                        v35 = v33 + 8;
                        if (*(uint32_u *)v35 == -1) {
                            *(uint32_u *)v35 = v32;
                            goto L_b56;
                        }
                    }
                    if (*(uint32_u *)(v33 + 4) != (uint32_t)v13 || v34 != (uint32_t)v4) goto L_b56;
                    v36 = v33 + 12;
                    if (*(uint32_u *)v36 != -1) goto L_b56;
                    *(uint32_u *)v36 = v32;
                    goto L_b56;
                continue_140f8b1cc:
                    v37 = (uint32_t)v30 + 1;
                    v29 = v29 + 16;
                    v30 = (uint32_t)v37;
                } while (v37 < v27);
            }
            v38 = *(uint32_u *)v19;
            if (v27 < v26) {
                if (!v28) {
                    v39 = a3;
                    v40 = 0;
                    do {
                        v41 = *(uint32_u *)v39;
                        if ((v41 == (uint32_t)v13 && *(uint32_u *)(v39 + 4) == (uint32_t)v4) || (v41 == (uint32_t)v4 && *(uint32_u *)(v39 + 4) == (uint32_t)v13)) {
                            if (v40 != -1) goto L_b56;
                            break;
                        }
                        v42 = v40 + 1;
                        v39 = v39 + 16;
                        v40 = v42;
                    } while (v40 < v27);
                }
                v43 = a3 + ((int64_t)(v27 << 2) << 2);
                *(uint32_u *)v43 = v13;
                *(uint32_u *)(v43 + 4) = v4;
                *(uint32_u *)(v43 + 8) = v38;
                *(uint32_u *)(v43 + 12) = 0xffffffff;
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            } else if (sub_140f80370() != 0) {
                v44 = (struct s_140f802d0_0 *)sub_140f80370();
                sub_140f802d0(v44, 3, "addEdge: Too many edges (%d/%d).", *(uint32_u *)v25, v26) /* likely */;
            }
        L_b56:
            v45 = *(uint32_u *)v25;
            v46 = v45 < 1;
            if (!v46) {
                v47 = a3;
                v48 = 0;
                do {
                    v49 = *(uint32_u *)v47;
                    if ((v49 != (uint32_t)v3 || *(uint32_u *)(v47 + 4) != (uint32_t)v13) && (v49 != (uint32_t)v13 || *(uint32_u *)(v47 + 4) != (uint32_t)v3)) goto continue_140f8b2d6;
                    if ((uint32_t)v48 == -1) break;
                    v50 = *(uint32_u *)v19;
                    v51 = a3 + ((int64_t)(int32_t)(v48 << 2) << 2);
                    v52 = *(uint32_u *)v51;
                    if (v52 == (uint32_t)v3 && *(uint32_u *)(v51 + 4) == (uint32_t)v13) {
                        v53 = v51 + 8;
                        if (*(uint32_u *)v53 == -1) {
                            *(uint32_u *)v53 = v50;
                            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                            return;
                        }
                    }
                    if (*(uint32_u *)(v51 + 4) != (uint32_t)v3 || v52 != (uint32_t)v13) {
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        return;
                    }
                    v54 = v51 + 12;
                    if (*(uint32_u *)v54 != -1) {
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        return;
                    }
                    *(uint32_u *)v54 = v50;
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    return;
                continue_140f8b2d6:
                    v55 = (uint32_t)v48 + 1;
                    v47 = v47 + 16;
                    v48 = (uint32_t)v55;
                } while (v55 < v45);
            }
            v56 = *(uint32_u *)v19;
            if (v45 >= v26) {
                if (sub_140f80370() == 0) {
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    return;
                }
                v57 = (struct s_140f802d0_0 *)sub_140f80370();
                sub_140f802d0(v57, 3, "addEdge: Too many edges (%d/%d).", *(uint32_u *)v25, v26) /* likely */;
                *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                return;
            }
            if (!v46) {
                v58 = a3;
                v59 = 0;
                do {
                    v60 = *(uint32_u *)v58;
                    if ((v60 == (uint32_t)v3 && *(uint32_u *)(v58 + 4) == (uint32_t)v13) || (v60 == (uint32_t)v13 && *(uint32_u *)(v58 + 4) == (uint32_t)v3)) {
                        if (v59 == -1) break;
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        return;
                    }
                    v61 = v59 + 1;
                    v58 = v58 + 16;
                    v59 = v61;
                } while (v59 < v45);
            }
            v62 = a3 + ((int64_t)(v45 << 2) << 2);
            *(uint32_u *)v62 = v3;
            *(uint32_u *)(v62 + 4) = v13;
            *(uint32_u *)(v62 + 8) = v56;
            *(uint32_u *)(v62 + 12) = 0xffffffff;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            return;
        }
    }
    v63 = a3 + (v1 << 2);
    v64 = *(uint32_u *)v63;
    if (v64 == (uint32_t)v4 && *(uint32_u *)(v63 + 4) == (uint32_t)v3) {
        v65 = v63 + 8;
        if (*(uint32_u *)v65 == -1) {
            *(uint32_u *)v65 = 0xfffffffe;
            return;
        }
    }
    if (*(uint32_u *)(v63 + 4) != (uint32_t)v4 || v64 != (uint32_t)v3) {
        return;
    }
    v66 = v63 + 12;
    if (*(uint32_u *)v66 != -1) {
        return;
    }
    *(uint32_u *)v66 = 0xfffffffe;
    return;
}
