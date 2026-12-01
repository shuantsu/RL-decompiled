/* sub_14141e370 @ 0x14141e370
 * 1307 bytes, 28 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141e4c6 (indirect)
 *   0x14141e525 (indirect)
 *   0x14141e588 (indirect)
 *   0x14141e5f7 (indirect)
 *   0x14141e627 (indirect)
 *   0x14141e768 (indirect)
 *   0x14141e808 (indirect)
 *   0x14141e87a __security_check_cookie
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14141e370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141e370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141e370_0) == 40, "");

// 0x14141e370 sub_14141e370 (1307 bytes)
// likely: that there is no result (heuristic)
void sub_14141e370(struct s_14141e370_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v19, v20, v23, v24, v25, v26, v27, v28,
        v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v51, v52, v53,
        v54, v57, v59, v60, v61, v62, v65, v67, v68, v69, v70, v71, v72, v73, v76, v79, v82, v85;
    int64_t v2, v3, v4, v21, v22;
    uint8_t v10;
    void *v15, *v18, *v31, *v33, *v48, *v50, *v56, *v58, *v64, *v66, *v74, *v75, *v78, *v80, *v81, *v84,
        *v86;
    uint128_t v17, v30, v47, v55, v63, v77, v83;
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
                    v6 = a1->f0x20_64;
                    v7 = v5 & 0xfffffffffffffff8;
                    v8 = (uint64_t)((uint32_t)v5 & 7) * 24;
                    v9 = v5 + 1;
                    v10 = (uint8_t)a4(*(uint64_u *)(v6 + (v9 & 0xfffffffffffffff8)) + (uint64_t)((uint32_t)v9 & 7) * 24, *(uint64_u *)(v6 + v7) + v8, v9 >> 3, v6) /* likely */;
                    while (v10 != 0) {
                        v11 = v9;
                        v12 = a1->f0x20_64;
                        v13 = *(uint64_u *)(v12 + v7) + v8;
                        v9 = v11 - 1;
                        v14 = *(uint64_u *)(v12 + (v11 & 0xfffffffffffffff8)) + (uint64_t)((uint32_t)v11 & 7) * 24;
                        v15 = (void *)(v14 + 16);
                        v16 = *(uint64_u *)v15;
                        v17 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = *(uint128_u *)v13;
                        v18 = (void *)(v13 + 16);
                        *(uint64_u *)v15 = *(uint64_u *)v18;
                        *(uint128_u *)v13 = v17;
                        *(uint64_u *)v18 = v16;
                        if (v9 == a2) break;
                        v19 = a1->f0x20_64;
                        v20 = v11 - 2;
                        v7 = v20 & 0xfffffffffffffff8;
                        v8 = (uint64_t)((uint32_t)v20 & 7) * 24;
                        v10 = (uint8_t)a4(*(uint64_u *)(v19 + (v9 & 0xfffffffffffffff8)) + (uint64_t)((uint32_t)v9 & 7) * 24, *(uint64_u *)(v19 + v7) + v8, v9 >> 3, v19) /* likely */;
                    }
                    v21 = v3 + 1;
                    v5 = v3;
                    v3 = v21;
                } while (v3 < v4);
                v1 = local_308;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v22 = a3 - 1;
            v23 = a2 + 1;
            v24 = a1->f0x20_64;
            v25 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v26 = *(uint64_u *)(v24 + (v25 & 0xfffffffffffffff8)) + (uint64_t)((uint32_t)v25 & 7) * 24;
            v27 = a2 & 0xfffffffffffffff8;
            v28 = (uint64_t)((uint32_t)a2 & 7) * 24;
            v29 = v28 + *(uint64_u *)(v27 + v24);
            v30 = *(uint128_u *)v29;
            v31 = (void *)(v29 + 16);
            v32 = *(uint64_u *)v31;
            *(uint128_u *)v29 = *(uint128_u *)v26;
            v33 = (void *)(v26 + 16);
            *(uint64_u *)v31 = *(uint64_u *)v33;
            *(uint128_u *)v26 = v30;
            *(uint64_u *)v33 = v32;
            v34 = a1->f0x20_64;
            v35 = v23 & 0xfffffffffffffff8;
            local_2f8 = v35;
            v36 = (uint64_t)((uint32_t)v23 & 7) * 24;
            v37 = *(uint64_u *)(v35 + v34) + v36;
            local_2f0 = v36;
            v38 = (uint64_t)v22 & 0xfffffffffffffff8;
            v39 = *(uint64_u *)(v38 + v34);
            local_2e8 = v38;
            v40 = (uint64_t)((uint32_t)v22 & 7) * 24;
            local_308 = v40;
            v41 = a4(v39 + v40, v37, v38, v40) /* likely */;
            v42 = local_2f8;
            v43 = local_2f0;
            if ((uint8_t)v41 != 0) {
                v44 = a1->f0x20_64;
                v45 = *(uint64_u *)(v42 + v44) + v43;
                v46 = local_308 + *(uint64_u *)(local_2e8 + v44);
                v47 = *(uint128_u *)v46;
                v48 = (void *)(v46 + 16);
                v49 = *(uint64_u *)v48;
                *(uint128_u *)v46 = *(uint128_u *)v45;
                v50 = (void *)(v45 + 16);
                *(uint64_u *)v48 = *(uint64_u *)v50;
                *(uint128_u *)v45 = v47;
                *(uint64_u *)v50 = v49;
            }
            v51 = a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v27 + v51) + v28, *(uint64_u *)(v42 + v51) + v43, v42, v43) /* likely */ != 0) {
                v52 = a1->f0x20_64;
                v53 = local_2f0 + *(uint64_u *)(v52 + local_2f8);
                v54 = v28 + *(uint64_u *)(v27 + v52);
                v55 = *(uint128_u *)v54;
                v56 = (void *)(v54 + 16);
                v57 = *(uint64_u *)v56;
                *(uint128_u *)v54 = *(uint128_u *)v53;
                v58 = (void *)(v53 + 16);
                *(uint64_u *)v56 = *(uint64_u *)v58;
                *(uint128_u *)v53 = v55;
                *(uint64_u *)v58 = v57;
            }
            v59 = a1->f0x20_64;
            if ((uint8_t)a4(local_308 + *(uint64_u *)(local_2e8 + v59), *(uint64_u *)(v59 + v27) + v28) /* likely */ != 0) {
                v60 = a1->f0x20_64;
                v61 = *(uint64_u *)(v60 + v27) + v28;
                v62 = local_308 + *(uint64_u *)(local_2e8 + v60);
                v63 = *(uint128_u *)v62;
                v64 = (void *)(v62 + 16);
                v65 = *(uint64_u *)v64;
                *(uint128_u *)v62 = *(uint128_u *)v61;
                v66 = (void *)(v61 + 16);
                *(uint64_u *)v64 = *(uint64_u *)v66;
                *(uint128_u *)v61 = v63;
                *(uint64_u *)v66 = v65;
            }
            for (;;) {
                v67 = a1->f0x20_64;
                v23 = v23 + 1;
                v68 = v23 & 0xfffffffffffffff8;
                v69 = (uint64_t)((uint32_t)v23 & 7) * 24;
                if ((uint8_t)a4(*(uint64_u *)(v67 + v68) + v69, *(uint64_u *)(v67 + v27) + v28, v23 >> 3, v67) /* likely */ != 0) continue;
                do {
                    v70 = a1->f0x20_64;
                    v22 = v22 - 1;
                    v71 = (uint64_t)v22 & 0xfffffffffffffff8;
                    v72 = (uint64_t)((uint32_t)v22 & 7) * 24;
                } while ((uint8_t)a4(*(uint64_u *)(v70 + v27) + v28, *(uint64_u *)(v70 + v71) + v72, v70) /* likely */ != 0);
                v73 = a1->f0x20_64;
                v74 = *(ptr_u *)(v73 + v71);
                if ((int64_t)v23 > v22) break;
                v75 = v74 + v72;
                v76 = *(uint64_u *)(v73 + v68) + v69;
                v77 = *(uint128_u *)v76;
                v78 = (void *)(v76 + 16);
                v79 = *(uint64_u *)v78;
                *(uint128_u *)v76 = *(uint128_u *)v75;
                v80 = v75 + 16;
                *(uint64_u *)v78 = *(uint64_u *)v80;
                *(uint128_u *)v75 = v77;
                *(uint64_u *)v80 = v79;
            }
            v81 = v74 + v72;
            a3 = local_300;
            v82 = v28 + *(uint64_u *)(v73 + v27);
            v83 = *(uint128_u *)v82;
            v84 = (void *)(v82 + 16);
            v85 = *(uint64_u *)v84;
            *(uint128_u *)v82 = *(uint128_u *)v81;
            v86 = v81 + 16;
            *(uint64_u *)v84 = *(uint64_u *)v86;
            *(uint128_u *)v81 = v83;
            *(uint64_u *)v86 = v85;
            if ((int64_t)(v22 - a2) <= (int64_t)(a3 - v23)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v23;
                local_300 = v22;
                a3 = v22;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v22;
                v1 = v1 + 16;
                a2 = v23;
            }
        }
    }
    return;
}
