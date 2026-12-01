/* sub_14141daf0 @ 0x14141daf0
 * 1086 bytes, 29 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141dc0d (indirect)
 *   0x14141dc57 (indirect)
 *   0x14141dca2 (indirect)
 *   0x14141dcf3 (indirect)
 *   0x14141dd23 (indirect)
 *   0x14141de2c (indirect)
 *   0x14141deaf (indirect)
 *   0x14141df1d __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14141daf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14141daf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14141daf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141daf0_0) == 40, "");

// 0x14141daf0 sub_14141daf0 (1086 bytes)
// likely: the result (heuristic)
uint64_t sub_14141daf0(struct s_14141daf0_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v2, v6, v8, v9, v10, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v49, v50, v53, v54, v56, v57, v59,
        v60, v63, v64;
    int64_t v3, v4, v5, v18;
    void *v7, *v11, *v16, *v24, *v29, *v42, *v43, *v47, *v48, *v52, *v55, *v58, *v62;
    uint128_t v15, v28, v41, v46, v51, v61, v65;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];

    local_300 = a3;
    v1 = a3 - a2;
    if (v1 < 2) {
        return v1;
    }
    v2 = (uint64_t)local_2d8;
    for (;;) {
        local_308 = v2;
        v3 = a3 - a2;
        if (v3 < 10) {
            v4 = a2 + 1;
            if (v4 < a3) {
                v5 = local_300;
                v6 = a2;
                do {
                    v7 = (void *)a1->f0x20_64;
                    v8 = v6 >> 4 << 3;
                    v9 = (uint64_t)((uint32_t)v6 & 0xf) << 4;
                    v10 = v6 + 1;
                    if ((uint8_t)a4(((uint64_t)((uint32_t)v10 & 0xf) << 4) + *(uint64_u *)(v7 + (v10 >> 4 << 3)), *(uint64_u *)(v7 + v8) + v9, v7) /* likely */ == 0) goto continue_b23;
                    for (;;) {
                        v11 = (void *)a1->f0x20_64;
                        v12 = ((uint64_t)((uint32_t)v10 & 0xf) << 4) + *(uint64_u *)(v11 + (v10 >> 4 << 3));
                        v13 = v10 - 1;
                        v14 = *(uint64_u *)(v11 + v8) + v9;
                        v15 = *(uint128_u *)v12;
                        *(uint128_u *)v12 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v15;
                        if (v13 == a2) break;
                        v16 = (void *)a1->f0x20_64;
                        v17 = v10 - 2;
                        v8 = v17 >> 4 << 3;
                        v9 = (uint64_t)((uint32_t)v17 & 0xf) << 4;
                        if ((uint8_t)a4(((uint64_t)((uint32_t)v13 & 0xf) << 4) + *(uint64_u *)(v16 + (v13 >> 4 << 3)), *(uint64_u *)(v16 + v8) + v9, v16) /* likely */ != 0) {
                            v10 = v13;
                        } else {
                            break;
                        }
                    }
                continue_b23:
                    v18 = v4 + 1;
                    v6 = v4;
                    v4 = v18;
                } while (v4 < v5);
                v2 = local_308;
            }
            if (v2 <= (uint64_t)local_2d8) {
                v1 = (uint64_t)local_2d8;
                break;
            }
            a3 = *(uint64_u *)(v2 - 8);
            v2 = v2 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v2;
        } else {
            v19 = a3 - 1;
            v20 = a2 + 1;
            v21 = (uint64_t)((uint32_t)a2 & 0xf) << 4;
            v22 = (uint64_t)((uint32_t)v19 & 0xf) << 4;
            v23 = ((v3 - (v3 >> 63)) >> 1) + a2;
            local_308 = v22;
            v24 = (void *)a1->f0x20_64;
            v25 = ((uint64_t)((uint32_t)v23 & 0xf) << 4) + *(uint64_u *)(v24 + (v23 >> 4 << 3));
            v26 = a2 >> 4 << 3;
            v27 = v21 + *(uint64_u *)(v24 + v26);
            v28 = *(uint128_u *)v27;
            *(uint128_u *)v27 = *(uint128_u *)v25;
            *(uint128_u *)v25 = v28;
            v29 = (void *)a1->f0x20_64;
            v30 = (uint64_t)((uint32_t)v20 & 0xf) << 4;
            local_2f0 = v30;
            v31 = v20 >> 4 << 3;
            local_2f8 = v31;
            v32 = v30 + *(uint64_u *)(v29 + v31);
            v33 = v19 >> 4 << 3;
            v34 = *(uint64_u *)(v29 + v33) + v22;
            local_2e8 = v33;
            v35 = a4(v34, v32, v22) /* likely */;
            v36 = local_2f8;
            v37 = local_2f0;
            if ((uint8_t)v35 != 0) {
                v38 = a1->f0x20_64;
                v39 = *(uint64_u *)(v36 + v38) + v37;
                v40 = local_308 + *(uint64_u *)(local_2e8 + v38);
                v41 = *(uint128_u *)v40;
                *(uint128_u *)v40 = *(uint128_u *)v39;
                *(uint128_u *)v39 = v41;
            }
            v42 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v42 + v26) + v21, *(uint64_u *)(v42 + v36) + v37, v37, v36) /* likely */ != 0) {
                v43 = (void *)a1->f0x20_64;
                v44 = local_2f0 + *(uint64_u *)(v43 + local_2f8);
                v45 = v21 + *(uint64_u *)(v43 + v26);
                v46 = *(uint128_u *)v45;
                *(uint128_u *)v45 = *(uint128_u *)v44;
                *(uint128_u *)v44 = v46;
            }
            v47 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(local_308 + *(uint64_u *)(v47 + local_2e8), *(uint64_u *)(v47 + v26) + v21) /* likely */ != 0) {
                v48 = (void *)a1->f0x20_64;
                v49 = *(uint64_u *)(v48 + v26) + v21;
                v50 = local_308 + *(uint64_u *)(v48 + local_2e8);
                v51 = *(uint128_u *)v50;
                *(uint128_u *)v50 = *(uint128_u *)v49;
                *(uint128_u *)v49 = v51;
            }
            for (;;) {
                v52 = (void *)a1->f0x20_64;
                v20 = v20 + 1;
                v53 = (uint64_t)((uint32_t)v20 & 0xf) << 4;
                v54 = v20 >> 4 << 3;
                if ((uint8_t)a4(v53 + *(uint64_u *)(v52 + v54), *(uint64_u *)(v52 + v26) + v21, v52) /* likely */ != 0) continue;
                do {
                    v55 = (void *)a1->f0x20_64;
                    v19 = v19 - 1;
                    v56 = (uint64_t)((uint32_t)v19 & 0xf) << 4;
                    v57 = v19 >> 4 << 3;
                } while ((uint8_t)a4(*(uint64_u *)(v55 + v26) + v21, v56 + *(uint64_u *)(v55 + v57)) /* likely */ != 0);
                if ((int64_t)v20 > (int64_t)v19) break;
                v58 = (void *)a1->f0x20_64;
                v59 = v56 + *(uint64_u *)(v58 + v57);
                v60 = v53 + *(uint64_u *)(v58 + v54);
                v61 = *(uint128_u *)v60;
                *(uint128_u *)v60 = *(uint128_u *)v59;
                *(uint128_u *)v59 = v61;
            }
            v62 = (void *)a1->f0x20_64;
            a3 = local_300;
            v63 = v56 + *(uint64_u *)(v62 + v57);
            v64 = v21 + *(uint64_u *)(v62 + v26);
            v65 = *(uint128_u *)v64;
            *(uint128_u *)v64 = *(uint128_u *)v63;
            *(uint128_u *)v63 = v65;
            if ((int64_t)(v19 - a2) <= (int64_t)(a3 - v20)) {
                *(uint64_u *)(v2 + 8) = a3;
                *(uint64_u *)v2 = v20;
                local_300 = v19;
                a3 = v19;
                v2 = v2 + 16;
            } else {
                *(uint64_u *)v2 = a2;
                *(uint64_u *)(v2 + 8) = v19;
                v2 = v2 + 16;
                a2 = v20;
            }
        }
    }
    return v1;
}
