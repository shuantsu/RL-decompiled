/* sub_140da2270 @ 0x140da2270
 * 759 bytes, 34 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da22e0 sub_1402d86e0
 *   0x140da231f sub_1403c4d50
 *   0x140da2345 sub_1402d7bd0
 *   0x140da2367 sub_140324c10
 *   0x140da23ad sub_140324820
 *   0x140da23c7 sub_1403c4d50
 *   0x140da23ed sub_1402d7bd0
 *   0x140da240e sub_140324c10
 *   0x140da2454 sub_140324820
 *   0x140da248c sub_140324c10
 *   0x140da24bd sub_140da2570
 *   0x140da24cb sub_140324820
 *   0x140da24ec sub_140324820
 *   0x140da2506 sub_140324820
 *   0x140da252c sub_140324820
 *   0x140da2546 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140da2270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da2270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2270_1) == 44, "");

struct s_140da2270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2270_32) == 28, "");

struct s_140da2270_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2270_33) == 16, "");

struct s_140da2270_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2270_34) == 16, "");

struct s_140da2270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2270_35) == 18, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140da2270 sub_140da2270 (759 bytes)
// likely: that there is no result (heuristic)
void sub_140da2270(void *a1, struct s_140da2270_1 *a2)
{
    int32_t v1, v4, v10, v11, v15, v16, v23;
    uint32_t v2, v5, v9;
    void *v3, *v6, *v20, *v24;
    uint64_t v7, v12, v13, v17, v18, v21, v22, v25, v26;
    struct s_140da2270_33 *v8;
    struct s_140da2270_34 *v14;
    struct s_140da2270_35 *v19;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_68 = (uint64_t)a2;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)a2 + 16;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (a2->f0x28_32 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
    } else {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
        a2 = (struct s_140da2270_1 *)local_68;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_58 + 24)) break;
        v7 = (int64_t)v1 * 24;
        shadow_2 = v7;
        v8 = (struct s_140da2270_33 *)sub_1403c4d50(v7 + a2->f0x0_64, &local_88);
        v9 = *(uint32_u *)local_a0;
        *(uint32_u *)shadow_1 = v9;
        v10 = v9 + 1;
        *(uint32_u *)local_a0 = v10;
        if (v10 > (int32_t)v2) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, v2, 16);
            *(uint32_u *)&local_a0[4] = v11;
            if (v3 != NULL || v11 >= 1) {
                v3 = (void *)sub_140324c10(v3, (uint32_t)(v11 << 4), 8) /* likely */;
                local_a8 = (uint64_t)v3;
                v2 = v11;
            } else {
                v2 = v11;
            }
        }
        v12 = ((int64_t)*(int32_u *)shadow_1 << 4) + (uint64_t)v3;
        *(uint64_u *)shadow_1 = v12;
        *(uint64_u *)v12 = 0;
        *(uint64_u *)v12 = v8->f0x0_64;
        v8->f0x0_64 = 0;
        *(uint32_u *)(v12 + 8) = v8->f0x8_32;
        *(uint32_u *)(v12 + 12) = v8->f0xc_32;
        v8->f0x8_64 = 0;
        local_80 = 0;
        v13 = local_88;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_88 = 0;
        }
        v14 = (struct s_140da2270_34 *)sub_1403c4d50(shadow_2 + 8 + a2->f0x0_64, &local_78);
        v15 = v4 + 1;
        *(uint32_u *)local_90 = v15;
        if (v15 > (int32_t)v5) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v5, 16);
            *(uint32_u *)&local_90[4] = v16;
            if (v6 != NULL || v16 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v16 << 4), 8) /* likely */;
                local_98 = (uint64_t)v6;
                v5 = v16;
            } else {
                v5 = v16;
            }
        }
        v17 = ((int64_t)v4 << 4) + (uint64_t)v6;
        *(uint64_u *)shadow_1 = v17;
        *(uint64_u *)v17 = 0;
        *(uint64_u *)v17 = v14->f0x0_64;
        v14->f0x0_64 = 0;
        *(uint32_u *)(v17 + 8) = v14->f0x8_32;
        *(uint32_u *)(v17 + 12) = v14->f0xc_32;
        v14->f0x8_64 = 0;
        *(uint64_u *)local_70 = 0;
        v18 = local_78;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_78 = 0;
        }
        local_50 = local_50 & ~local_5c;
        v4 = v15;
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
        a2 = (struct s_140da2270_1 *)local_68;
    }
    local_78 = 0;
    *(uint32_u *)local_70 = 9;
    *(uint32_u *)&local_70[4] = 9;
    v19 = (struct s_140da2270_35 *)sub_140324c10(0, 18, 8) /* likely */;
    local_78 = (uint64_t)v19;
    *(uint64_u *)v19 = 0x74006900770053;
    *(uint64_u *)((void *)v19 + 8) = 0x73006500680063;
    v19->f0x10_16 = 0;
    sub_140da2570(shadow_0, &local_78, &local_a8, &local_98);
    if (v19 != NULL) {
        sub_140324820(v19) /* likely */;
    }
    if (v4 >= 1) {
        v20 = v6;
        v21 = v4;
        do {
            *(uint64_u *)(v20 + 8) = 0;
            v22 = *(uint64_u *)v20;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v20 = v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    v23 = *(uint32_u *)local_a0;
    if (v23 >= 1) {
        v24 = v3;
        v25 = v23;
        do {
            *(uint64_u *)(v24 + 8) = 0;
            v26 = *(uint64_u *)v24;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            v24 = v24 + 16;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
