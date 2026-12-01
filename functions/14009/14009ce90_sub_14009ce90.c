/* sub_14009ce90 @ 0x14009ce90
 * 1305 bytes, 60 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009ced8 sub_14009bf40
 *   0x14009cf3d sub_14009bf40
 *   0x14009cf88 memcpy (import)
 *   0x14009cff6 sub_14009bf40
 *   0x14009d083 sub_14009bf40
 *   0x14009d110 memcpy (import)
 *   0x14009d131 memset (import)
 *   0x14009d17d memset (import)
 *   0x14009d182 _errno (import)
 *   0x14009d18e _invalid_parameter_noinfo (import)
 *   0x14009d206 sub_14009bf40
 *   0x14009d283 sub_14009bf40
 *   0x14009d379 memset (import)
 *   0x14009d37e _errno (import)
 *   0x14009d38a _invalid_parameter_noinfo (import)
 * tail calls:
 *   sub_14009c4a0
 * structure: 33 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009ce90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009ce90 sub_14009ce90 (1305 bytes)
// likely: that there is no result (heuristic)
void sub_14009ce90(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v7, *v16, *v22, *v23, *v28, *v29, *v32, *v34, *v39, *v40, *v45, *v53, *v61, *v65;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v30, v31, v33, v35, v36, v37, v38, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v59, v62, v63, v66;
    bool v3, v60;
    uint32_t v12, v64;

    v1 = (void *)a5;
    v2 = a6;
    if (a4 != v2) {
        v3 = a4 > v2;
        v4 = v3 ? a4 : v2;
        v5 = v3 ? a3 : v1;
        v6 = v3 ? v2 : a4;
        v7 = v3 ? v1 : a3;
        if (v6 == 2) {
            if (*(uint64_u *)(v7 + 8) == 0) {
                v8 = *(uint64_u *)v7;
                if (v8 == 0) {
                    if (v4 == -2) {
                        return;
                    }
                    memset(a1, 0, (v4 << 3) + 16, v1) /* likely */;
                    return;
                }
                if (v8 != 1) {
                    if (v4 == 0) {
                        v9 = 0;
                    } else {
                        v10 = 0;
                        v11 = 0;
                        v12 = 1;
                        do {
                            v13 = v10 << 3;
                            v14 = *(uint64_u *)(v5 + v13);
                            v15 = v14 * v8;
                            v9 = mulhi_u64(v14, v8) + add_carry_u64(v15, v11);
                            *(uint64_u *)(a1 + v13) = v15 + v11;
                            v10 = v12;
                            v11 = v9;
                            v12 = v12 + 1;
                        } while (v4 > v10);
                    }
                    v16 = a1 + (v4 << 3);
                    *(uint64_u *)v16 = v9;
                    *(uint64_u *)(v16 + 8) = 0;
                    return;
                }
                if (v5 == a1) {
                    *(uint128_u *)(a1 + (v4 << 3)) = 0;
                    return;
                }
                v17 = v4 << 3;
                if (v17 == 0) {
                    *(uint128_u *)(a1 + (v4 << 3)) = 0;
                    return;
                }
                if (a1 != NULL) {
                    if (v5 != NULL) {
                        memcpy(a1, v5, v17, v1) /* likely */;
                        *(uint128_u *)(a1 + (v4 << 3)) = 0;
                        return;
                    }
                    memset(a1, 0, v17, v1) /* likely */;
                }
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
                *(uint128_u *)(a1 + (v4 << 3)) = 0;
                return;
            }
        }
        if (((uint8_t)(v4 / v6) & 1) != 0) {
            if (v4 != 0) {
                v18 = ~v2;
                v19 = ~a4;
                v20 = 0xfffffffffffffff0 - ((v18 > v19 ? v18 : v19) << 4);
                v21 = 0;
                v22 = a1;
                v23 = v5;
                do {
                    v21 = v21 + (v6 << 1);
                    sub_14009bf40(v22, a2, v7, v23, v6);
                    v22 = v22 + v20;
                    v23 = v23 + v20;
                } while (v21 < v4);
            }
            if (v4 <= v6) {
                v24 = v6 << 1;
            } else {
                v24 = v6 << 1;
                v25 = ~v2;
                v26 = ~a4;
                v27 = 0xfffffffffffffff0 - ((v25 > v26 ? v25 : v26) << 4);
                v28 = a2 + (v6 << 4);
                v29 = v5 + (v6 << 3);
                v30 = v6;
                do {
                    sub_14009bf40(v28, a2, v7, v29, v6);
                    v30 = v30 + v24;
                    v28 = v28 + v27;
                    v29 = v29 + v27;
                } while (v30 < v4);
            }
        } else {
            sub_14009bf40(a1, a2, v7, v5, v6);
            v31 = v6 << 3;
            v32 = a1 + v31;
            v24 = v6 << 1;
            v33 = v6 << 4;
            v34 = a2 + v33;
            if (v34 != v32) {
                if (v31 != 0) {
                    if (v34 != NULL) {
                        if (v32 != NULL) {
                            memcpy(v34, v32, v31) /* likely */;
                            goto L_b36;
                        }
                        memset(v34, 0, v31) /* likely */;
                    }
                    *(uint32_u *)_errno() /* likely */ = 22;
                    _invalid_parameter_noinfo() /* likely */;
                }
            }
        L_b36:
            if (v24 < v4) {
                v35 = ~v2;
                v36 = ~a4;
                v37 = v35 > v36 ? v35 : v36;
                v38 = 0xfffffffffffffff0 - (v37 << 4);
                v39 = a2 + ((0xfffffffffffffffd - v37 * 3) << 3);
                v40 = v5 + v33;
                v41 = v24;
                do {
                    sub_14009bf40(v39, a2, v7, v40, v6);
                    v41 = v41 + v24;
                    v39 = v39 + v38;
                    v40 = v40 + v38;
                } while (v41 < v4);
            }
            if (v4 > v6) {
                v42 = ~v2;
                v43 = ~a4;
                v44 = 0xfffffffffffffff0 - ((v42 > v43 ? v42 : v43) << 4);
                v45 = v5 + v31;
                v46 = v6;
                do {
                    sub_14009bf40(v32, a2, v7, v45, v6);
                    v46 = v46 + v24;
                    v32 = v32 + v44;
                    v45 = v45 + v44;
                } while (v46 < v4);
            }
        }
        if (v4 == v6) {
            return;
        }
        v47 = 0;
        v48 = 0;
        do {
            v49 = v47 << 3;
            v50 = (v24 << 3) + 8 + (uint64_t)a2 + v49;
            v51 = *(uint64_u *)(v50 - 8);
            v52 = (uint64_t)a1 + (v6 << 3) + 8 + v49;
            v53 = (void *)(v52 - 8);
            v54 = *(uint64_u *)v53;
            v55 = v51 + v54;
            v56 = add_carry_u64(v55, v48);
            *(uint64_u *)v53 = v55 + v48;
            v57 = *(uint64_u *)v50;
            v58 = *(uint64_u *)v52;
            v59 = v57 + v58;
            v60 = add_carry_u64(v51, v54);
            v48 = adc_carry_u64(v56, v59, v60) + (uint64_t)add_carry_u64(v57, v58);
            *(uint64_u *)v52 = v56 + v59 + v60;
            v47 = v47 + 2;
        } while (v47 < v4 - v6);
        if (v48 == 0) {
            return;
        }
        v61 = a1 + (v4 << 3);
        v62 = *(uint64_u *)v61;
        *(uint64_u *)v61 = v62 + 1;
        if (v6 < 2) {
            return;
        }
        if (v62 != -1) {
            return;
        }
        v63 = 1;
        v64 = 2;
        do {
            v65 = v61 + (v63 << 3);
            v66 = *(uint64_u *)v65;
            *(uint64_u *)v65 = v66 + 1;
            if (v66 != -1) {
                return;
            }
            v63 = v64;
            v64 = v64 + 1;
        } while (v6 > v63);
    } else {
        if (v1 == a3) {
            sub_14009c4a0(a1, a2, v1, a4); return;
        }
        sub_14009bf40(a1, a2, a3, v1, a4);
    }
    return;
}
