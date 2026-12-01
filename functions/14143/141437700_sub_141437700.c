/* sub_141437700 @ 0x141437700
 * 1273 bytes, 28 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143784d (indirect)
 *   0x1414378ab (indirect)
 *   0x141437909 (indirect)
 *   0x141437977 (indirect)
 *   0x1414379a7 (indirect)
 *   0x141437ad8 (indirect)
 *   0x141437b76 (indirect)
 *   0x141437be8 __security_check_cookie
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141437700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141437700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437700_0) == 40, "");

struct s_141437700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437700_32) == 12, "");

// 0x141437700 sub_141437700 (1273 bytes)
// likely: that there is no result (heuristic)
void sub_141437700(struct s_141437700_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v10, v12, v14, v15, v16, v21, v22, v24, v25, v27, v28, v29, v30, v31,
        v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v54, v55, v56, v62, v63, v64,
        v69, v70, v71, v73, v74, v76, v77, v78, v79, v83, v84;
    int64_t v2, v3, v4, v23;
    void *v6, *v13, *v17, *v19, *v20, *v26, *v32, *v35, *v36, *v50, *v52, *v53, *v57, *v59, *v60, *v61,
        *v65, *v67, *v68, *v72, *v75, *v80, *v82, *v85, *v87;
    uint8_t v11;
    uint32_t v18, v33, v51, v58, v66, v81, v86;
    struct s_141437700_32 *v46;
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
                    v8 = (uint64_t)((uint32_t)v5 & 0xf) * 12;
                    v9 = v5 + 1;
                    v10 = v9 >> 4;
                    v11 = (uint8_t)a4(*(uint64_u *)(v6 + (v10 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12, *(uint64_u *)(v6 + v7) + v8, v10, v6) /* likely */;
                    while (v11 != 0) {
                        v12 = v9;
                        v13 = (void *)a1->f0x20_64;
                        v14 = *(uint64_u *)(v13 + v7) + v8;
                        v9 = v12 - 1;
                        v15 = *(uint64_u *)(v13 + (v12 >> 4 << 3)) + (uint64_t)((uint32_t)v12 & 0xf) * 12;
                        v16 = *(uint64_u *)v15;
                        v17 = (void *)(v15 + 8);
                        v18 = *(uint32_u *)v17;
                        *(uint64_u *)v15 = *(uint64_u *)v14;
                        v19 = (void *)(v14 + 8);
                        *(uint32_u *)v17 = *(uint32_u *)v19;
                        *(uint64_u *)v14 = v16;
                        *(uint32_u *)v19 = v18;
                        if (v9 == a2) break;
                        v20 = (void *)a1->f0x20_64;
                        v21 = v12 - 2;
                        v7 = v21 >> 4 << 3;
                        v22 = v9 >> 4;
                        v8 = (uint64_t)((uint32_t)v21 & 0xf) * 12;
                        v11 = (uint8_t)a4(*(uint64_u *)(v20 + (v22 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12, *(uint64_u *)(v20 + v7) + v8, v22, v20) /* likely */;
                    }
                    v23 = v3 + 1;
                    v5 = v3;
                    v3 = v23;
                } while (v3 < v4);
                v1 = local_308;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v24 = a3 - 1;
            v25 = a2 + 1;
            v26 = (void *)a1->f0x20_64;
            v27 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v28 = *(uint64_u *)(v26 + (v27 >> 4 << 3)) + (uint64_t)((uint32_t)v27 & 0xf) * 12;
            v29 = a2 >> 4 << 3;
            v30 = (uint64_t)((uint32_t)a2 & 0xf) * 12;
            v31 = *(uint64_u *)(v26 + v29) + v30;
            v32 = (void *)(v31 + 8);
            v33 = *(uint32_u *)v32;
            v34 = *(uint64_u *)v31;
            *(uint64_u *)v31 = *(uint64_u *)v28;
            v35 = (void *)(v28 + 8);
            *(uint32_u *)v32 = *(uint32_u *)v35;
            *(uint64_u *)v28 = v34;
            *(uint32_u *)v35 = v33;
            v36 = (void *)a1->f0x20_64;
            v37 = v25 >> 4 << 3;
            local_2f8 = v37;
            v38 = (uint64_t)((uint32_t)v25 & 0xf) * 12;
            v39 = *(uint64_u *)(v36 + v37) + v38;
            local_2f0 = v38;
            v40 = v24 >> 4 << 3;
            v41 = *(uint64_u *)(v36 + v40);
            local_2e8 = v40;
            v42 = (uint64_t)((uint32_t)v24 & 0xf) * 12;
            local_308 = v42;
            v43 = a4(v41 + v42, v39, v40, v42) /* likely */;
            v44 = local_2f8;
            v45 = local_2f0;
            if ((uint8_t)v43 == 0) {
                v46 = (struct s_141437700_32 *)__clobbered_r8;
            } else {
                v47 = a1->f0x20_64;
                v46 = (struct s_141437700_32 *)(*(uint64_u *)(v44 + v47) + v45);
                v48 = local_308 + *(uint64_u *)(local_2e8 + v47);
                v49 = *(uint64_u *)v48;
                v50 = (void *)(v48 + 8);
                v51 = *(uint32_u *)v50;
                *(uint64_u *)v48 = v46->f0x0_64;
                *(uint32_u *)v50 = v46->f0x8_32;
                v46->f0x0_64 = v49;
                v46->f0x8_32 = v51;
            }
            v52 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v52 + v29) + v30, *(uint64_u *)(v52 + v44) + v45, v46, v44) /* likely */ != 0) {
                v53 = (void *)a1->f0x20_64;
                v54 = local_2f0 + *(uint64_u *)(v53 + local_2f8);
                v55 = *(uint64_u *)(v53 + v29) + v30;
                v56 = *(uint64_u *)v55;
                v57 = (void *)(v55 + 8);
                v58 = *(uint32_u *)v57;
                *(uint64_u *)v55 = *(uint64_u *)v54;
                v59 = (void *)(v54 + 8);
                *(uint32_u *)v57 = *(uint32_u *)v59;
                *(uint64_u *)v54 = v56;
                *(uint32_u *)v59 = v58;
            }
            v60 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(local_308 + *(uint64_u *)(v60 + local_2e8), *(uint64_u *)(v60 + v29) + v30) /* likely */ != 0) {
                v61 = (void *)a1->f0x20_64;
                v62 = *(uint64_u *)(v61 + v29) + v30;
                v63 = local_308 + *(uint64_u *)(v61 + local_2e8);
                v64 = *(uint64_u *)v63;
                v65 = (void *)(v63 + 8);
                v66 = *(uint32_u *)v65;
                *(uint64_u *)v63 = *(uint64_u *)v62;
                v67 = (void *)(v62 + 8);
                *(uint32_u *)v65 = *(uint32_u *)v67;
                *(uint64_u *)v62 = v64;
                *(uint32_u *)v67 = v66;
            }
            for (;;) {
                v68 = (void *)a1->f0x20_64;
                v25 = v25 + 1;
                v69 = v25 >> 4;
                v70 = v69 << 3;
                v71 = (uint64_t)((uint32_t)v25 & 0xf) * 12;
                if ((uint8_t)a4(*(uint64_u *)(v68 + v70) + v71, *(uint64_u *)(v68 + v29) + v30, v69, v68) /* likely */ != 0) continue;
                do {
                    v72 = (void *)a1->f0x20_64;
                    v24 = v24 - 1;
                    v73 = v24 >> 4 << 3;
                    v74 = (uint64_t)((uint32_t)v24 & 0xf) * 12;
                } while ((uint8_t)a4(*(uint64_u *)(v72 + v29) + v30, *(uint64_u *)(v72 + v73) + v74, v72) /* likely */ != 0);
                v75 = (void *)a1->f0x20_64;
                v76 = *(uint64_u *)(v75 + v73) + v74;
                v77 = *(uint64_u *)v76;
                if ((int64_t)v25 > (int64_t)v24) break;
                v78 = *(uint64_u *)(v75 + v70) + v71;
                v79 = *(uint64_u *)v78;
                v80 = (void *)(v78 + 8);
                v81 = *(uint32_u *)v80;
                *(uint64_u *)v78 = v77;
                v82 = (void *)(v76 + 8);
                *(uint32_u *)v80 = *(uint32_u *)v82;
                *(uint64_u *)v76 = v79;
                *(uint32_u *)v82 = v81;
            }
            v83 = *(uint64_u *)(v75 + v29) + v30;
            v84 = *(uint64_u *)v83;
            v85 = (void *)(v83 + 8);
            v86 = *(uint32_u *)v85;
            *(uint64_u *)v83 = v77;
            v87 = (void *)(v76 + 8);
            *(uint32_u *)v85 = *(uint32_u *)v87;
            *(uint64_u *)v76 = v84;
            *(uint32_u *)v87 = v86;
            a3 = local_300;
            if ((int64_t)(v24 - a2) <= (int64_t)(a3 - v25)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v25;
                local_300 = v24;
                a3 = v24;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v24;
                v1 = v1 + 16;
                a2 = v25;
            }
        }
    }
    return;
}
