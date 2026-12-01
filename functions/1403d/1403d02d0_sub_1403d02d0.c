/* sub_1403d02d0 @ 0x1403d02d0
 * 1013 bytes, 53 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d030d sub_14038f5c0
 *   0x1403d0350 _Mtx_trylock (import)
 *   0x1403d0440 _Mtx_unlock (import)
 *   0x1403d048d (indirect)
 *   0x1403d04d6 (indirect)
 *   0x1403d0524 sub_1417096b8
 *   0x1403d0563 sub_1417096b8
 *   0x1403d0587 _Mtx_unlock (import)
 *   0x1403d059f sub_1403d7e90
 *   0x1403d05d6 (indirect)
 *   0x1403d0624 sub_1417096b8
 *   0x1403d066e _invoke_watson (import)
 *   0x1403d0684 _invoke_watson (import)
 *   0x1403d068b sub_1417096b8
 *   0x1403d06a5 sub_1417096b8
 * structure: 28 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i32@rax sub_1403d02d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d7e90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403d7e90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d02d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d02d0_32) == 96, "");

struct s_1403d02d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d02d0_33) == 16, "");

struct s_1403d02d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d02d0_34) == 257, "");

struct s_1403d02d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d02d0_35) == 12, "");

struct s_1403d02d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d02d0_36) == 12, "");

// 0x1403d02d0 sub_1403d02d0 (1013 bytes)
// likely: the result (heuristic)
int32_t sub_1403d02d0(struct s_1403d7e90_0 *a1)
{
    struct s_1403d02d0_32 *gs_base; // = gs_base at entry
    struct s_1403d02d0_33 *v1;
    uint64_t v2, v7, v11, v14, v16, v18, v20, v21, v22, v24, v25, v26, v29, v33, v35;
    uint32_t v3, v4, v23, v32;
    void *v5, *v6, *v8, *v9, *v10, *v12, *v13, *v15, *v17, *v19, *v27, *v28, *v30, *v34, *v37;
    int64_t v31, v38;
    bool v36;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    local_48 = 0;
    v1 = (struct s_1403d02d0_33 *)sub_14038f5c0(16) /* likely */;
    v1->f0x8_64 = 0;
    *(ptr_u *)local_68 = v1;
    v1->f0x0_64 = (uint64_t)local_68;
    v2 = gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3);
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1 + (uint64_t)v3 * 224;
        if ((uint32_t)_Mtx_trylock(v5) /* likely */ != 0) goto continue_b34;
        v6 = v5 + 200;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v8 = v5 + 192;
            v9 = *(ptr_u *)v8;
            v10 = v9 + v7;
            v11 = *(uint64_u *)(v5 + 184);
            v12 = *(ptr_u *)(v5 + 176);
            while (v9 != v10) {
                if (*(uint8_t *)(*(uint64_u *)(v12 + (((v11 - 1) & (uint64_t)v9) << 3)) + 256) == 0) goto L_b33;
                v9 = v9 + 1;
            }
            v13 = v5 + 168;
            if ((void *)local_68 != v13) {
                v14 = *(uint64_u *)local_68;
                v10 = *(ptr_u *)v13;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)v13 = v14;
                if (v10 != NULL) {
                    *(ptr_u *)v10 = local_68;
                }
                v15 = *(ptr_u *)v13;
                if (v15 != NULL) {
                    *(ptr_u *)v15 = v13;
                }
                v16 = *(uint64_u *)&local_68[8];
                v17 = v5 + 176;
                *(uint64_u *)&local_68[8] = *(uint64_u *)v17;
                *(uint64_u *)v17 = v16;
                v18 = *(uint64_u *)&local_68[16];
                v19 = v5 + 184;
                *(uint64_u *)&local_68[16] = *(uint64_u *)v19;
                *(uint64_u *)v19 = v18;
                v20 = *(uint64_u *)&local_68[24];
                *(uint64_u *)&local_68[24] = *(uint64_u *)v8;
                *(uint64_u *)v8 = v20;
                v21 = local_48;
                local_48 = *(uint64_u *)v6;
                *(uint64_u *)v6 = v21;
            }
            _Mtx_unlock(v5, v10) /* likely */;
            v22 = *(uint64_u *)v2 + 8;
            v23 = *(uint32_u *)v22;
            shadow_1 = v23;
            *(uint32_u *)v22 = v3;
            v24 = *(uint64_u *)&local_68[24];
            v25 = local_48;
            v26 = v25 + v24;
            if (v24 != v26) {
                do {
                    v27 = *(ptr_u *)(*(uint64_u *)&local_68[8] + (((*(uint64_u *)&local_68[16] - 1) & v24) << 3));
                    VCALL(v27, 2)(v27 + 8) /* likely */;
                    v4 = v4 + 1;
                    v24 = v24 + 1;
                } while (v24 != v26);
                v25 = local_48;
            }
            if (v25 != 0) {
                do {
                    v28 = *(ptr_u *)(*(uint64_u *)&local_68[8] + (((v25 + (*(uint64_u *)&local_68[24] - 1)) & (*(uint64_u *)&local_68[16] - 1)) << 3));
                    VCALL(v28, 0)(v28 + 8) /* likely */;
                    v29 = local_48;
                    v25 = v29 - 1;
                    local_48 = v25;
                } while (v29 != 1);
                *(uint64_u *)&local_68[24] = 0;
            }
            v30 = *(ptr_u *)&local_68[8];
            if (v30 != NULL) {
                v31 = *(uint64_u *)&local_68[16];
                if (v31 >= 1) {
                    do {
                        v31 = v31 - 1;
                        if (*(uint64_u *)(v30 + (v31 << 3)) != 0) {
                            sub_14038f780();
                            v30 = *(ptr_u *)&local_68[8];
                        }
                    } while (v31 > 0);
                    v31 = *(uint64_u *)&local_68[16];
                }
                if ((uint64_t)(v31 << 3) >= 4096) {
                    if ((uint64_t)v30 - *(uint64_u *)(v30 - 8) - 8 > 31) goto L_b50;
                }
                sub_14038f780();
                *(uint128_u *)&local_68[8] = 0;
            }
            *(uint32_u *)(*(uint64_u *)v2 + 8) = v23;
            a1 = (struct s_1403d7e90_0 *)shadow_0;
            goto continue_b34;
        }
    L_b33:
        _Mtx_unlock(v5) /* likely */;
    continue_b34:
        v32 = v3 + 1;
        if (v32 >= 6) {
            sub_1403d7e90(a1, v4);
            v33 = local_48;
            if (v33 != 0) {
                do {
                    v34 = *(ptr_u *)(*(uint64_u *)&local_68[8] + (((v33 + (*(uint64_u *)&local_68[24] - 1)) & (*(uint64_u *)&local_68[16] - 1)) << 3));
                    VCALL(v34, 0)(v34 + 8) /* likely */;
                    v35 = local_48;
                    v33 = v35 - 1;
                    local_48 = v33;
                    v36 = v35 != 1;
                    if (!v36) {
                        *(uint64_u *)&local_68[24] = 0;
                    }
                } while (v36);
            }
            v37 = *(ptr_u *)&local_68[8];
            if (v37 == NULL) break;
            v38 = *(uint64_u *)&local_68[16];
            if (v38 >= 1) {
                do {
                    v38 = v38 - 1;
                    if (*(uint64_u *)(v37 + (v38 << 3)) != 0) {
                        sub_14038f780();
                        v37 = *(ptr_u *)&local_68[8];
                    }
                } while (v38 > 0);
                v38 = *(uint64_u *)&local_68[16];
            }
            if ((uint64_t)(v38 << 3) < 4096) goto L_b51;
            if ((uint64_t)v37 - *(uint64_u *)(v37 - 8) - 8 < 32) goto L_b51;
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            goto L_b50;
        }
        v3 = v32;
    }
L_b52:
    *(uint64_u *)local_68 = 0;
    sub_14038f780();
    return v4;
L_b50:
    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
L_b51:
    sub_14038f780();
    *(uint128_u *)&local_68[8] = 0;
    goto L_b52;
}
