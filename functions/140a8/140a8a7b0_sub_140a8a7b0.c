/* sub_140a8a7b0 @ 0x140a8a7b0
 * 1051 bytes, 46 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419da950
 * calls:
 *   0x140a8a7e5 sub_140a8ecd0
 *   0x140a8a82f class_141b90da8::class_141b90da8 (82)
 *   0x140a8a84e sub_140a8d2f0
 *   0x140a8a86d (indirect)
 *   0x140a8a889 (indirect)
 *   0x140a8a8a3 (indirect)
 *   0x140a8a8ba sub_140a8a160
 *   0x140a8a8d3 (indirect)
 *   0x140a8a8de sub_1404384d0
 *   0x140a8a8f0 sub_140324820
 *   0x140a8a967 sub_140a8c880
 *   0x140a8a99f sub_1402d7bd0
 *   0x140a8a9c2 sub_140324c10
 *   0x140a8a9f3 memmove (import)
 *   0x140a8aa2c sub_1402d7bd0
 *   0x140a8aa4c sub_140324c10
 *   0x140a8aa88 sub_14038f5c0
 *   0x140a8ab05 sub_1402d7bd0
 *   0x140a8ab27 sub_140324c10
 *   0x140a8abab sub_140a7a5f0
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d2d710 g_141d2d710 stored
 *   0x141d2dae0 g_141d2dae0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a8a7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h */

struct s_140a8a7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a7b0_0) == 32, "");

struct s_140a8a7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[104];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a7b0_32) == 148, "");

struct s_140a8a7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140a8a7b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a7b0_33) == 32, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a8a7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a7b0_34) == 344, "");

struct s_140a8a7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a7b0_35) == 12, "");

// 0x140a8a7b0 sub_140a8a7b0 (1051 bytes)
// likely: that there is no result (heuristic)
void sub_140a8a7b0(struct s_140a8a7b0_0 *a1, void *a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v12, v13, v17, v18, v21, v22, v27, v28, v29, v30, v36, v37, v38, v43;
    struct s_140a8a7b0_32 *v2;
    uint64_t v3, v4, v7, v9, v11, v14, v15, v16, v19, v23, v24, v25, v26, v31, v39, v40, v41;
    void *v5, *v6, *v8, *v10;
    uint32_t v20, v33, v34;
    struct s_140a8a7b0_33 *v32;
    struct class_141b947b0 *v35;
    struct s_140a8a7b0_34 *v42;
    struct s_140a8a7b0_35 *v44;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[96];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140a8ecd0((void *)a1 + 24, shadow_0, a4);
    v1 = *(uint32_u *)shadow_0;
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = (struct s_140a8a7b0_32 *)((int64_t)v1 * 168 + a1->f0x18_64);
    }
    if (v2 == NULL) {
        local_e0 = (uint64_t)&g_141d2d710;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        class_141b90da8__ctor_82((struct class_141b90da8 *)local_b8, a4);
        local_58 = 0;
        local_50 = 0xffffffff;
        local_48 = (uint64_t)a1;
        v3 = *(uint64_u *)sub_140a8d2f0(local_b8, shadow_0, 0);
        v4 = local_58;
        if (v3 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 204)(v5, v3) /* likely */;
        }
        local_58 = v3;
        if (v4 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 230)(v6, v4) /* likely */;
        }
        v7 = *(uint64_u *)shadow_0;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 230)(v8, v7) /* likely */;
        }
        sub_140a8a160((void *)a1 + 24, shadow_0, &local_e0, 0);
        v9 = local_58;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 230)(v10, v9) /* likely */;
        }
        sub_1404384d0(&local_c8);
        local_d0 = 0;
        v11 = local_d8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v12 = *(uint32_u *)shadow_0;
        v2 = (struct s_140a8a7b0_32 *)((int64_t)v12 * 168 + a1->f0x18_64);
        v2->f0x90_32 = v12;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 << 5) + 160 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v13 = a1->f0x10_32 - 1;
        if (v13 < 1) {
            v14 = 0;
        } else {
            v15 = a1->f0x18_64;
            v16 = (uint32_t)v13;
            v14 = 0;
            for (;;) {
                v17 = v16 + v14;
                v18 = (v17 - (v17 >> 31)) >> 1;
                v19 = sub_140a8c880((int64_t)*(int32_u *)(a1->f0x8_64 + ((int64_t)v18 << 2)) * 168 + 40 + v15, (void *)v2 + 40);
                if ((int32_t)v19 > -1) {
                    if (((uint32_t)v19 == 0) | ((v19 >> 31) & 1)) {
                        v14 = (uint32_t)v18;
                        break;
                    }
                    v16 = (uint32_t)v18;
                } else {
                    v14 = (uint32_t)(v18 + 1);
                }
                if ((int32_t)v14 >= (int32_t)v16) break;
            }
        }
        v20 = a1->f0x10_32;
        v21 = v20 + 1;
        a1->f0x10_32 = v21;
        v22 = a1->f0x14_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 4);
            a1->f0x14_32 = v23;
            v24 = a1->f0x8_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a1->f0x8_64 = sub_140324c10(v24, (uint32_t)(v23 << 2), 8) /* likely */;
            }
        }
        v25 = a1->f0x8_64;
        v26 = (int64_t)(int32_t)v14 << 2;
        memmove(v25 + ((int64_t)(int32_t)(v14 + 1) << 2), v25 + v26, (int64_t)(int32_t)(v20 - (uint32_t)v14) << 2, v25) /* likely */;
        *(uint32_u *)(v26 + a1->f0x8_64) = v12;
    }
    v27 = v2->f0x20_32;
    v28 = v2->f0x24_32;
    *(uint32_u *)shadow_0 = v28;
    local_e8 = v2->f0x14_32 << 3;
    v29 = v27 + 1;
    v2->f0x20_32 = v29;
    if (v29 > v28) {
        v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 32);
        v2->f0x24_32 = v30;
        v31 = v2->f0x18_64;
        if (v31 != 0 || v30 >= 1) {
            v2->f0x18_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
        }
    }
    v32 = (struct s_140a8a7b0_33 *)(((int64_t)v27 << 5) + v2->f0x18_64);
    if (v32 == NULL) {
        v33 = v28;
        v32 = NULL;
    } else {
        v34 = v2->f0x90_32;
        *(uint64_u *)((void *)v32 + 8) = shadow_1;
        *(ptr_u *)local_f8 = (void *)v32 + 16;
        v35 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_f8 = v35;
        if (v35 == NULL) {
            v32->f0x10_64 = 16;
            v32->f0x18_64 = 0;
            v33 = *(uint32_u *)shadow_0;
        } else {
            *(uint128_u *)v35 = 0;
            v35->f0x8_32 = 1;
            v35->f0xc_32 = 1;
            v35->vt = (void *)&g_141b947b0;
            v35->f0x10_64 = (uint64_t)&g_141d2dae0;
            v35->f0x18_64 = (uint64_t)a1;
            v35->f0x20_32 = v34;
            v35->f0x24_32 = v27;
            v32->f0x10_64 = (uint64_t)&v35->f0x10_64;
            v32->f0x18_64 = (uint64_t)v35;
            v33 = *(uint32_u *)shadow_0;
        }
    }
    v36 = v2->f0x10_32;
    v37 = v36 + 1;
    v2->f0x10_32 = v37;
    v38 = v2->f0x14_32;
    if (v37 > v38) {
        v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
        v2->f0x14_32 = v39;
        v40 = v2->f0x8_64;
        if (v40 != 0 || (int32_t)v39 >= 1) {
            v2->f0x8_64 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
        }
    }
    v41 = v2->f0x8_64 + ((int64_t)v36 << 3);
    v42 = (struct s_140a8a7b0_34 *)shadow_1;
    if (v41 != 0) {
        v43 = v42->f0x154_32;
        *(uint32_u *)v41 = v43 >> 5;
        *(uint32_u *)(v41 + 4) = (uint32_t)1 << ((uint8_t)v43 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v2->f0x24_32 << 5) - (uint64_t)(v33 << 5) + (v2->f0x14_32 << 3) - local_e8);
    *(uint128_u *)local_f8 = 0;
    v44 = (struct s_140a8a7b0_35 *)v32->f0x18_64;
    if (v44 != NULL) {
        v44->f0x8_32 = v44->f0x8_32 + 1;
    }
    *(uint64_u *)local_f8 = v32->f0x10_64;
    *(uint64_u *)&local_f8[8] = v32->f0x18_64;
    sub_140a7a5f0(v42, local_f8);
    return;
}
