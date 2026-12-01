/* sub_14010f7b0 @ 0x14010f7b0
 * 985 bytes, 33 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010fb90, unwind sub_14010fc80, unwind sub_14010fd70, unwind sub_14010fe60, unwind sub_14010ff50, unwind sub_14010ff70, unwind sub_14010ff90, unwind sub_14010ffb0
 * calls:
 *   0x14010f7ec sub_1400b0580
 *   0x14010f7fb sub_1400b21d0
 *   0x14010f80e sub_1400b41f0
 *   0x14010f81d sub_1400b21d0
 *   0x14010f82c sub_1400b03f0
 *   0x14010f901 free (import)
 *   0x14010f9d1 free (import)
 *   0x14010faa1 free (import)
 *   0x14010fb71 free (import)
 * structure: 20 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_14010f7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b03f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_3; /* likely: accessed elsewhere (types.h) */

// 0x14010f7b0 sub_14010f7b0 (985 bytes)
// likely: the result (heuristic)
struct s_1400b03f0_1 *sub_14010f7b0(struct s_1400b03f0_1 *a1, struct class_141fff7e0 *a2, struct s_1400b21d0_0 *a3, struct class_141fff7e0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1400b21d0_0 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v27, v28,
        v29, v30, v32, v33, v34, v37, v38, v39, v40;
    void *v5, *v6, *v11, *v15, *v16, *v21, *v25, *v26, *v31, *v35, *v36, *v41;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_1400b21d0_0 *)a6;
    sub_1400b0580(a4, &local_f8, a2);
    sub_1400b21d0(v1, &local_68, &local_f8);
    sub_1400b41f0(&local_68, &local_98, a5);
    sub_1400b21d0(a3, &local_c8, &local_98);
    sub_1400b03f0(&local_c8, a1, a2);
    local_c8 = (uint64_t)&g_141fff7e0;
    v2 = local_b8;
    v3 = local_b0;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_a8;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    local_98 = (uint64_t)&g_141fff7e0;
    v12 = local_88;
    v13 = local_80;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_78;
    if (v14 != 0) {
        v16 = v15 + (v14 << 3);
        v17 = v14 & 7;
        if (v17 == 0) {
            v18 = v14;
        } else {
            v19 = 0;
            do {
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v19 = v19 + 1;
            } while (v17 != v19);
            v18 = v14 - v19;
        }
        if (v14 - 1 >= 7) {
            v20 = 0;
            do {
                v21 = v16 + (v20 << 3);
                *(uint64_u *)(v21 - 8) = 0;
                *(uint64_u *)(v21 - 16) = 0;
                *(uint64_u *)(v21 - 24) = 0;
                *(uint64_u *)(v21 - 32) = 0;
                *(uint64_u *)(v21 - 40) = 0;
                *(uint64_u *)(v21 - 48) = 0;
                *(uint64_u *)(v21 - 56) = 0;
                *(uint64_u *)(v21 - 64) = 0;
                v20 = v20 - 8;
            } while (-v18 != v20);
        }
    }
    free(v15) /* likely */;
    local_68 = (uint64_t)&g_141fff7e0;
    v22 = local_58;
    v23 = local_50;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_48;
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
    local_f8 = (uint64_t)&g_141fff7e0;
    v32 = local_e8;
    v33 = local_e0;
    v34 = v32 < v33 ? v32 : v33;
    v35 = (void *)local_d8;
    if (v34 == 0) {
        free(v35) /* likely */;
        return a1;
    }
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
    free(v35) /* likely */;
    return a1;
}
