/* sub_14046f270 @ 0x14046f270
 * 1209 bytes, 62 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0c40
 * calls:
 *   0x14046f2ad sub_14038f5c0
 *   0x14046f32c sub_1402d7bd0
 *   0x14046f34e sub_140324c10
 *   0x14046f365 sub_1402e3790
 *   0x14046f374 sub_1402ec810
 *   0x14046f3bc sub_1402d9420
 *   0x14046f422 _wcsicmp (import)
 *   0x14046f45f sub_1402d7bd0
 *   0x14046f480 sub_140324c10
 *   0x14046f4b2 sub_140324c10
 *   0x14046f4ce memcpy (import)
 *   0x14046f54b sub_140324c10
 *   0x14046f567 memcpy (import)
 *   0x14046f5ab sub_1402e2e20
 *   0x14046f5c0 sub_1402e57c0
 *   0x14046f5d2 sub_140324820
 *   0x14046f5e1 sub_1402eba80
 *   0x14046f5f0 sub_140324820
 *   0x14046f60a sub_140324820
 *   0x14046f624 sub_140324820
 *   0x14046f66d sub_140324c10
 *   0x14046f6c5 sub_140324c10
 *   0x14046f6e3 memcpy (import)
 *   0x14046f709 __security_check_cookie
 * structure: 32 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 * interface:
 *   signature: void sub_14046f270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14046f270_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f270_2) == 12, "");

struct s_14046f270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f270_0) == 112, "");

struct s_14046f270_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f270_32) == 112, "");

struct s_14046f270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f270_33) == 76, "");

struct s_14046f270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f270_34) == 12, "");

// 0x14046f270 sub_14046f270 (1209 bytes)
// likely: that there is no result (heuristic)
void sub_14046f270(struct s_14046f270_0 *a1, void *a2, struct s_14046f270_2 *a3)
{
    struct s_14046f270_32 *v1;
    int32_t v2, v3, v4, v8, v9, v11, v15, v18, v21, v22, v23, v26, v29, v38, v39, v46, v47, v48, v49,
        v52, v55, v56;
    uint64_t v5, v6, v10, v13, v14, v16, v17, v20, v24, v27, v30, v32, v33, v34, v35, v40, v41, v42, v43,
        v44, v50, v51, v54;
    struct s_14046f270_33 *v7;
    uint32_t v12, v28, v45;
    void *v19, *v25, *v31, *v36, *v53;
    struct s_14046f270_34 *v37;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    local_e8 = (uint64_t)a3;
    v1 = (struct s_14046f270_32 *)sub_14038f5c0(112) /* likely */;
    local_d8 = (uint64_t)v1;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)&v1->f0x10_64 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)&v1->f0x30_64 = 0;
        *(uint128_u *)&v1->f0x40_64 = 0;
        *(uint128_u *)&v1->f0x50_64 = 0;
        *(uint128_u *)&v1->f0x60_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        local_d8 = (uint64_t)&v1->f0x10_64;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
    }
    v2 = a1->f0x68_32;
    v3 = v2 + 1;
    a1->f0x68_32 = v3;
    v4 = a1->f0x6c_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0x6c_32 = v5;
        v6 = a1->f0x60_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x60_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x60_64 + ((int64_t)v2 << 3)) = v1;
    sub_1402e3790(v1, a2);
    v7 = (struct s_14046f270_33 *)sub_1402ec810(*(uint64_u *)&g_1423b0d78, a2);
    if (v7 == NULL) {
        if ((void *)&v1->f0x60_64 == a3) {
            return;
        }
        v8 = a3->f0x8_32;
        if (v8 < 1) {
            return;
        }
        v9 = v1->f0x68_32 + v8;
        if (v9 > (int32_t)v1->f0x6c_32) {
            v1->f0x6c_32 = v9;
            v10 = v1->f0x60_64;
            if (v10 != 0 || v9 >= 1) {
                v1->f0x60_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        }
        v11 = a3->f0x8_32;
        if (v11 < 1) {
            v12 = v11;
            v1->f0x68_32 = v1->f0x68_32 + v12;
            return;
        }
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = (((int32_t)v1->f0x68_32 + v13) << 4) + v1->f0x60_64;
            local_d0 = v16;
            v17 = a3->f0x0_64 + v14;
            v18 = *(uint32_u *)(v17 + 8);
            *(uint64_u *)v16 = 0;
            v19 = (void *)(v16 + 8);
            *(uint32_u *)v19 = v18;
            *(uint32_u *)(v16 + 12) = v18;
            if (v18 < 1) {
                v20 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                *(uint64_u *)v16 = v20;
            }
            v21 = *(uint32_u *)v19;
            if (v21 != 0) {
                memcpy(v20, *(uint64_u *)v17, (int64_t)v21 << 1) /* likely */;
            }
            v22 = v15 + 1;
            a3 = (struct s_14046f270_2 *)local_e8;
            v23 = a3->f0x8_32;
            v13 = v13 + 1;
            v14 = v14 + 16;
            v15 = v22;
        } while (v15 < v23);
        v12 = v23;
        v1->f0x68_32 = v1->f0x68_32 + v12;
    } else {
        local_e0 = 0;
        if ((int32_t)a3->f0x8_32 < 1) {
            return;
        }
        local_e8 = 0;
        v24 = 0;
        do {
            v25 = (void *)(a3->f0x0_64 + v24);
            v26 = v7->f0x48_32;
            if (v26 != 0) {
                v27 = v7->f0x40_64;
                v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v7 + 56 : 0) | v27) + (((int32_t)sub_1402d9420(v25) & ((int64_t)v26 - 1)) << 2));
                v29 = v28;
                while (v29 != -1) {
                    v30 = (int64_t)v29 * 104;
                    v31 = (void *)v7->f0x0_64;
                    if (*(uint32_u *)(v25 + 8) == 0) {
                        v32 = (uint64_t)&g_141a682c0;
                    } else {
                        v32 = *(uint64_u *)v25;
                    }
                    v33 = v30 + (uint64_t)v31;
                    if (*(uint32_u *)(v33 + 8) == 0) {
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v34 = *(uint64_u *)v33;
                    }
                    if ((uint32_t)_wcsicmp(v34, v32) /* likely */ != 0) goto continue_14046f430;
                    if (v29 == -1) break;
                    v35 = v7->f0x0_64 + v30;
                    v36 = (void *)(v35 == 0 ? 0 : v35 + 16);
                    v37 = (struct s_14046f270_34 *)(local_e8 + a3->f0x0_64);
                    if (v36 == NULL) goto L_b22;
                    local_c8 = (uint64_t)&local_b8;
                    v38 = v37->f0x8_32;
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = v38;
                    *(uint32_u *)&local_b0[4] = v38;
                    if (v38 < 1) {
                        v39 = v38;
                        v40 = 0;
                    } else {
                        v40 = sub_140324c10(0, (uint32_t)(v38 << 1), 8) /* likely */;
                        local_b8 = v40;
                        v39 = *(uint32_u *)local_b0;
                    }
                    if (v39 != 0) {
                        memcpy(v40, v37->f0x0_64, (int64_t)v39 << 1) /* likely */;
                    }
                    local_c8 = (uint64_t)&local_a8;
                    local_d0 = (uint64_t)&local_a8;
                    local_a8 = 0;
                    local_a0 = 0;
                    local_88 = 0;
                    local_80 = 0;
                    local_78 = 0;
                    local_68 = 0;
                    local_60 = 0;
                    sub_1402e2e20(&local_a8, v36);
                    sub_1402e57c0((void *)v1 + 16, &local_d8, &local_b8, 0);
                    local_60 = 0;
                    v41 = local_68;
                    if (v41 != 0) {
                        sub_140324820(v41) /* likely */;
                        local_68 = 0;
                    }
                    sub_1402eba80(&local_a8, 0);
                    v42 = local_88;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        local_88 = 0;
                    }
                    local_a0 = 0;
                    v43 = local_a8;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                        local_a8 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v44 = local_b8;
                    if (v44 != 0) {
                        sub_140324820(v44) /* likely */;
                    }
                    goto continue_b30;
                continue_14046f430:
                    v45 = *(uint32_u *)(v7->f0x0_64 + v30 + 96);
                    v29 = v45;
                }
            }
            v37 = (struct s_14046f270_34 *)(local_e8 + a3->f0x0_64);
        L_b22:
            v46 = v1->f0x68_32;
            v47 = v46 + 1;
            v1->f0x68_32 = v47;
            v48 = v1->f0x6c_32;
            if (v47 > v48) {
                v49 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 16);
                v1->f0x6c_32 = v49;
                v50 = v1->f0x60_64;
                if (v50 != 0 || v49 >= 1) {
                    v1->f0x60_64 = sub_140324c10(v50, (uint32_t)(v49 << 4), 8) /* likely */;
                }
            }
            v51 = ((int64_t)v46 << 4) + v1->f0x60_64;
            local_d0 = v51;
            v52 = v37->f0x8_32;
            *(uint64_u *)v51 = 0;
            v53 = (void *)(v51 + 8);
            *(uint32_u *)v53 = v52;
            *(uint32_u *)(v51 + 12) = v52;
            if (v52 < 1) {
                v54 = 0;
            } else {
                v54 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                *(uint64_u *)v51 = v54;
            }
            v55 = *(uint32_u *)v53;
            if (v55 != 0) {
                memcpy(v54, v37->f0x0_64, (int64_t)v55 << 1) /* likely */;
            }
        continue_b30:
            v56 = local_e0 + 1;
            local_e0 = v56;
            v24 = local_e8 + 16;
            local_e8 = v24;
        } while (v56 < (int32_t)a3->f0x8_32);
    }
    return;
}
