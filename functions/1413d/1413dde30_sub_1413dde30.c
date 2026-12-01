/* sub_1413dde30 @ 0x1413dde30
 * 1079 bytes, 53 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ddefc sub_1413ddad0
 *   0x1413ddf42 sub_1413dad60
 *   0x1413ddfa0 (indirect)
 *   0x1413ddfb9 (indirect)
 *   0x1413ddfd0 memset (import)
 *   0x1413de038 (indirect)
 *   0x1413de051 (indirect)
 *   0x1413de068 memset (import)
 *   0x1413de162 sub_1413dad60
 *   0x1413de1bf (indirect)
 *   0x1413de1d8 (indirect)
 *   0x1413de1ef memset (import)
 *   0x1413de255 (indirect)
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413dde30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413dde30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dde30_1) == 800, "");

struct s_1413dde30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[65];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dde30_0) == 130, "");

// 0x1413dde30 sub_1413dde30 (1079 bytes)
// likely: that there is no result (heuristic)
void sub_1413dde30(struct s_1413dde30_0 *a1, struct s_1413dde30_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v15, *v17, *v18, *v19, *v20, *v24, *v30, *v42, *v44, *v50, *v51, *v52;
    uint64_t v2, v6, v7, v8, v10, v11, v12, v13, v14, v21, v22, v31, v32, v34, v35, v38, v39, v40, v41,
        v53, v54, v56;
    uint32_t v4, v9, v23, v25, v26, v27, v28, v29, v33, v36, v37, v45, v46, v47, v48, v49, v55;
    bool v5;
    uint128_t v16, v43;
    uint64_t local_88;
    uint8_t local_80[20];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a4 <= a3) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_14251f348;
    local_60 = (uint64_t)&local_68[4];
    v2 = a3 * 24;
    v3 = (void *)a2->f0x318_64;
    *(uint64_u *)local_68 = 32;
    local_58 = (uint64_t)v1;
    local_88 = v2;
    v4 = *(uint32_u *)(v3 + v2 + 4);
    shadow_2 = v4;
    v5 = a3 >= a4;
    if (v5) {
        v6 = (uint64_t)&local_68[4];
    } else {
        v7 = a4 - a3;
        v8 = 32;
        v6 = (uint64_t)&local_68[4];
        v9 = v4;
        v10 = v7;
        do {
            v11 = a2->f0x318_64 + v2;
            if (*(uint32_u *)(v11 + 8) != *(uint32_u *)(v11 + 12)) {
                if ((uint32_t)v8 == 0 || (*(uint32_u *)v6 & 1) == 0) {
                    sub_1413ddad0(a1, a2, a3, a4, local_80);
                    *(uint32_u *)local_80 = v9;
                    *(uint64_u *)&local_80[12] = 0;
                    v12 = a1->f0x30_64 + 1;
                    if (v12 >= a1->f0x30_64) {
                        if (v12 > a1->f0x38_64) {
                            v13 = (v12 >> 2) + v12;
                            sub_1413dad60((void *)a1 + 40, (void *)a1 + 40, v13);
                        }
                    } else if (v12 < a1->f0x38_64 >> 1) {
                        v14 = v12;
                        sub_1413dad60((void *)a1 + 40, (void *)a1 + 40, v14);
                    }
                    v15 = (void *)a1->f0x28_64;
                    v16 = *(uint128_u *)local_80;
                    a1->f0x30_64 = v12;
                    v17 = v15 + v12 * 20;
                    *(uint128_u *)(v17 - 20) = v16;
                    *(uint32_u *)(v17 - 4) = 0;
                    if (*(uint32_u *)local_68 == 0) {
                        v18 = (void *)local_58;
                        v19 = (void *)local_60;
                        v20 = *(ptr_u *)v18;
                        if ((void *)v19 != &local_68[4]) {
                            v21 = VTCALL(v20, 11)(v18, v19, 4) /* likely */;
                            local_60 = v21;
                        } else {
                            v22 = VTCALL(v20, 10)(v18, 4, 0) /* likely */;
                            v23 = *(uint32_u *)&local_68[4];
                            local_60 = v22;
                            *(uint32_u *)v22 = v23;
                            v21 = local_60;
                        }
                        memset(v21, 0, 4) /* likely */;
                        *(uint32_u *)local_68 = 32;
                    }
                    v24 = (void *)local_60;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 1;
                    v8 = *(uint32_u *)local_68;
                    v1 = (void *)local_58;
                    v6 = local_60;
                }
            }
            v25 = *(uint32_u *)(v2 + a2->f0x318_64 + 16);
            if (v25 == 0) goto continue_b27;
            if (v25 >= (uint32_t)v8) {
                v26 = (uint32_t)(v8 + 31) >> 5;
                v27 = (v25 + 32) >> 5;
                v28 = v26 << 1;
                v29 = v27 >= v28 ? v27 : v28;
                if (v29 > v26) {
                    v30 = *(ptr_u *)v1;
                    if (v6 != (uint64_t)&local_68[4]) {
                        v31 = VTCALL(v30, 11)(v1, v6, (uint64_t)v29 << 2) /* likely */;
                        local_60 = v31;
                    } else {
                        v32 = VTCALL(v30, 10)(v1, (uint64_t)v29 << 2, 0) /* likely */;
                        v33 = *(uint32_u *)&local_68[4];
                        local_60 = v32;
                        *(uint32_u *)v32 = v33;
                        v31 = local_60;
                    }
                    memset(v31 + ((uint64_t)v26 << 2), 0, (uint64_t)(v29 - v26) << 2) /* likely */;
                    v6 = local_60;
                    *(uint32_u *)local_68 = v29 << 5;
                }
                a2 = (struct s_1413dde30_1 *)shadow_1;
            }
            v34 = v6 + ((uint64_t)v25 >> 5 << 2);
            *(uint32_u *)v34 = *(uint32_u *)v34 | shl32(1, (uint8_t)(v25 & 0x1f));
            v8 = *(uint32_u *)local_68;
            v6 = local_60;
            v1 = (void *)local_58;
        continue_b27:
            a1 = (struct s_1413dde30_0 *)shadow_0;
            v9 = shadow_2;
            v2 = v2 + 24;
            v10 = v10 - 1;
        } while (v10 != 0);
        v35 = local_88;
        if (!v5) {
            do {
                v36 = *(uint32_u *)(a2->f0x318_64 + v35 + 16);
                if (v36 == 0 || v36 >= (uint32_t)v8) goto continue_b46;
                v37 = shl32(1, (uint8_t)(v36 & 0x1f));
                v38 = (uint64_t)v36 >> 5 << 2;
                if ((*(uint32_u *)(v38 + v6) & v37) == 0) goto continue_b46;
                *(uint32_u *)local_80 = v9;
                v39 = a1->f0x30_64 + 1;
                *(uint32_u *)&local_80[8] = 1;
                *(uint32_u *)&local_80[4] = 0;
                *(uint32_u *)&local_80[12] = v36;
                if (v39 >= a1->f0x30_64) {
                    if (v39 > a1->f0x38_64) {
                        v40 = (v39 >> 2) + v39;
                        sub_1413dad60((void *)a1 + 40, (void *)a1 + 40, v40);
                    }
                } else if (v39 < a1->f0x38_64 >> 1) {
                    v41 = v39;
                    sub_1413dad60((void *)a1 + 40, (void *)a1 + 40, v41);
                }
                v42 = (void *)a1->f0x28_64;
                v43 = *(uint128_u *)local_80;
                a1->f0x30_64 = v39;
                v44 = v42 + v39 * 20;
                *(uint128_u *)(v44 - 20) = v43;
                *(uint32_u *)(v44 - 4) = 0;
                v45 = *(uint32_u *)local_68;
                if (v36 >= v45) {
                    v46 = (v45 + 31) >> 5;
                    v47 = (v36 + 32) >> 5;
                    v48 = v46 << 1;
                    v49 = v47 >= v48 ? v47 : v48;
                    if (v49 > v46) {
                        v50 = (void *)local_58;
                        v51 = (void *)local_60;
                        v52 = *(ptr_u *)v50;
                        if ((void *)v51 != &local_68[4]) {
                            v53 = VTCALL(v52, 11)(v50, v51, (uint64_t)v49 << 2) /* likely */;
                            local_60 = v53;
                        } else {
                            v54 = VTCALL(v52, 10)(v50, (uint64_t)v49 << 2, 0) /* likely */;
                            v55 = *(uint32_u *)&local_68[4];
                            local_60 = v54;
                            *(uint32_u *)v54 = v55;
                            v53 = local_60;
                        }
                        memset(v53 + ((uint64_t)v46 << 2), 0, (uint64_t)(v49 - v46) << 2) /* likely */;
                        *(uint32_u *)local_68 = v49 << 5;
                    }
                }
                a1 = (struct s_1413dde30_0 *)shadow_0;
                v56 = v38 + local_60;
                *(uint32_u *)v56 = *(uint32_u *)v56 & ~v37;
                v1 = (void *)local_58;
                v6 = local_60;
                v8 = *(uint32_u *)local_68;
                a1->f0x81_8 = 1;
            continue_b46:
                a2 = (struct s_1413dde30_1 *)shadow_1;
                v35 = v35 + 24;
                v9 = shadow_2;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    }
    if (v6 != (uint64_t)&local_68[4]) {
        VCALL(v1, 12)(v1, v6) /* likely */;
    }
    return;
}
