/* sub_141437c00 @ 0x141437c00
 * 1250 bytes, 29 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141437d49 (indirect)
 *   0x141437da3 (indirect)
 *   0x141437dfd (indirect)
 *   0x141437e67 (indirect)
 *   0x141437e97 (indirect)
 *   0x141437fbc (indirect)
 *   0x14143805f (indirect)
 *   0x1414380d1 __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141437c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141437c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141437c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437c00_0) == 40, "");

struct s_141437c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437c00_32) == 20, "");

// 0x141437c00 sub_141437c00 (1250 bytes)
// likely: that there is no result (heuristic)
void sub_141437c00(struct s_141437c00_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v10, v12, v13, v14, v20, v21, v23, v24, v26, v27, v28, v29, v30, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v53, v54, v61, v62, v68, v69, v70, v72, v73,
        v75, v77, v82;
    int64_t v2, v3, v4, v22;
    void *v6, *v11, *v15, *v18, *v19, *v25, *v31, *v34, *v35, *v49, *v51, *v52, *v55, *v58, *v59, *v60,
        *v64, *v66, *v67, *v71, *v74, *v79, *v81, *v84, *v86;
    uint32_t v16, v32, v50, v56, v65, v80, v85;
    uint128_t v17, v33, v48, v57, v63, v76, v78, v83;
    struct s_141437c00_32 *v45;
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
                    v7 = v5 >> 2 << 3;
                    v8 = (uint64_t)((uint32_t)v5 & 3) * 20;
                    v9 = v5 + 1;
                    v10 = v9 >> 2;
                    if ((uint8_t)a4(*(uint64_u *)(v6 + (v10 << 3)) + (uint64_t)((uint32_t)v9 & 3) * 20, *(uint64_u *)(v6 + v7) + v8, v10, v6) /* likely */ == 0) goto continue_b23;
                    for (;;) {
                        v11 = (void *)a1->f0x20_64;
                        v12 = *(uint64_u *)(v11 + v7) + v8;
                        v13 = v9 - 1;
                        v14 = *(uint64_u *)(v11 + (v9 >> 2 << 3)) + (uint64_t)((uint32_t)v9 & 3) * 20;
                        v15 = (void *)(v14 + 16);
                        v16 = *(uint32_u *)v15;
                        v17 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = *(uint128_u *)v12;
                        v18 = (void *)(v12 + 16);
                        *(uint32_u *)v15 = *(uint32_u *)v18;
                        *(uint128_u *)v12 = v17;
                        *(uint32_u *)v18 = v16;
                        if (v13 == a2) break;
                        v19 = (void *)a1->f0x20_64;
                        v20 = v9 - 2;
                        v7 = v20 >> 2 << 3;
                        v21 = v13 >> 2;
                        v8 = (uint64_t)((uint32_t)v20 & 3) * 20;
                        if ((uint8_t)a4(*(uint64_u *)(v19 + (v21 << 3)) + (uint64_t)((uint32_t)v13 & 3) * 20, *(uint64_u *)(v19 + v7) + v8, v21, v19) /* likely */ != 0) {
                            v9 = v13;
                        } else {
                            break;
                        }
                    }
                continue_b23:
                    v22 = v3 + 1;
                    v5 = v3;
                    v3 = v22;
                } while (v3 < v4);
                v1 = local_308;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v23 = a3 - 1;
            v24 = a2 + 1;
            v25 = (void *)a1->f0x20_64;
            v26 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v27 = *(uint64_u *)(v25 + (v26 >> 2 << 3)) + (uint64_t)((uint32_t)v26 & 3) * 20;
            v28 = a2 >> 2 << 3;
            v29 = (uint64_t)((uint32_t)a2 & 3) * 20;
            v30 = *(uint64_u *)(v25 + v28) + v29;
            v31 = (void *)(v30 + 16);
            v32 = *(uint32_u *)v31;
            v33 = *(uint128_u *)v30;
            *(uint128_u *)v30 = *(uint128_u *)v27;
            v34 = (void *)(v27 + 16);
            *(uint32_u *)v31 = *(uint32_u *)v34;
            *(uint128_u *)v27 = v33;
            *(uint32_u *)v34 = v32;
            v35 = (void *)a1->f0x20_64;
            v36 = v24 >> 2 << 3;
            local_2f8 = v36;
            v37 = (uint64_t)((uint32_t)v24 & 3) * 20;
            v38 = *(uint64_u *)(v35 + v36) + v37;
            local_2f0 = v37;
            v39 = v23 >> 2 << 3;
            v40 = *(uint64_u *)(v35 + v39);
            local_2e8 = v39;
            v41 = (uint64_t)((uint32_t)v23 & 3) * 20;
            local_308 = v41;
            v42 = a4(v40 + v41, v38, v39, v41) /* likely */;
            v43 = local_2f8;
            v44 = local_2f0;
            if ((uint8_t)v42 == 0) {
                v45 = (struct s_141437c00_32 *)__clobbered_r8;
            } else {
                v46 = a1->f0x20_64;
                v45 = (struct s_141437c00_32 *)(*(uint64_u *)(v43 + v46) + v44);
                v47 = local_308 + *(uint64_u *)(local_2e8 + v46);
                v48 = *(uint128_u *)v47;
                v49 = (void *)(v47 + 16);
                v50 = *(uint32_u *)v49;
                *(uint128_u *)v47 = *(uint128_u *)v45;
                *(uint32_u *)v49 = v45->f0x10_32;
                *(uint128_u *)v45 = v48;
                v45->f0x10_32 = v50;
            }
            v51 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v51 + v28) + v29, *(uint64_u *)(v51 + v43) + v44, v45, v43) /* likely */ != 0) {
                v52 = (void *)a1->f0x20_64;
                v53 = local_2f0 + *(uint64_u *)(v52 + local_2f8);
                v54 = *(uint64_u *)(v52 + v28) + v29;
                v55 = (void *)(v54 + 16);
                v56 = *(uint32_u *)v55;
                v57 = *(uint128_u *)v54;
                *(uint128_u *)v54 = *(uint128_u *)v53;
                v58 = (void *)(v53 + 16);
                *(uint32_u *)v55 = *(uint32_u *)v58;
                *(uint128_u *)v53 = v57;
                *(uint32_u *)v58 = v56;
            }
            v59 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(local_308 + *(uint64_u *)(v59 + local_2e8), *(uint64_u *)(v59 + v28) + v29) /* likely */ != 0) {
                v60 = (void *)a1->f0x20_64;
                v61 = *(uint64_u *)(v60 + v28) + v29;
                v62 = local_308 + *(uint64_u *)(v60 + local_2e8);
                v63 = *(uint128_u *)v62;
                v64 = (void *)(v62 + 16);
                v65 = *(uint32_u *)v64;
                *(uint128_u *)v62 = *(uint128_u *)v61;
                v66 = (void *)(v61 + 16);
                *(uint32_u *)v64 = *(uint32_u *)v66;
                *(uint128_u *)v61 = v63;
                *(uint32_u *)v66 = v65;
            }
            for (;;) {
                v67 = (void *)a1->f0x20_64;
                v24 = v24 + 1;
                v68 = v24 >> 2;
                v69 = v68 << 3;
                v70 = (uint64_t)((uint32_t)v24 & 3) * 20;
                if ((uint8_t)a4(*(uint64_u *)(v67 + v69) + v70, *(uint64_u *)(v67 + v28) + v29, v68, v67) /* likely */ != 0) continue;
                do {
                    v71 = (void *)a1->f0x20_64;
                    v23 = v23 - 1;
                    v72 = v23 >> 2 << 3;
                    v73 = (uint64_t)((uint32_t)v23 & 3) * 20;
                } while ((uint8_t)a4(*(uint64_u *)(v71 + v28) + v29, *(uint64_u *)(v71 + v72) + v73, v71) /* likely */ != 0);
                v74 = (void *)a1->f0x20_64;
                v75 = *(uint64_u *)(v74 + v72) + v73;
                v76 = *(uint128_u *)v75;
                if ((int64_t)v24 > (int64_t)v23) break;
                v77 = *(uint64_u *)(v74 + v69) + v70;
                v78 = *(uint128_u *)v77;
                v79 = (void *)(v77 + 16);
                v80 = *(uint32_u *)v79;
                *(uint128_u *)v77 = v76;
                v81 = (void *)(v75 + 16);
                *(uint32_u *)v79 = *(uint32_u *)v81;
                *(uint128_u *)v75 = v78;
                *(uint32_u *)v81 = v80;
            }
            v82 = *(uint64_u *)(v74 + v28) + v29;
            v83 = *(uint128_u *)v82;
            v84 = (void *)(v82 + 16);
            v85 = *(uint32_u *)v84;
            *(uint128_u *)v82 = v76;
            v86 = (void *)(v75 + 16);
            *(uint32_u *)v84 = *(uint32_u *)v86;
            *(uint128_u *)v75 = v83;
            *(uint32_u *)v86 = v85;
            a3 = local_300;
            if ((int64_t)(v23 - a2) <= (int64_t)(a3 - v24)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v24;
                local_300 = v23;
                a3 = v23;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v23;
                v1 = v1 + 16;
                a2 = v24;
            }
        }
    }
    return;
}
