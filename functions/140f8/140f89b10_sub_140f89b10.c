/* sub_140f89b10 @ 0x140f89b10
 * 812 bytes, 43 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f89b7d sub_140f87c30
 *   0x140f89b95 sub_140f87800
 *   0x140f89d33 sub_140f87c30
 *   0x140f89d4c sub_140f87800
 *   0x140f89d88 sub_140f87c30
 *   0x140f89da0 sub_140f87800
 *   0x140f89e11 sub_140f80370
 *   0x140f89e1b sub_140f80370
 *   0x140f89e2f sub_140f802d0
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f160e0 "triangulate: Failed to triangulate polygon."
 * interface:
 *   signature: i32@rax sub_140f89b10(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f89b10 sub_140f89b10 (812 bytes)
// likely: the result (heuristic)
int32_t sub_140f89b10(int32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5, v12, v13, v15, v16, v18, v19, v21, v26, v27, v30, v32, v37;
    int32_t v3, v6, v7, v10, v14, v17, v24, v25, v28, v29, v34, v36, v38, v39, v40, v41, v45, v46;
    uint32_t v4, v9, v11, v22, v23;
    void *v8, *v20, *v31, *v33, *v42, *v43, *v44, *v47, *v48;
    bool v35;

    if (a1 >= 1) {
        v1 = 0;
        v2 = 1;
        do {
            v3 = v1 + 1;
            if (v3 >= a1) {
                v4 = 0;
                v5 = 0;
            } else {
                v4 = v3;
                v5 = v2;
            }
            v6 = v4 + 1;
            v7 = v6 >= a1 ? 0 : v6;
            if ((uint8_t)sub_140f87c30((uint32_t)v1, (uint32_t)v7, (uint32_t)a1, a2, a3) == 0) goto continue_140f89ba6;
            if ((uint8_t)sub_140f87800((uint32_t)v1, (uint32_t)v7, (uint32_t)a1, a2, a3) != 0) {
                v8 = a3 + (v5 << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 | 0x80000000;
            }
        continue_140f89ba6:
            v1 = (uint32_t)v3;
            v2 = v2 + 1;
        } while (v3 < a1);
    }
    if (a1 < 4) {
        v9 = 0;
    } else {
        v10 = a1;
        v11 = 0;
        do {
            if (v10 >= 1) {
                v12 = 0;
                v13 = 0;
                v14 = 0xffffffff;
                v15 = 0xffffffff;
                v16 = 0xffffffffffffffff;
                do {
                    v17 = v12 + 1;
                    if (v17 >= v10) {
                        v18 = 0;
                        v19 = 0;
                    } else {
                        v18 = v13 + 1;
                        v19 = (uint32_t)v17;
                    }
                    if (*(int32_u *)(a3 + (v18 << 2)) > -1) goto continue_b22;
                    v20 = a2 + ((uint64_t)((*(uint32_u *)(a3 + (((int32_t)(v19 + 1) >= v10 ? 0 : v18 + 1) << 2)) & 0xfffffff) << 2) << 2);
                    v21 = ((uint64_t)((*(uint32_u *)(a3 + (v13 << 2)) & 0xfffffff) << 2) << 2) + (uint64_t)a2;
                    v22 = *(uint32_u *)v20 - *(uint32_u *)v21;
                    v23 = *(uint32_u *)(v20 + 8) - *(uint32_u *)(v21 + 8);
                    v24 = v23 * v23 + v22 * v22;
                    if (v14 < 0 || v24 < v14) {
                        v14 = v24;
                        v15 = (uint32_t)v12;
                        v16 = v13;
                    }
                continue_b22:
                    v12 = (uint32_t)v17;
                    v13 = v13 + 1;
                } while (v17 < v10);
                if ((uint32_t)v15 != -1) {
                    v25 = v15 + 1;
                    if (v25 >= v10) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v26 = (uint32_t)v25;
                        v27 = v16 + 1;
                    }
                    v28 = v26 + 1;
                    *(uint32_u *)a4 = *(uint32_u *)(a3 + (v16 << 2)) & 0xfffffff;
                    *(uint32_u *)(a4 + 4) = *(uint32_u *)(a3 + (v27 << 2)) & 0xfffffff;
                    v29 = v10 - 1;
                    v9 = v11 + 1;
                    v30 = (int32_t)v26;
                    *(uint32_u *)(a4 + 8) = *(uint32_u *)(a3 + ((int64_t)(v28 >= v10 ? 0 : v28) << 2)) & 0xfffffff;
                    a4 = a4 + 12;
                    if ((int32_t)v26 < v29) {
                        v31 = a3 + (v30 << 2);
                        v32 = v29 - v30;
                        v33 = v31 + 4;
                        while (v32 != 0) {
                            *(uint32_u *)v31 = *(uint32_u *)v33;
                            v32 = v32 - 1;
                            v33 = v33 + 4;
                            v31 = v31 + 4;
                        }
                    }
                    v34 = v10 - 2;
                    v35 = (int32_t)v26 < v29;
                    v36 = v35 ? (uint32_t)v26 : 0;
                    v37 = v35 ? v27 : 0;
                    v38 = v36 - 1;
                    v39 = v38 < 0 ? v34 : v38;
                    v40 = v39 - 1;
                    v41 = v40 < 0 ? v34 : v40;
                    if ((uint8_t)sub_140f87c30((uint32_t)v41, (uint32_t)v36, (uint32_t)v29, a2, a3) == 0) {
                        v42 = a3 + ((int64_t)v39 << 2);
                        *(uint32_u *)v42 = *(uint32_u *)v42 & 0xfffffff;
                    } else if ((uint8_t)sub_140f87800((uint32_t)v41, (uint32_t)v36, (uint32_t)v29, a2, a3) == 0) {
                        v43 = a3 + ((int64_t)v39 << 2);
                        *(uint32_u *)v43 = *(uint32_u *)v43 & 0xfffffff;
                    } else {
                        v44 = a3 + ((int64_t)v39 << 2);
                        *(uint32_u *)v44 = *(uint32_u *)v44 | 0x80000000;
                    }
                    v45 = v36 + 1;
                    v46 = v45 >= v29 ? 0 : v45;
                    if ((uint8_t)sub_140f87c30((uint32_t)v39, (uint32_t)v46, (uint32_t)v29, a2, a3) != 0) {
                        if ((uint8_t)sub_140f87800((uint32_t)v39, (uint32_t)v46, (uint32_t)v29, a2, a3) != 0) {
                            v47 = a3 + (v37 << 2);
                            *(uint32_u *)v47 = *(uint32_u *)v47 | 0x80000000;
                            goto continue_140f89dbb;
                        }
                    }
                    v48 = a3 + (v37 << 2);
                    *(uint32_u *)v48 = *(uint32_u *)v48 & 0xfffffff;
                    goto continue_140f89dbb;
                }
            }
            if (sub_140f80370() != 0) {
                sub_140f802d0(sub_140f80370(), 2, "triangulate: Failed to triangulate polygon.") /* likely */;
            }
            return -v11;
        continue_140f89dbb:
            v10 = v29;
            v11 = v9;
        } while (v10 > 3);
    }
    *(uint32_u *)a4 = *(uint32_u *)a3 & 0xfffffff;
    *(uint32_u *)(a4 + 4) = *(uint32_u *)(a3 + 4) & 0xfffffff;
    *(uint32_u *)(a4 + 8) = *(uint32_u *)(a3 + 8) & 0xfffffff;
    return v9 + 1;
}
