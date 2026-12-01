/* sub_14013d0d0 @ 0x14013d0d0
 * 1177 bytes, 41 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013d570, unwind sub_14013d7d0, unwind sub_14013d970, unwind sub_14013d990, unwind sub_14013d9b0, unwind sub_14013d9d0, unwind sub_14013d9f0
 * calls:
 *   0x14013d13a sub_1400ed840
 *   0x14013d146 class_142002550::vf16
 *   0x14013d151 sub_1401382e0
 *   0x14013d231 free (import)
 *   0x14013d301 free (import)
 *   0x14013d3c1 free (import)
 *   0x14013d491 free (import)
 *   0x14013d551 free (import)
 * structure: 25 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 *   0x142002550 g_142002550 stored
 *   0x1420027b0 g_1420027b0 stored
 * interface:
 *   signature: i64@rax sub_14013d0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013d0d0 sub_14013d0d0 (1177 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013d0d0(struct s_1401382e0_1 *a1, struct s_1401382e0_0 *a2, struct s_1401382e0_1 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39, v41, v42, v43, v46, v47, v48, v49;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v34, *v35, *v40, *v44, *v45, *v50;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    local_88 = (uint64_t)&g_1420027b0;
    local_80 = (uint64_t)&local_90;
    local_70 = 0x1fffffffffffffff;
    *(uint128_u *)local_68 = 0;
    local_90 = (uint64_t)&g_142002480;
    local_50 = 0x1fffffffffffffff;
    *(uint128_u *)local_48 = 0;
    sub_1400ed840(&local_120, &local_90, a3);
    sub_1401382e0(a2, class_142002550__vf16((struct class_142002550 *)&local_120, a1));
    local_120 = (uint64_t)&g_142002550;
    v1 = local_a8;
    v2 = local_a0;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_98;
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
    local_108 = (uint64_t)&g_142002480;
    v11 = local_c8;
    v12 = local_c0;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)local_b8;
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
    v21 = local_e8;
    v22 = local_e0;
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)local_d8;
    if (v23 != 0) {
        v25 = v24 + (v23 << 3);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 8;
                *(uint64_u *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + (v29 << 3);
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                *(uint64_u *)(v30 - 64) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
    }
    free(v24) /* likely */;
    local_90 = (uint64_t)&g_142002480;
    v31 = local_50;
    v32 = *(uint64_u *)local_48;
    v33 = v31 < v32 ? v31 : v32;
    v34 = *(ptr_u *)&local_48[8];
    if (v33 != 0) {
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 8;
                *(uint64_u *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + (v39 << 3);
                *(uint64_u *)(v40 - 8) = 0;
                *(uint64_u *)(v40 - 16) = 0;
                *(uint64_u *)(v40 - 24) = 0;
                *(uint64_u *)(v40 - 32) = 0;
                *(uint64_u *)(v40 - 40) = 0;
                *(uint64_u *)(v40 - 48) = 0;
                *(uint64_u *)(v40 - 56) = 0;
                *(uint64_u *)(v40 - 64) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    v41 = local_70;
    v42 = *(uint64_u *)local_68;
    v43 = v41 < v42 ? v41 : v42;
    v44 = *(ptr_u *)&local_68[8];
    if (v43 == 0) {
        free(v44) /* likely */;
        return a2;
    }
    v45 = v44 + (v43 << 3);
    v46 = v43 & 7;
    if (v46 == 0) {
        v47 = v43;
    } else {
        v48 = 0;
        do {
            v45 = v45 - 8;
            *(uint64_u *)v45 = 0;
            v48 = v48 + 1;
        } while (v46 != v48);
        v47 = v43 - v48;
    }
    if (v43 - 1 >= 7) {
        v49 = 0;
        do {
            v50 = v45 + (v49 << 3);
            *(uint64_u *)(v50 - 8) = 0;
            *(uint64_u *)(v50 - 16) = 0;
            *(uint64_u *)(v50 - 24) = 0;
            *(uint64_u *)(v50 - 32) = 0;
            *(uint64_u *)(v50 - 40) = 0;
            *(uint64_u *)(v50 - 48) = 0;
            *(uint64_u *)(v50 - 56) = 0;
            *(uint64_u *)(v50 - 64) = 0;
            v49 = v49 - 8;
        } while (-v47 != v49);
    }
    free(v44) /* likely */;
    return a2;
}
