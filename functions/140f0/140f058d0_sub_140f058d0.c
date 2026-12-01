/* sub_140f058d0 @ 0x140f058d0
 * 1017 bytes, 49 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8bd0
 * calls:
 *   0x140f0598d _wcsicmp (import)
 *   0x140f059f1 sub_140324c10
 *   0x140f05a19 memcpy (import)
 *   0x140f05a2d memcpy (import)
 *   0x140f05a48 sub_140ef79d0
 *   0x140f05a68 sub_140efc6f0
 *   0x140f05a99 sub_1402d2f70
 *   0x140f05ab4 sub_1402d7bd0
 *   0x140f05ad3 sub_140324c10
 *   0x140f05af8 memcpy (import)
 *   0x140f05b4b sub_140324c10
 *   0x140f05b6b memcpy (import)
 *   0x140f05b96 sub_140324c10
 *   0x140f05bb2 memcpy (import)
 *   0x140f05bc7 sub_140324820
 *   0x140f05bdd sub_140324820
 *   0x140f05c03 sub_1402d7bd0
 *   0x140f05c21 sub_140324c10
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: i64@rax sub_140f058d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f058d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_2) == 12, "");

struct s_140f058d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_1) == 16, "");

struct s_140f058d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_3) == 12, "");

struct s_140f058d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_32) == 116, "");

struct s_140f058d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_33) == 28, "");

struct s_140efc6f0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f058d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_34) == 12, "");

struct s_140f058d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f058d0_35) == 16, "");

// 0x140f058d0 sub_140f058d0 (1017 bytes)
// likely: the result (heuristic)
void *sub_140f058d0(uint64_t a1, struct s_140f058d0_1 *a2, struct s_140f058d0_2 *a3, struct s_140f058d0_3 *a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v11, v14, v20, v21, v22, v27, v28, v30, v32, v33, v38, v39;
    void *v2, *v4, *v5, *v9, *v12, *v15, *v40, *v41, *v42;
    struct s_140f058d0_32 *v3;
    struct s_140f058d0_33 *v6;
    uint32_t v10, v16, v18, v24, v29;
    int32_t v13, v19, v25, v26, v34, v35, v36, v37;
    struct s_140f058d0_34 *v17;
    bool v23, v31;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    local_e8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_e8 = 1;
    v1 = a4->f0x0_64;
    local_b0 = v1;
    v2 = (void *)(v1 + ((int64_t)(int32_t)a4->f0x8_32 << 3));
    local_58 = (uint64_t)v2;
    if (v1 == (uint64_t)v2) {
        return (void *)a2;
    }
    do {
        v3 = *(ptr_u *)v1;
        v4 = (void *)v3->f0x68_64;
        local_b8 = (uint64_t)v4;
        v5 = v4 + (int64_t)(int32_t)v3->f0x70_32 * 72;
        local_60 = (uint64_t)v5;
        if (v4 == v5) goto continue_b46;
        v6 = v4 + 40;
        do {
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            if (*(uint32_u *)((void *)v6 - 32) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v4;
            }
            if ((uint32_t)_wcsicmp(v8, v7, v4) /* likely */ != 0) goto continue_b45;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)local_98 = 0;
            *(uint128_u *)local_88 = 0;
            *(uint64_u *)local_78 = 0;
            v9 = (void *)v6 - 24;
            if ((void *)&local_a8[8] == v9) {
                v10 = *(uint32_u *)&local_98[4];
                v11 = *(uint64_u *)&local_a8[8];
                local_e0 = v11;
            } else {
                v12 = (void *)v6 - 16;
                v13 = *(uint32_u *)v12;
                *(uint32_u *)&local_98[4] = v13;
                *(uint32_u *)local_98 = v13;
                local_e0 = 0;
                if (v13 < 1) {
                    v14 = 0;
                    v11 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_e0 = v14;
                    *(uint64_u *)&local_a8[8] = v14;
                    v11 = v14;
                }
                if (v13 == 0) {
                    v10 = v13;
                } else if (*(uint32_u *)v12 == 0) {
                    memcpy(v14, &g_141a682c0, (int64_t)v13 << 1) /* likely */;
                    v10 = v13;
                } else {
                    memcpy(v14, *(uint64_u *)v9, (int64_t)v13 << 1) /* likely */;
                    v10 = v13;
                }
            }
            v15 = (void *)v6 - 8;
            *(uint32_u *)&local_98[12] = (uint32_t)sub_140ef79d0(__noarg, v15);
            v16 = v6->f0x18_32;
            shadow_3 = v16;
            *(uint32_u *)local_78 = v16;
            v17 = (struct s_140f058d0_34 *)sub_140efc6f0(__noarg, &local_70, (void *)v6 + 8, a5);
            v18 = v6->f0x0_32;
            v19 = v17->f0x8_32;
            if (v18 == 0) {
                local_c8 = 0;
                *(uint32_u *)local_c0 = v19;
                *(uint32_u *)&local_c0[4] = v19;
                if (v19 < 1) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                    local_c8 = v20;
                    v21 = v20;
                }
                if (v19 != 0) {
                    memcpy(v20, v17->f0x0_64, (int64_t)v19 << 1) /* likely */;
                }
                local_e8 = local_e8 | 2;
                v22 = v19;
            } else {
                v23 = v19 == 0;
                v24 = v23 ? v18 : v18 - 1;
                sub_1402d2f70(&local_d8, v17, v24);
                v25 = *(uint32_u *)local_d0 + v24;
                *(uint32_u *)local_d0 = v25;
                v26 = *(uint32_u *)&local_d0[4];
                if (v25 <= v26) {
                    v27 = local_d8;
                } else {
                    v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                    *(uint32_u *)&local_d0[4] = v28;
                    v27 = local_d8;
                    if (v27 != 0 || (int32_t)v28 >= 1) {
                        v27 = sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
                        local_d8 = v27;
                    }
                }
                memcpy(v27 + ((int64_t)(v23 ? v19 : v19 - 1) << 1), *(uint64_u *)v15, (int64_t)(int32_t)v6->f0x0_32 << 1) /* likely */;
                v20 = local_d8;
                local_c8 = v20;
                local_d8 = 0;
                v29 = *(uint32_u *)local_d0;
                *(uint32_u *)local_c0 = v29;
                *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_d0[4];
                local_e8 = local_e8 | 2;
                *(uint64_u *)local_d0 = 0;
                v22 = v29;
                v21 = v20;
                v11 = local_e0;
            }
            *(uint32_u *)&local_88[12] = v22;
            *(uint32_u *)&local_88[8] = v22;
            v30 = *(uint64_u *)local_88;
            if (v30 == 0) {
                if ((int32_t)v22 < 1) {
                    v31 = (uint32_t)v22 == 0;
                    v32 = 0;
                    goto L_b34;
                }
            }
            v32 = sub_140324c10(v30, (uint32_t)(v22 << 1), 8) /* likely */;
            *(uint64_u *)local_88 = v32;
            v31 = (uint32_t)v22 == 0;
            v30 = v32;
        L_b34:
            if (!v31) {
                memcpy(v32, v20, (int64_t)(int32_t)v22 << 1) /* likely */;
            }
            *(uint64_u *)local_c0 = 0;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_c8 = 0;
            }
            local_68 = 0;
            v33 = local_70;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_70 = 0;
            }
            a2 = (struct s_140f058d0_1 *)shadow_1;
            v34 = *(uint32_u *)&a2->f0x8_64;
            v35 = v34 + 1;
            *(uint32_u *)&a2->f0x8_64 = v35;
            v36 = *(uint32_u *)((void *)a2 + 12);
            if (v35 > v36) {
                v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 56);
                *(uint32_u *)((void *)a2 + 12) = v37;
                v38 = a2->f0x0_64;
                if (v38 != 0 || v37 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 * 56), 8) /* likely */;
                }
            }
            v39 = (int64_t)v34 * 56 + a2->f0x0_64;
            local_e0 = v39;
            *(uint32_u *)v39 = *(uint32_u *)local_a8;
            v40 = (void *)(v39 + 8);
            local_e0 = (uint64_t)v40;
            *(uint64_u *)v40 = v11;
            *(uint32_u *)(v39 + 16) = *(uint32_u *)local_98;
            *(uint32_u *)(v39 + 20) = v10;
            v41 = (void *)(v39 + 24);
            *(uint32_u *)v41 = *(uint32_u *)v41 ^ ((*(uint32_u *)&local_98[8] ^ *(uint32_u *)v41) & 1);
            *(uint32_u *)(v39 + 28) = *(uint32_u *)&local_98[12];
            v42 = (void *)(v39 + 32);
            local_e0 = (uint64_t)v42;
            *(uint64_u *)v42 = v30;
            *(uint32_u *)(v39 + 40) = v22;
            *(uint32_u *)(v39 + 44) = v22;
            *(uint32_u *)(v39 + 48) = shadow_3;
        continue_b45:
            v4 = (void *)(local_b8 + 72);
            local_b8 = (uint64_t)v4;
            a3 = (struct s_140f058d0_2 *)shadow_2;
            v6 = (void *)v6 + 72;
        } while ((uint64_t)v4 != local_60);
    continue_b46:
        v1 = local_b0 + 8;
        local_b0 = v1;
    } while (v1 != local_58);
    return (void *)a2;
}
