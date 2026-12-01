/* sub_140c379e0 @ 0x140c379e0
 * 1553 bytes, 42 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c37a62 sub_1402d3fe0
 *   0x140c37a7c sub_140c1c550
 *   0x140c37ac9 sub_140324c10
 *   0x140c37af0 sub_1402d7bd0
 *   0x140c37b12 sub_140324c10
 *   0x140c37b28 memset (import)
 *   0x140c37b36 sub_1403c4d50
 *   0x140c37b63 sub_140324c10
 *   0x140c37b86 memcpy (import)
 *   0x140c37b98 sub_1403ad960
 *   0x140c37bbc sub_140bdf2f0
 *   0x140c37bc9 sub_140bdf2f0
 *   0x140c37da4 (indirect)
 *   0x140c37dbd (indirect)
 *   0x140c37dd5 sub_1403c4d50
 *   0x140c37e0d sub_140396550
 *   0x140c37e37 (indirect)
 *   0x140c37e52 ordinal_15 (import)
 *   0x140c37e78 sub_140398300
 *   0x140c37e9d sub_1403c4d50
 *   0x140c37ed0 sub_140396550
 *   0x140c37ee8 sub_140324820
 *   0x140c37eff sub_140324820
 *   0x140c37f18 sub_140324820
 *   0x140c37f33 sub_140324820
 *   0x140c37f4f sub_140324820
 *   0x140c37f66 sub_1403c4d50
 *   0x140c37f99 sub_140396550
 *   0x140c37fae sub_140324820
 *   0x140c37fc5 sub_140324820
 *   0x140c37fd8 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d82870 u"Beacon (%s) failed to send new session request to client Pla..."
 *   0x141d82930 u"Beacon (%s) sending new session create request to client (%s..."
 *   0x141d829e0 u"Beacon (%s) failed sending new session create request to cli..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c379e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1c550_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140c379e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_1) == 66, "");

struct s_140c379e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_0) == 180, "");

struct s_140bdf2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c379e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_32) == 20, "");

struct s_140c379e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_33) == 12, "");

struct s_140c379e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c379e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_35) == 8, "");

struct s_140c379e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_36) == 12, "");

struct s_140c379e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c379e0_37) == 12, "");

// 0x140c379e0 sub_140c379e0 (1553 bytes)
// likely: the result (heuristic)
int32_t sub_140c379e0(struct s_140c379e0_0 *a1, struct s_140c379e0_1 *a2, uint64_t a3, struct s_1403ad810_0 *a4, uint64_t a5)
{
    int32_t v1, v9, v10, v11, v12, v15, v16, v23, v28, v30, v32;
    uint64_t v2, v4, v5, v7, v8, v13, v14, v21, v22, v24, v25, v26, v43, v45, v46, v47, v49, v50, v52,
        v53, v54, v55, v56;
    struct s_140c379e0_37 *v3;
    uint32_t v6, v19, v20, v27, v31, v35, v42;
    struct s_140c379e0_32 *v17;
    struct s_140c379e0_33 *v18;
    uint8_t v29, v38, v39, v40, v41;
    void *v33, *v34, *v36, *v48;
    struct s_140c379e0_35 *v37;
    struct s_140c379e0_36 *v44;
    struct s_140c379e0_34 *v51;
    uint64_t local_118;
    uint8_t local_110[12];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_68 = (uint64_t)a2;
    local_d8 = (uint64_t)&local_b0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    local_b0 = a2->f0x0_64;
    local_a8 = *(uint128_u *)((void *)a2 + 8);
    local_98 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_88 = a2->f0x28_64;
    sub_1402d3fe0(&local_88[8], (void *)a2 + 48);
    *(uint8_t *)&local_78[8] = a2->f0x40_8;
    *(uint8_t *)&local_78[9] = a2->f0x41_8;
    v1 = (uint32_t)sub_140c1c550(a1, &local_b0);
    if (v1 < 0 || v1 >= (int32_t)a1->f0xb0_32) {
        v2 = a2->f0x0_64;
        v3 = (struct s_140c379e0_37 *)sub_1403c4d50((void *)a1 + 132, &local_100);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed sending new session create request to client. Can't find connection for PlayerNetId=0x%016I64X.", v4, v2) /* likely */;
        local_f8 = 0;
        v5 = local_100;
        if (v5 == 0) {
            v6 = 0;
        } else {
            sub_140324820(v5) /* likely */;
            v6 = 0;
        }
    } else {
        v7 = (int64_t)v1 * 184 + a1->f0xa8_64;
        local_118 = 0;
        *(uint64_u *)&local_110[4] = 512;
        *(uint32_u *)local_110 = 0;
        v8 = sub_140324c10(0, 512, 8) /* likely */;
        local_118 = v8;
        v9 = *(uint32_u *)local_110;
        v10 = v9 + 512;
        *(uint32_u *)local_110 = v10;
        v11 = *(uint32_u *)&local_110[4];
        if (v10 > v11) {
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 1);
            *(uint32_u *)&local_110[4] = v12;
            v13 = local_118;
            if (v13 != 0 || v12 >= 1) {
                v8 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
                local_118 = v8;
            } else {
                v8 = 0;
            }
        }
        memset(v8 + v9, 0, 512) /* likely */;
        sub_1403c4d50(&shadow_2, &local_c0);
        if (a4 != NULL) {
            sub_1403ad960(a4, &local_f0, 0);
        } else {
            local_f0 = 0;
            *(uint32_u *)local_e8 = 5;
            *(uint32_u *)&local_e8[4] = 5;
            v14 = sub_140324c10(0, 10, 8) /* likely */;
            local_f0 = v14;
            v15 = *(uint32_u *)local_e8;
            if (v15 != 0) {
                memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
            }
        }
        v16 = *(uint32_u *)&local_110[8];
        *(uint32_u *)&local_110[8] = v16 + 1;
        *(uint8_t *)(v16 + local_118) = 8;
        v17 = (struct s_140c379e0_32 *)sub_140bdf2f0(sub_140bdf2f0(&local_118, &local_c0), &local_f0);
        v18 = (struct s_140c379e0_33 *)a5;
        v19 = v18->f0x8_32;
        *(uint8_t *)((int32_t)v17->f0x10_32 + v17->f0x0_64) = (uint8_t)(v19 >> 24);
        *(uint8_t *)((int32_t)(v17->f0x10_32 + 1) + v17->f0x0_64) = (uint8_t)(v19 >> 16);
        *(uint8_t *)((int32_t)(v17->f0x10_32 + 2) + v17->f0x0_64) = (uint8_t)(v19 >> 8);
        *(uint8_t *)((int32_t)(v17->f0x10_32 + 3) + v17->f0x0_64) = v19;
        v17->f0x10_32 = v17->f0x10_32 + 4;
        if ((int32_t)v18->f0x8_32 < 1) {
            v20 = *(uint32_u *)&local_110[8];
        } else {
            v21 = 0;
            v22 = *(uint32_u *)&local_110[8];
            v23 = 0;
            do {
                v24 = v18->f0x0_64 + v21;
                v25 = *(uint64_u *)(v24 + 8);
                v26 = v22 + local_118;
                *(uint8_t *)v26 = (uint8_t)(v25 >> 56);
                *(uint8_t *)(v26 + 1) = (uint8_t)(v25 >> 48);
                *(uint8_t *)(v26 + 2) = (uint8_t)(v25 >> 40);
                *(uint8_t *)(v26 + 3) = (uint8_t)(v25 >> 32);
                *(uint8_t *)(v26 + 4) = (uint8_t)(v25 >> 24);
                *(uint8_t *)(v26 + 5) = (uint8_t)(v25 >> 16);
                *(uint8_t *)(v26 + 6) = (uint8_t)(v25 >> 8);
                *(uint8_t *)(v26 + 7) = v25;
                v27 = *(uint32_u *)&local_110[8];
                v28 = v27 + 8;
                *(uint32_u *)&local_110[8] = v28;
                v29 = *(uint8_t *)(v24 + 72);
                *(uint32_u *)&local_110[8] = v27 + 9;
                *(uint8_t *)(v28 + local_118) = v29;
                *(uint8_t *)(*(int32_u *)&local_110[8] + local_118) = *(uint8_t *)(v24 + 7);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 1) + local_118) = *(uint8_t *)(v24 + 6);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 2) + local_118) = *(uint8_t *)(v24 + 5);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 3) + local_118) = *(uint8_t *)(v24 + 4);
                v30 = *(uint32_u *)&local_110[8] + 4;
                *(uint32_u *)&local_110[8] = v30;
                *(uint8_t *)(v30 + local_118) = *(uint8_t *)(v24 + 3);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 1) + local_118) = *(uint8_t *)(v24 + 2);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 2) + local_118) = *(uint8_t *)(v24 + 1);
                *(uint8_t *)((int32_t)(*(uint32_u *)&local_110[8] + 3) + local_118) = *(uint8_t *)v24;
                v31 = *(uint32_u *)&local_110[8] + 4;
                *(uint32_u *)&local_110[8] = v31;
                v32 = v23 + 1;
                v21 = v21 + 80;
                v22 = v31;
                v23 = v32;
            } while (v23 < (int32_t)v18->f0x8_32);
            v20 = v31;
        }
        v33 = (void *)(v7 + 80);
        v34 = *(ptr_u *)v33;
        v35 = (uint32_t)VCALL(v34, 13)(v34, local_118, v20, local_e0) /* likely */;
        if (v35 != 0) {
            local_d8 = *(uint64_u *)v7;
            v36 = *(ptr_u *)v33;
            v37 = (struct s_140c379e0_35 *)VCALL(v36, 17)(v36, local_60) /* likely */;
            v38 = v37->f0x4_8;
            v39 = v37->f0x5_8;
            v40 = v37->f0x6_8;
            v41 = v37->f0x7_8;
            v42 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v37->f0x2_16) /* likely */;
            sub_140398300(&local_d0, u"%i.%i.%i.%i:%i", v38, v39, v40, v41, v42) /* likely */;
            v43 = *(uint32_u *)local_c8 != 0 ? local_d0 : (uint64_t)&g_141a682c0;
            v44 = (struct s_140c379e0_36 *)sub_1403c4d50((void *)a1 + 132, &local_100);
            if (v44->f0x8_32 == 0) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = v44->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sending new session create request to client (%s) (PlayerNetId=0x%016I64X)", v45, v43, local_d8) /* likely */;
            local_f8 = 0;
            v46 = local_100;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_100 = 0;
            }
            *(uint64_u *)local_c8 = 0;
            v47 = local_d0;
        } else {
            v48 = *(ptr_u *)&g_14250ade0;
            v49 = VCALL(v48, 18)(v48, 0xffffffff) /* likely */;
            v50 = a2->f0x0_64;
            v51 = (struct s_140c379e0_34 *)sub_1403c4d50((void *)a1 + 132, &local_100);
            if (v51->f0x8_32 == v35) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = v51->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send new session request to client PlayerNetId=0x%016I64X with (%s)", v52, v50, v49) /* likely */;
            local_f8 = 0;
            v47 = local_100;
        }
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
        *(uint64_u *)local_e8 = 0;
        v53 = local_f0;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            local_f0 = 0;
        }
        local_b8 = 0;
        v54 = local_c0;
        if (v54 != 0) {
            sub_140324820(v54) /* likely */;
            local_c0 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v55 = local_118;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
        v6 = v35;
    }
    a2->f0x38_64 = 0;
    v56 = a2->f0x30_64;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v6;
}
