/* sub_1414372b0 @ 0x1414372b0
 * 1089 bytes, 29 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414373db (indirect)
 *   0x141437426 (indirect)
 *   0x141437471 (indirect)
 *   0x1414374c4 (indirect)
 *   0x1414374f7 (indirect)
 *   0x1414375f1 (indirect)
 *   0x141437672 (indirect)
 *   0x1414376e0 __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1414372b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414372b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414372b0_0) == 40, "");

// 0x1414372b0 sub_1414372b0 (1089 bytes)
// likely: that there is no result (heuristic)
void sub_1414372b0(struct s_1414372b0_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v11, v12, v13, v14, v16, v18, v19, v21, v22, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v50, v51, v52,
        v54, v55, v57, v58, v60, v61, v62, v63, v64;
    int64_t v2, v3, v4, v17;
    void *v6, *v10, *v15, *v20, *v27, *v34, *v43, *v44, *v48, *v49, *v53, *v56, *v59;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];

    local_300 = a3;
    if (a3 - a2 < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_308 = v1;
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            if (v3 < a3) {
                v4 = local_300;
                v5 = a2;
                do {
                    v6 = (void *)a1->f0x20_64;
                    v7 = v5 >> 4 << 3;
                    v8 = (uint64_t)((uint32_t)v5 & 0xf) << 3;
                    v9 = v5 + 1;
                    if ((uint8_t)a4(*(uint64_u *)(*(uint64_u *)(v6 + (v9 >> 4 << 3)) + ((uint64_t)((uint32_t)v9 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v6 + v7) + v8), v6) /* likely */ == 0) goto continue_b23;
                    for (;;) {
                        v10 = (void *)a1->f0x20_64;
                        v11 = v9 - 1;
                        v12 = *(uint64_u *)(v10 + (v9 >> 4 << 3)) + ((uint64_t)((uint32_t)v9 & 0xf) << 3);
                        v13 = *(uint64_u *)(v10 + v7) + v8;
                        v14 = *(uint64_u *)v12;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v14;
                        if (v11 == a2) break;
                        v15 = (void *)a1->f0x20_64;
                        v16 = v9 - 2;
                        v8 = (uint64_t)((uint32_t)v16 & 0xf) << 3;
                        v7 = v16 >> 4 << 3;
                        if ((uint8_t)a4(*(uint64_u *)(*(uint64_u *)(v15 + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v15 + v7) + v8), v15) /* likely */ != 0) {
                            v9 = v11;
                        } else {
                            break;
                        }
                    }
                continue_b23:
                    v17 = v3 + 1;
                    v5 = v3;
                    v3 = v17;
                } while (v3 < v4);
                v1 = local_308;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v18 = a3 - 1;
            v19 = a2 + 1;
            v20 = (void *)a1->f0x20_64;
            v21 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v22 = *(uint64_u *)(v20 + (v21 >> 4 << 3)) + ((uint64_t)((uint32_t)v21 & 0xf) << 3);
            v23 = a2 >> 4 << 3;
            v24 = (uint64_t)((uint32_t)a2 & 0xf) << 3;
            v25 = *(uint64_u *)(v20 + v23) + v24;
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = *(uint64_u *)v22;
            *(uint64_u *)v22 = v26;
            v27 = (void *)a1->f0x20_64;
            v28 = v19 >> 4 << 3;
            local_2f8 = v28;
            v29 = (uint64_t)((uint32_t)v19 & 0xf) << 3;
            v30 = *(uint64_u *)(v27 + v28) + v29;
            local_2f0 = v29;
            v31 = *(uint64_u *)v30;
            v32 = v18 >> 4 << 3;
            local_2e8 = v32;
            v33 = (uint64_t)((uint32_t)v18 & 0xf) << 3;
            v34 = *(ptr_u *)(v27 + v32);
            local_308 = v33;
            v35 = a4(*(uint64_u *)(v34 + v33), v31, v32, v33) /* likely */;
            v36 = local_2f8;
            v37 = local_2f0;
            if ((uint8_t)v35 == 0) {
                v38 = __clobbered_r8;
            } else {
                v39 = a1->f0x20_64;
                v38 = *(uint64_u *)(v36 + v39);
                v40 = local_308 + *(uint64_u *)(local_2e8 + v39);
                v41 = v38 + v37;
                v42 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v42;
            }
            v43 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v24 + *(uint64_u *)(v43 + v23)), *(uint64_u *)(*(uint64_u *)(v43 + v36) + v37), v38, v36) /* likely */ != 0) {
                v44 = (void *)a1->f0x20_64;
                v45 = local_2f0 + *(uint64_u *)(v44 + local_2f8);
                v46 = *(uint64_u *)(v44 + v23) + v24;
                v47 = *(uint64_u *)v46;
                *(uint64_u *)v46 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v47;
            }
            v48 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(local_308 + *(uint64_u *)(v48 + local_2e8)), *(uint64_u *)(*(uint64_u *)(v48 + v23) + v24)) /* likely */ != 0) {
                v49 = (void *)a1->f0x20_64;
                v50 = local_308 + *(uint64_u *)(v49 + local_2e8);
                v51 = *(uint64_u *)(v49 + v23) + v24;
                v52 = *(uint64_u *)v50;
                *(uint64_u *)v50 = *(uint64_u *)v51;
                *(uint64_u *)v51 = v52;
            }
            for (;;) {
                v53 = (void *)a1->f0x20_64;
                v19 = v19 + 1;
                v54 = v19 >> 4 << 3;
                v55 = (uint64_t)((uint32_t)v19 & 0xf) << 3;
                if ((uint8_t)a4(*(uint64_u *)(*(uint64_u *)(v53 + v54) + v55), *(uint64_u *)(*(uint64_u *)(v53 + v23) + v24), v53) /* likely */ != 0) continue;
                do {
                    v56 = (void *)a1->f0x20_64;
                    v18 = v18 - 1;
                    v57 = v18 >> 4 << 3;
                    v58 = (uint64_t)((uint32_t)v18 & 0xf) << 3;
                } while ((uint8_t)a4(*(uint64_u *)(v24 + *(uint64_u *)(v56 + v23)), *(uint64_u *)(*(uint64_u *)(v56 + v57) + v58), v56) /* likely */ != 0);
                v59 = (void *)a1->f0x20_64;
                v60 = *(uint64_u *)(v59 + v57) + v58;
                if ((int64_t)v19 > (int64_t)v18) break;
                v61 = *(uint64_u *)(v59 + v54) + v55;
                v62 = *(uint64_u *)v61;
                *(uint64_u *)v61 = *(uint64_u *)v60;
                *(uint64_u *)v60 = v62;
            }
            a3 = local_300;
            v63 = *(uint64_u *)(v59 + v23) + v24;
            v64 = *(uint64_u *)v63;
            *(uint64_u *)v63 = *(uint64_u *)v60;
            *(uint64_u *)v60 = v64;
            if ((int64_t)(v18 - a2) <= (int64_t)(a3 - v19)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v19;
                local_300 = v18;
                a3 = v18;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v18;
                v1 = v1 + 16;
                a2 = v19;
            }
        }
    }
    return;
}
