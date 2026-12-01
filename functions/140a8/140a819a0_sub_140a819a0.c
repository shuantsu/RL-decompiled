/* sub_140a819a0 @ 0x140a819a0
 * 1015 bytes, 47 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a81a34 sub_1402d86e0
 *   0x140a81a9d sub_140550bb0
 *   0x140a81ad5 sub_1402d7bd0
 *   0x140a81af9 sub_140324c10
 *   0x140a81b6d sub_1402d86e0
 *   0x140a81bd9 sub_140a8f450
 *   0x140a81bf8 sub_140a8b760
 *   0x140a81c79 (indirect)
 *   0x140a81c8c (indirect)
 *   0x140a81c9e sub_14054bbe0
 *   0x140a81cd2 sub_1402d86e0
 *   0x140a81d62 sub_14030ce40
 *   0x140a81d73 sub_140324820
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140a819a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a819a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a819a0_32 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_0) == 280, "");

struct s_140a819a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24912];
    uint32_t f0x6150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_32) == 24916, "");

struct s_140a819a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_33) == 28, "");

struct s_140a819a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_34) == 76, "");

struct s_140a819a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_35) == 28, "");

struct s_140a819a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_36) == 76, "");

struct s_140a819a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a819a0_37) == 76, "");

// 0x140a819a0 sub_140a819a0 (1015 bytes)
// likely: the result (heuristic)
int32_t sub_140a819a0(struct s_140a819a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140a819a0_32 *v1, *v15;
    void *v2, *v11, *v16, *v23, *v27, *v28;
    uint32_t v3, v7, v8, v18, v20, v24, v25, v26, v29, v32, v34;
    int32_t v4, v6, v10, v12, v13, v17, v22, v30, v33, v35;
    uint64_t v5, v14, v21;
    struct s_140a819a0_34 *v9;
    struct s_140a819a0_36 *v19;
    struct s_140a819a0_37 *v31;
    uint32_t local_d8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = 0;
    shadow_3 = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    v1 = (struct s_140a819a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        local_98 = (uint64_t)v1 + 0x6128;
        local_90 = 0;
        local_8c = 1;
        local_88 = (uint64_t)v1 + 0x6138;
        local_80 = 0xffffffff;
        local_7c = 0;
        local_78 = 0;
        if (v1->f0x6150_32 == 0) {
            v4 = 0;
            v5 = a2;
            v6 = 0;
            v7 = 0;
            v2 = NULL;
            v8 = 0;
        } else {
            v6 = 0;
            v7 = 0;
            v2 = NULL;
            v8 = 0;
            sub_1402d86e0(&local_90);
            v4 = local_7c;
            v5 = shadow_1;
        }
        for (;;) {
            if (v4 < 0 || v4 >= *(int32_u *)(local_88 + 24)) break;
            v9 = *(ptr_u *)(*(uint64_u *)local_98 + (int64_t)v4 * 24 + 8);
            if ((int32_t)a1->f0xa0_32 >= 1) {
                v10 = 0;
                for (;;) {
                    v11 = (void *)((int64_t)v10 * 5248 + a1->f0x98_64);
                    if (v9->f0x48_32 == 0) {
                        if ((uint32_t)sub_140550bb0(v9, v11, v5) != 0) break;
                    }
                    v12 = v10 + 1;
                    if (v12 >= (int32_t)a1->f0xa0_32) {
                        v8 = shadow_3;
                        local_80 = local_80 & ~local_8c;
                        goto L_b45;
                    }
                    v10 = v12;
                    v5 = shadow_1;
                }
                v13 = v6 + 1;
                *(uint32_u *)local_b0 = v13;
                if (v13 > (int32_t)v7) {
                    v14 = sub_1402d7bd0((uint32_t)v13, v7, 8);
                    v7 = v14;
                    *(uint32_u *)&local_b0[4] = v14;
                    if (v2 != NULL || (int32_t)v14 >= 1) {
                        v2 = (void *)sub_140324c10(v2, (uint32_t)(v14 << 3), 8) /* likely */;
                        local_b8 = (uint64_t)v2;
                    }
                }
                *(ptr_u *)(v2 + ((int64_t)v6 << 3)) = v9;
                shadow_3 = 1;
                local_80 = local_80 & ~local_8c;
                v6 = v13;
                v8 = 1;
                sub_1402d86e0(&local_90);
                v4 = local_7c;
                v5 = shadow_1;
                continue;
            }
            v8 = shadow_3;
            local_80 = local_80 & ~local_8c;
        L_b45:
            sub_1402d86e0(&local_90);
            v4 = local_7c;
            v5 = shadow_1;
        }
        if (v8 == 0) {
            v3 = shadow_0;
        } else {
            v15 = (struct s_140a819a0_32 *)a1->f0x0_64;
            v16 = (void *)v15 + 0x6128;
            local_98 = (uint64_t)v16;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)v15 + 0x6138;
            local_80 = 0xffffffff;
            local_7c = 0;
            local_78 = 0;
            if (v15->f0x6150_32 == 0) {
                v17 = 0;
            } else {
                sub_1402d86e0(&local_90);
                v17 = local_7c;
            }
            local_70 = (uint64_t)v16;
            local_68 = (uint64_t)v16;
            *(uint64_u *)local_60 = 0;
            v18 = shadow_2;
            for (;;) {
                if (v17 < 0 || v17 >= *(int32_u *)(local_88 + 24)) break;
                if (v18 != 0) {
                    local_a8 = 0;
                    local_a0 = a1->f0x110_32;
                    local_9c = a1->f0x114_32;
                    sub_140a8f450(&g_142505eb0, 1, 0, &local_a8);
                    v18 = 0;
                }
                local_d8 = 0;
                sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
                v19 = *(ptr_u *)(*(uint64_u *)local_98 + (int64_t)v17 * 24 + 8);
                if (v19->f0x48_32 != 0) goto continue_b30;
                if ((int32_t)a1->f0xa0_32 < 1) goto continue_b30;
                v20 = shadow_1;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = (void *)(a1->f0x98_64 + v21);
                    v24 = *(uint32_u *)(v23 + 132);
                    v25 = *(uint32_u *)(v23 + 128);
                    v26 = *(uint32_u *)(v23 + 136) + v25;
                    v27 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v27, 93)(v27, v25, v24, v26, v26, *(uint32_u *)(v23 + 140) + v24, 0x3f800000) /* likely */;
                    v28 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v28, 144)(v28, v23) /* likely */;
                    v29 = (uint32_t)sub_14054bbe0(v19, v23, v20, 0) /* likely */;
                    shadow_0 = shadow_0 | v29;
                    v18 = v18 | v29;
                    v30 = v22 + 1;
                    v21 = v21 + 5248;
                    v22 = v30;
                } while (v22 < (int32_t)a1->f0xa0_32);
            continue_b30:
                local_80 = local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v17 = local_7c;
            }
            v2 = (void *)local_b8;
            if (*(uint32_u *)local_60 == 0) {
                v3 = shadow_0;
            } else if (*(uint32_u *)&local_60[4] == 0) {
                v3 = shadow_0;
            } else {
                v31 = (struct s_140a819a0_37 *)local_68;
                v32 = v31->f0x8_32 - v31->f0x34_32;
                if (v32 < 4) {
                    v33 = 1;
                } else {
                    v34 = v32 >> 1;
                    v33 = (uint32_t)1 << ((uint8_t)((32 - clz32(v34 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v34 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v32 < 1) {
                    v3 = shadow_0;
                } else {
                    v35 = v31->f0x48_32;
                    if (v35 != 0) {
                        if (v35 >= v33 && v35 <= v33) {
                            v3 = shadow_0;
                            goto L_b41;
                        }
                    }
                    v31->f0x48_32 = v33;
                    sub_14030ce40(v31);
                    v3 = shadow_0;
                }
            }
        }
    }
L_b41:
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return v3;
}
