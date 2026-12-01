/* sub_14010c180 @ 0x14010c180
 * 1459 bytes, 55 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010c740, unwind sub_14010c830, unwind sub_14010c920, unwind sub_14010ca10, unwind sub_14010cb00, unwind sub_14010cbf0, unwind sub_14010cc20, unwind sub_14010cc50 (+2)
 * calls:
 *   0x14010c263 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010c272 sub_1400b21d0
 *   0x14010c27e sub_1400a8ed0
 *   0x14010c351 free (import)
 *   0x14010c421 free (import)
 *   0x14010c42d sub_1400b4cb0
 *   0x14010c44e class_141fff7e0::class_141fff7e0 (4)
 *   0x14010c45d sub_1400b21d0
 *   0x14010c46d sub_1400b03f0
 *   0x14010c479 sub_1400a1ae0
 *   0x14010c551 free (import)
 *   0x14010c621 free (import)
 *   0x14010c6f1 free (import)
 *   0x14010c710 sub_14010ad00
 *   0x14010c71b sub_14010c180
 * structure: 30 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff7e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14010c180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xb8_64 */

// 0x14010c180 sub_14010c180 (1459 bytes)
// likely: the result (heuristic)
uint64_t sub_14010c180(struct class_141fff7e0 *this, struct s_1400a1ae0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v16, v17, v18, v19, v22, v23, v24, v25, v27, v28, v29,
        v32, v33, v34, v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v50, v51, v54, v55, v56,
        v57, v59, v60, v61, v64, v65, v66, v67;
    void *v6, *v11, *v13, *v20, *v21, *v26, *v30, *v31, *v36, *v40, *v41, *v46, *v52, *v53, *v58, *v62,
        *v63, *v68;
    uint32_t v7, v10;
    bool v15;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = this->f0x98_64;
    v2 = this->f0xa0_64;
    v3 = this->f0xb8_64;
    v4 = v3 >> 5;
    v5 = (int64_t)v3 > -1 ? v4 : v4 + 0xf800000000000000;
    v6 = (void *)(v2 + (v5 << 2));
    v7 = (uint32_t)v3 & 0x1f;
    v8 = v1 >> 5;
    v9 = (int64_t)v1 > -1 ? v8 : v8 | 0xf800000000000000;
    v10 = (uint32_t)v1 & 0x1f;
    if (v10 != v7 || v9 != v5) {
        v11 = (void *)(v2 + (v9 << 2));
        v12 = v10;
        v13 = v11;
        for (;;) {
            if (!((*(uint32_u *)v11 >> ((uint32_t)v12 & 0x1f)) & 1)) break;
            v14 = (uint64_t)v11 + 4;
            v15 = v12 > 30;
            v12 = v15 ? 0 : v12 + 1;
            v13 = (void *)(v15 ? v14 : (uint64_t)v13);
            v11 = (void *)(v15 ? v14 : (uint64_t)v11);
            if (v12 == v7 && v11 == v6) {
                v12 = v7;
                break;
            }
        }
        v6 = v13;
    } else {
        v12 = v7;
    }
    v16 = v12 + (((uint64_t)v6 - v2) << 3);
    this->f0x98_64 = v16;
    if (v16 != v3) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d0, (uint32_t)v16);
        sub_1400b21d0(&local_d0, &local_a0, (void *)this + 96);
        sub_1400b03f0(this, &local_70, &local_a0);
        sub_1400a1ae0(a2, &local_70);
        local_70 = (uint64_t)&g_141fff7e0;
        v17 = local_60;
        v18 = local_58;
        v19 = v17 < v18 ? v17 : v18;
        v20 = (void *)local_50;
        if (v19 != 0) {
            v21 = v20 + (v19 << 3);
            v22 = v19 & 7;
            if (v22 == 0) {
                v23 = v19;
            } else {
                v24 = 0;
                do {
                    v21 = v21 - 8;
                    *(uint64_u *)v21 = 0;
                    v24 = v24 + 1;
                } while (v22 != v24);
                v23 = v19 - v24;
            }
            if (v19 - 1 >= 7) {
                v25 = 0;
                do {
                    v26 = v21 + (v25 << 3);
                    *(uint64_u *)(v26 - 8) = 0;
                    *(uint64_u *)(v26 - 16) = 0;
                    *(uint64_u *)(v26 - 24) = 0;
                    *(uint64_u *)(v26 - 32) = 0;
                    *(uint64_u *)(v26 - 40) = 0;
                    *(uint64_u *)(v26 - 48) = 0;
                    *(uint64_u *)(v26 - 56) = 0;
                    *(uint64_u *)(v26 - 64) = 0;
                    v25 = v25 - 8;
                } while (-v23 != v25);
            }
        }
        free(v20) /* likely */;
        local_a0 = (uint64_t)&g_141fff7e0;
        v27 = local_90;
        v28 = local_88;
        v29 = v27 < v28 ? v27 : v28;
        v30 = (void *)local_80;
        if (v29 != 0) {
            v31 = v30 + (v29 << 3);
            v32 = v29 & 7;
            if (v32 == 0) {
                v33 = v29;
            } else {
                v34 = 0;
                do {
                    v31 = v31 - 8;
                    *(uint64_u *)v31 = 0;
                    v34 = v34 + 1;
                } while (v32 != v34);
                v33 = v29 - v34;
            }
            if (v29 - 1 >= 7) {
                v35 = 0;
                do {
                    v36 = v31 + (v35 << 3);
                    *(uint64_u *)(v36 - 8) = 0;
                    *(uint64_u *)(v36 - 16) = 0;
                    *(uint64_u *)(v36 - 24) = 0;
                    *(uint64_u *)(v36 - 32) = 0;
                    *(uint64_u *)(v36 - 40) = 0;
                    *(uint64_u *)(v36 - 48) = 0;
                    *(uint64_u *)(v36 - 56) = 0;
                    *(uint64_u *)(v36 - 64) = 0;
                    v35 = v35 - 8;
                } while (-v33 != v35);
            }
        }
        free(v30) /* likely */;
        local_d0 = (uint64_t)&g_141fff7e0;
        v37 = local_c0;
        v38 = local_b8;
        v39 = v37 < v38 ? v37 : v38;
        v40 = (void *)local_b0;
        if (v39 != 0) {
            v41 = v40 + (v39 << 3);
            v42 = v39 & 7;
            if (v42 == 0) {
                v43 = v39;
            } else {
                v44 = 0;
                do {
                    v41 = v41 - 8;
                    *(uint64_u *)v41 = 0;
                    v44 = v44 + 1;
                } while (v42 != v44);
                v43 = v39 - v44;
            }
            if (v39 - 1 >= 7) {
                v45 = 0;
                do {
                    v46 = v41 + (v45 << 3);
                    *(uint64_u *)(v46 - 8) = 0;
                    *(uint64_u *)(v46 - 16) = 0;
                    *(uint64_u *)(v46 - 24) = 0;
                    *(uint64_u *)(v46 - 32) = 0;
                    *(uint64_u *)(v46 - 40) = 0;
                    *(uint64_u *)(v46 - 48) = 0;
                    *(uint64_u *)(v46 - 56) = 0;
                    *(uint64_u *)(v46 - 64) = 0;
                    v45 = v45 - 8;
                } while (-v43 != v45);
            }
        }
        v47 = free(v40) /* likely */;
        this->f0x98_64 = this->f0x98_64 + 1;
        v48 = (v47 & 0xffffffffffffff00) | 1;
    } else {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_a0, v3);
        sub_1400b21d0(&local_a0, &local_70, (void *)this + 96);
        sub_1400a8ed0(this, &local_70);
        local_70 = (uint64_t)&g_141fff7e0;
        v49 = local_60;
        v50 = local_58;
        v51 = v49 < v50 ? v49 : v50;
        v52 = (void *)local_50;
        if (v51 != 0) {
            v53 = v52 + (v51 << 3);
            v54 = v51 & 7;
            if (v54 == 0) {
                v55 = v51;
            } else {
                v56 = 0;
                do {
                    v53 = v53 - 8;
                    *(uint64_u *)v53 = 0;
                    v56 = v56 + 1;
                } while (v54 != v56);
                v55 = v51 - v56;
            }
            if (v51 - 1 >= 7) {
                v57 = 0;
                do {
                    v58 = v53 + (v57 << 3);
                    *(uint64_u *)(v58 - 8) = 0;
                    *(uint64_u *)(v58 - 16) = 0;
                    *(uint64_u *)(v58 - 24) = 0;
                    *(uint64_u *)(v58 - 32) = 0;
                    *(uint64_u *)(v58 - 40) = 0;
                    *(uint64_u *)(v58 - 48) = 0;
                    *(uint64_u *)(v58 - 56) = 0;
                    *(uint64_u *)(v58 - 64) = 0;
                    v57 = v57 - 8;
                } while (-v55 != v57);
            }
        }
        free(v52) /* likely */;
        local_a0 = (uint64_t)&g_141fff7e0;
        v59 = local_90;
        v60 = local_88;
        v61 = v59 < v60 ? v59 : v60;
        v62 = (void *)local_80;
        if (v61 != 0) {
            v63 = v62 + (v61 << 3);
            v64 = v61 & 7;
            if (v64 == 0) {
                v65 = v61;
            } else {
                v66 = 0;
                do {
                    v63 = v63 - 8;
                    *(uint64_u *)v63 = 0;
                    v66 = v66 + 1;
                } while (v64 != v66);
                v65 = v61 - v66;
            }
            if (v61 - 1 >= 7) {
                v67 = 0;
                do {
                    v68 = v63 + (v67 << 3);
                    *(uint64_u *)(v68 - 8) = 0;
                    *(uint64_u *)(v68 - 16) = 0;
                    *(uint64_u *)(v68 - 24) = 0;
                    *(uint64_u *)(v68 - 32) = 0;
                    *(uint64_u *)(v68 - 40) = 0;
                    *(uint64_u *)(v68 - 48) = 0;
                    *(uint64_u *)(v68 - 56) = 0;
                    *(uint64_u *)(v68 - 64) = 0;
                    v67 = v67 - 8;
                } while (-v65 != v67);
            }
        }
        free(v62) /* likely */;
        if ((int32_t)sub_1400b4cb0(this, (void *)this + 48) < 1) {
            this->f0x98_64 = 0;
            sub_14010ad00(this);
            v48 = sub_14010c180(this, a2) /* likely */;
        } else {
            v48 = 0;
        }
    }
    return v48;
}
