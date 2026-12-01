/* sub_14011f380 @ 0x14011f380
 * 1677 bytes, 57 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14011fa10, unwind sub_14011fb00, unwind sub_14011fbf0, unwind sub_14011fce0, unwind sub_14011fdd0, unwind sub_14011fec0, unwind sub_14011ffb0, unwind sub_1401200a0 (+6)
 * calls:
 *   0x14011f3be class_141fff7e0::class_141fff7e0 (4)
 *   0x14011f3cd sub_1400b0580
 *   0x14011f3e1 sub_1400b66d0
 *   0x14011f4b1 free (import)
 *   0x14011f581 free (import)
 *   0x14011f58f class_141fff7e0::class_141fff7e0 (4)
 *   0x14011f5a6 sub_1400b0580
 *   0x14011f5b6 sub_1400b66d0
 *   0x14011f681 free (import)
 *   0x14011f751 free (import)
 *   0x14011f763 sub_1400b66d0
 *   0x14011f786 sub_14011e6f0
 *   0x14011f851 free (import)
 *   0x14011f921 free (import)
 *   0x14011f9f1 free (import)
 * structure: 35 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_14011f380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b0580_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b66d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b03f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

// 0x14011f380 sub_14011f380 (1677 bytes)
// likely: the result (heuristic)
struct s_1400b03f0_1 *sub_14011f380(struct s_1400b03f0_1 *a1, uint64_t a2, struct s_1400b66d0_0 *a3, struct s_1400b0580_0 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v27, v28, v29,
        v30, v32, v33, v34, v37, v38, v39, v40, v42, v43, v44, v47, v48, v49, v50, v52, v53, v54, v57,
        v58, v59, v60, v62, v63, v64, v67, v68, v69, v70;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v25, *v26, *v31, *v35, *v36, *v41, *v45, *v46, *v51, *v55,
        *v56, *v61, *v65, *v66, *v71;
    struct s_1400b0580_0 *v21;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 1);
    sub_1400b0580(a4, &local_a8, &local_78);
    local_b0 = a2;
    sub_1400b66d0(a3, &local_110, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v1 = local_98;
    v2 = local_90;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_88;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v11 = local_68;
    v12 = local_60;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)local_58;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e0, 1);
    v21 = (struct s_1400b0580_0 *)a5;
    sub_1400b0580(v21, &local_78, &local_e0);
    sub_1400b66d0(a3, &local_a8, &local_78);
    local_78 = (uint64_t)&g_141fff7e0;
    v22 = local_68;
    v23 = local_60;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_58;
    if (v24 != 0) {
        v26 = v25 + (v24 << 3);
        v27 = v24 & 7;
        if (v27 == 0) {
            v28 = v24;
        } else {
            v29 = 0;
            do {
                v26 = v26 - 8;
                *(uint64_u *)v26 = 0;
                v29 = v29 + 1;
            } while (v27 != v29);
            v28 = v24 - v29;
        }
        if (v24 - 1 >= 7) {
            v30 = 0;
            do {
                v31 = v26 + (v30 << 3);
                *(uint64_u *)(v31 - 8) = 0;
                *(uint64_u *)(v31 - 16) = 0;
                *(uint64_u *)(v31 - 24) = 0;
                *(uint64_u *)(v31 - 32) = 0;
                *(uint64_u *)(v31 - 40) = 0;
                *(uint64_u *)(v31 - 48) = 0;
                *(uint64_u *)(v31 - 56) = 0;
                *(uint64_u *)(v31 - 64) = 0;
                v30 = v30 - 8;
            } while (-v28 != v30);
        }
    }
    free(v25) /* likely */;
    local_e0 = (uint64_t)&g_141fff7e0;
    v32 = local_d0;
    v33 = local_c8;
    v34 = v32 < v33 ? v32 : v33;
    v35 = (void *)local_c0;
    if (v34 != 0) {
        v36 = v35 + (v34 << 3);
        v37 = v34 & 7;
        if (v37 == 0) {
            v38 = v34;
        } else {
            v39 = 0;
            do {
                v36 = v36 - 8;
                *(uint64_u *)v36 = 0;
                v39 = v39 + 1;
            } while (v37 != v39);
            v38 = v34 - v39;
        }
        if (v34 - 1 >= 7) {
            v40 = 0;
            do {
                v41 = v36 + (v40 << 3);
                *(uint64_u *)(v41 - 8) = 0;
                *(uint64_u *)(v41 - 16) = 0;
                *(uint64_u *)(v41 - 24) = 0;
                *(uint64_u *)(v41 - 32) = 0;
                *(uint64_u *)(v41 - 40) = 0;
                *(uint64_u *)(v41 - 48) = 0;
                *(uint64_u *)(v41 - 56) = 0;
                *(uint64_u *)(v41 - 64) = 0;
                v40 = v40 - 8;
            } while (-v38 != v40);
        }
    }
    free(v35) /* likely */;
    sub_1400b66d0(a4, &local_78, v21);
    sub_14011e6f0(a1, local_b0, &local_110, &local_a8, a4, v21, &local_78);
    local_78 = (uint64_t)&g_141fff7e0;
    v42 = local_68;
    v43 = local_60;
    v44 = v42 < v43 ? v42 : v43;
    v45 = (void *)local_58;
    if (v44 != 0) {
        v46 = v45 + (v44 << 3);
        v47 = v44 & 7;
        if (v47 == 0) {
            v48 = v44;
        } else {
            v49 = 0;
            do {
                v46 = v46 - 8;
                *(uint64_u *)v46 = 0;
                v49 = v49 + 1;
            } while (v47 != v49);
            v48 = v44 - v49;
        }
        if (v44 - 1 >= 7) {
            v50 = 0;
            do {
                v51 = v46 + (v50 << 3);
                *(uint64_u *)(v51 - 8) = 0;
                *(uint64_u *)(v51 - 16) = 0;
                *(uint64_u *)(v51 - 24) = 0;
                *(uint64_u *)(v51 - 32) = 0;
                *(uint64_u *)(v51 - 40) = 0;
                *(uint64_u *)(v51 - 48) = 0;
                *(uint64_u *)(v51 - 56) = 0;
                *(uint64_u *)(v51 - 64) = 0;
                v50 = v50 - 8;
            } while (-v48 != v50);
        }
    }
    free(v45) /* likely */;
    local_a8 = (uint64_t)&g_141fff7e0;
    v52 = local_98;
    v53 = local_90;
    v54 = v52 < v53 ? v52 : v53;
    v55 = (void *)local_88;
    if (v54 != 0) {
        v56 = v55 + (v54 << 3);
        v57 = v54 & 7;
        if (v57 == 0) {
            v58 = v54;
        } else {
            v59 = 0;
            do {
                v56 = v56 - 8;
                *(uint64_u *)v56 = 0;
                v59 = v59 + 1;
            } while (v57 != v59);
            v58 = v54 - v59;
        }
        if (v54 - 1 >= 7) {
            v60 = 0;
            do {
                v61 = v56 + (v60 << 3);
                *(uint64_u *)(v61 - 8) = 0;
                *(uint64_u *)(v61 - 16) = 0;
                *(uint64_u *)(v61 - 24) = 0;
                *(uint64_u *)(v61 - 32) = 0;
                *(uint64_u *)(v61 - 40) = 0;
                *(uint64_u *)(v61 - 48) = 0;
                *(uint64_u *)(v61 - 56) = 0;
                *(uint64_u *)(v61 - 64) = 0;
                v60 = v60 - 8;
            } while (-v58 != v60);
        }
    }
    free(v55) /* likely */;
    local_110 = (uint64_t)&g_141fff7e0;
    v62 = local_100;
    v63 = local_f8;
    v64 = v62 < v63 ? v62 : v63;
    v65 = (void *)local_f0;
    if (v64 == 0) {
        free(v65) /* likely */;
        return a1;
    }
    v66 = v65 + (v64 << 3);
    v67 = v64 & 7;
    if (v67 == 0) {
        v68 = v64;
    } else {
        v69 = 0;
        do {
            v66 = v66 - 8;
            *(uint64_u *)v66 = 0;
            v69 = v69 + 1;
        } while (v67 != v69);
        v68 = v64 - v69;
    }
    if (v64 - 1 >= 7) {
        v70 = 0;
        do {
            v71 = v66 + (v70 << 3);
            *(uint64_u *)(v71 - 8) = 0;
            *(uint64_u *)(v71 - 16) = 0;
            *(uint64_u *)(v71 - 24) = 0;
            *(uint64_u *)(v71 - 32) = 0;
            *(uint64_u *)(v71 - 40) = 0;
            *(uint64_u *)(v71 - 48) = 0;
            *(uint64_u *)(v71 - 56) = 0;
            *(uint64_u *)(v71 - 64) = 0;
            v70 = v70 - 8;
        } while (-v68 != v70);
    }
    free(v65) /* likely */;
    return a1;
}
