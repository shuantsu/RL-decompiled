/* sub_140338740 @ 0x140338740
 * 1505 bytes, 67 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140338789 sub_140324c10
 *   0x1403387c9 GetOutermost
 *   0x1403387fb sub_140324c10
 *   0x14033881c memcpy (import)
 *   0x140338848 sub_140324c10
 *   0x140338869 memcpy (import)
 *   0x140338878 sub_1403c4d50
 *   0x14033889c sub_1402d2f70
 *   0x1403388b7 sub_1402d7bd0
 *   0x1403388d5 sub_140324c10
 *   0x14033892b sub_140324c10
 *   0x14033894c memcpy (import)
 *   0x14033895a sub_1403ad960
 *   0x14033896c sub_1402d4220
 *   0x140338990 sub_1402d2f70
 *   0x1403389ab sub_1402d7bd0
 *   0x1403389c9 sub_140324c10
 *   0x140338a03 sub_140324820
 *   0x140338a25 sub_140324820
 *   0x140338a3b sub_140324820
 *   0x140338a4c sub_140324820
 *   0x140338a62 sub_140324820
 *   0x140338a95 sub_140324c10
 *   0x140338ab1 memcpy (import)
 *   0x140338ad6 sub_140324c10
 *   0x140338b4b sub_14032fcc0
 *   0x140338b62 sub_140324820
 *   0x140338b7c sub_140324820
 *   0x140338b8a sub_1403c4d50
 *   0x140338ba8 wcslen (import)
 *   0x140338bcb wcslen (import)
 *   0x140338bfa sub_140324c10
 *   0x140338c16 memcpy (import)
 *   0x140338c3b sub_140324c10
 *   0x140338ca5 sub_14032fcc0
 *   0x140338cbc sub_140324820
 *   0x140338cd6 sub_140324820
 *   0x140338ced sub_140324820
 *   0x140338cfb sub_140324820
 * structure: 33 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a730 slot 56, class_141a8a9a8 slot 56, class_141a8acf0 slot 56, class_141b51718 slot 56, class_141b5c4c0 slot 56, class_141b5c738 slot 56, class_141b84018 slot 56, class_141b842f8 slot 56, … (249 in all)
 * vtable slots:
 *   slot 56 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 56 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 56 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 56 of 0x141b51718 vtable_141b51718 [code]
 *   slot 56 of 0x141b5c4c0 vtable_141b5c4c0 [code]
 *   slot 56 of 0x141b5c738 vtable_141b5c738 [code]
 *   slot 56 of 0x141b84018 vtable_141b84018 [code]
 *   slot 56 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 56 of 0x141b84838 vtable_141b84838 [code]
 *   slot 56 of 0x141b84dc8 vtable_141b84dc8 [code]
 *   slot 56 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 56 of 0x141b86320 vtable_141b86320 [code]
 *   slot 56 of 0x141b86860 vtable_141b86860 [code]
 *   slot 56 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 56 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 56 of 0x141b8d640 vtable_141b8d640 [code]
 * interface:
 *   signature: i32@rax sub_140338740(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140338740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140338740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_0) == 104, "");

struct s_140338740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_32) == 10, "");

struct s_140338740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140338740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_33) == 88, "");

struct s_140338740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_34) == 60, "");

struct s_140338740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_35) == 12, "");

struct s_140338740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_36) == 38, "");

struct s_14032fcc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140338740_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_37) == 12, "");

struct s_140338740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338740_38) == 26, "");

// 0x140338740 sub_140338740 (1505 bytes)
// likely: the result (heuristic)
int32_t sub_140338740(struct s_140338740_0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_140338740_32 *v1, *v25;
    void *v2, *v12, *v23, *v39;
    struct s_140338740_34 *v3;
    uint64_t v4, v5, v7, v13, v14, v16, v24, v28, v29, v30, v31, v32, v33, v36, v37, v40, v41, v42, v44,
        v45, v46;
    int32_t v6, v8, v10, v11, v17, v19, v21, v22;
    uint32_t v9, v20, v26, v27;
    struct s_140338740_33 *v15;
    struct s_140338740_35 *v18;
    struct s_140338740_36 *v34;
    struct s_14032fcc0_0 *v35;
    struct s_140338740_37 *v38;
    struct s_140338740_38 *v43;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_a8 = 0;
    local_a0 = 5;
    local_9c = 5;
    v1 = (struct s_140338740_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_a8 = (uint64_t)v1;
    v1->f0x0_64 = 0x65006e006f004e;
    v1->f0x8_16 = 0;
    if (a1->f0x60_64 != 0) {
        if ((a3 >> 13) & 1) {
            v2 = (void *)GetOutermost(a1);
        } else {
            v2 = NULL;
        }
        v3 = *(ptr_u *)(a1->f0x60_64 + 80);
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_d8);
                v4 = *(uint32_u *)local_d0;
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 16;
                *(uint32_u *)&local_d0[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_d8 = v5;
                v6 = *(uint32_u *)local_d0;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_d0;
                }
            }
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 5;
            *(uint32_u *)&local_d0[4] = 5;
            v7 = sub_140324c10(v3, 10, 8) /* likely */;
            local_d8 = v7;
            v8 = *(uint32_u *)local_d0;
            if (v8 == 0) {
                v4 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v4 = *(uint32_u *)local_d0;
            }
        }
        v9 = (int32_t)-(int32_t)((uint32_t)v4 != 0) + 2;
        sub_1402d2f70(&local_c8, &local_d8, v9);
        v10 = *(uint32_u *)local_c0 + v9;
        *(uint32_u *)local_c0 = v10;
        v11 = *(uint32_u *)&local_c0[4];
        if (v10 <= v11) {
            v12 = (void *)local_c8;
        } else {
            v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
            *(uint32_u *)&local_c0[4] = v13;
            v12 = (void *)local_c8;
            if (v12 != NULL || (int32_t)v13 >= 1) {
                v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 1), 8) /* likely */;
                local_c8 = (uint64_t)v12;
            }
        }
        *(uint32_u *)(v12 + ((int64_t)(int32_t)((uint32_t)v4 == 0 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1)) = 39;
        v14 = local_c8;
        local_88 = v14;
        *(uint32_u *)local_80 = *(uint32_u *)local_c0;
        *(uint32_u *)&local_80[4] = *(uint32_u *)&local_c0[4];
        v15 = (struct s_140338740_33 *)a1->f0x60_64;
        if (v15 != NULL) {
            sub_1403ad960(v15, &local_b8, v2);
        } else {
            local_b8 = (uint64_t)v15;
            *(uint32_u *)local_b0 = 5;
            *(uint32_u *)&local_b0[4] = 5;
            v16 = sub_140324c10(v15, 10, 8) /* likely */;
            local_b8 = v16;
            v17 = *(uint32_u *)local_b0;
            if (v17 != 0) {
                memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
            }
        }
        v18 = (struct s_140338740_35 *)sub_1402d4220(&local_88, &local_98, &local_b8);
        v19 = v18->f0x8_32;
        v20 = (int32_t)-(int32_t)(v19 != 0) + 2;
        sub_1402d2f70(&local_c8, v18, v20);
        v21 = *(uint32_u *)local_c0 + v20;
        *(uint32_u *)local_c0 = v21;
        v22 = *(uint32_u *)&local_c0[4];
        if (v21 <= v22) {
            v23 = (void *)local_c8;
        } else {
            v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
            *(uint32_u *)&local_c0[4] = v24;
            v23 = (void *)local_c8;
            if (v23 != NULL || (int32_t)v24 >= 1) {
                v23 = (void *)sub_140324c10(v23, (uint32_t)(v24 << 1), 8) /* likely */;
                local_c8 = (uint64_t)v23;
            }
        }
        *(uint32_u *)(v23 + ((int64_t)(v19 == 0 ? v19 : v19 - 1) << 1)) = 39;
        v25 = (struct s_140338740_32 *)local_c8;
        local_78 = (uint64_t)v25;
        v26 = *(uint32_u *)local_c0;
        *(uint32_u *)local_70 = v26;
        v27 = *(uint32_u *)&local_c0[4];
        *(uint32_u *)&local_70[4] = v27;
        if (v1 != NULL) {
            sub_140324820(v1) /* likely */;
        }
        local_a8 = (uint64_t)v25;
        local_a0 = v26;
        local_9c = v27;
        local_90 = 0;
        v28 = local_98;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v29 = local_b8;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_b8 = 0;
        }
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        *(uint64_u *)local_d0 = 0;
        v30 = local_d8;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        if (v26 == 0) {
            v1 = (struct s_140338740_32 *)&g_141a682c0;
            v31 = 0;
            goto L_b38;
        }
        v1 = v25;
    }
    if (v1 == NULL) {
        v25 = v1;
        v31 = 0;
    } else if (v1->f0x0_16 == 0) {
        v25 = v1;
        v31 = 0;
    } else {
        v31 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        v25 = v1;
    }
L_b38:
    local_b8 = 0;
    *(uint32_u *)local_b0 = v31;
    *(uint32_u *)&local_b0[4] = v31;
    if ((int32_t)v31 < 1) {
        v32 = 0;
        v33 = 0;
    } else {
        v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
        local_b8 = v32;
        v33 = v32;
    }
    if ((uint32_t)v31 != 0) {
        memcpy(v32, v1, (int64_t)(int32_t)v31 << 1) /* likely */;
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = 19;
    *(uint32_u *)&local_c0[4] = 19;
    v34 = (struct s_140338740_36 *)sub_140324c10(0, 38, 8) /* likely */;
    *(uint64_u *)v34 = 0x70006d00650054;
    *(uint64_u *)((void *)v34 + 8) = 0x6500740061006c;
    *(uint64_u *)((void *)v34 + 16) = 0x65006e0077004f;
    *(uint64_u *)((void *)v34 + 24) = 0x61006c00430072;
    v34->f0x20_32 = 0x730073;
    v34->f0x24_16 = 0;
    local_78 = (uint64_t)v34;
    local_c8 = 0;
    *(uint32_u *)local_70 = 19;
    *(uint32_u *)&local_70[4] = 19;
    *(uint64_u *)local_c0 = 0;
    local_68 = v33;
    local_b8 = 0;
    *(uint32_u *)local_60 = v31;
    *(uint32_u *)&local_60[4] = v31;
    *(uint64_u *)local_b0 = 0;
    v35 = (struct s_14032fcc0_0 *)shadow_1;
    sub_14032fcc0(v35, shadow_0, &local_78, 0);
    *(uint64_u *)local_60 = 0;
    v36 = local_68;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v37 = local_78;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    v38 = (struct s_140338740_37 *)sub_1403c4d50((void *)a1 + 104, &local_88);
    if (v38->f0x8_32 == 0) {
        v39 = (void *)&g_141a682c0;
        v40 = 0;
    } else {
        v39 = (void *)v38->f0x0_64;
        if (v39 == NULL) {
            v40 = 0;
        } else if (*(uint16_u *)v39 == 0) {
            v40 = 0;
        } else {
            v40 = (uint32_t)(wcslen(v39) /* likely */ + 1);
        }
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = v40;
    *(uint32_u *)&local_b0[4] = v40;
    if ((int32_t)v40 < 1) {
        v41 = 0;
        v42 = 0;
    } else {
        v41 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
        local_b8 = v41;
        v42 = v41;
    }
    if ((uint32_t)v40 != 0) {
        memcpy(v41, v39, (int64_t)(int32_t)v40 << 1) /* likely */;
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = 13;
    *(uint32_u *)&local_c0[4] = 13;
    v43 = (struct s_140338740_38 *)sub_140324c10(0, 26, 8) /* likely */;
    *(uint64_u *)v43 = 0x70006d00650054;
    *(uint64_u *)((void *)v43 + 8) = 0x6500740061006c;
    v43->f0x10_64 = 0x65006d0061004e;
    v43->f0x18_16 = 0;
    local_78 = (uint64_t)v43;
    local_c8 = 0;
    *(uint32_u *)local_70 = 13;
    *(uint32_u *)&local_70[4] = 13;
    *(uint64_u *)local_c0 = 0;
    local_68 = v42;
    local_b8 = 0;
    *(uint32_u *)local_60 = v40;
    *(uint32_u *)&local_60[4] = v40;
    *(uint64_u *)local_b0 = 0;
    sub_14032fcc0(v35, &shadow_1, &local_78, 0);
    *(uint64_u *)local_60 = 0;
    v44 = local_68;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v45 = local_78;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v46 = local_88;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    if (v25 != NULL) {
        sub_140324820(v25) /* likely */;
    }
    return 1;
}
