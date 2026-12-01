/* sub_140df6b30 @ 0x140df6b30
 * 922 bytes, 51 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df6b81 (indirect)
 *   0x140df6bac (indirect)
 *   0x140df6c1b sub_14038f5c0
 *   0x140df6c62 sub_1402d7bd0
 *   0x140df6c8d sub_140324c10
 *   0x140df6cc9 sub_1402d7bd0
 *   0x140df6ce9 sub_140324c10
 *   0x140df6d2a sub_140e37270
 *   0x140df6d32 sub_140e3bb00
 *   0x140df6d4a sub_140303d60
 *   0x140df6d69 sub_140e5dff0
 *   0x140df6d82 sub_14030ad50
 *   0x140df6d8c sub_14030ad50
 *   0x140df6e18 memmove (import)
 *   0x140df6e55 sub_140324820
 *   0x140df6e65 sub_1417096b8
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1760 g_1423c1760 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140df6b30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df6b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_1) == 48, "");

struct s_140df6b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df6b30_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_32) == 12, "");

struct s_140df6b30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_33) == 20, "");

struct s_140df6b30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df6b30_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_34) == 16, "");

struct s_140df6b30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140df6b30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_35) == 16, "");

struct s_140df6b30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_36) == 20, "");

struct s_140e3bb00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df6b30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_37) == 40, "");

struct s_140df6b30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6b30_38) == 16, "");

// 0x140df6b30 sub_140df6b30 (922 bytes)
// likely: that there is no result (heuristic)
void sub_140df6b30(uint64_t a1, struct s_140df6b30_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v30;
    uint64_t v2, v10, v11, v19, v23, v24, v25, v38;
    struct s_140df6b30_32 *v5;
    struct s_140df6b30_33 *v6;
    struct s_140df6b30_34 *v8;
    uint32_t v9, v33;
    struct s_140df6b30_36 *v12;
    struct s_140df6b30_35 *v14;
    int32_t v15, v16, v17, v20, v21, v22, v29, v31, v34, v35, v36, v37;
    struct s_140e5dff0_0 *v26;
    struct s_140df6b30_37 *v27;
    struct s_140df6b30_38 *v28;
    int64_t v32;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_88 = 0;
    local_80 = 0;
    local_98 = local_78;
    local_90 = local_70;
    v5 = (struct s_140df6b30_32 *)local_60;
    if (v5 != NULL) {
        v6 = (struct s_140df6b30_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        v8 = NULL;
        while (v6 != v7) {
            v9 = v6->f0x10_32;
            v10 = v6->f0x8_64;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v10 == 0) goto continue_b23;
            if (v8 != NULL) {
                v12 = (struct s_140df6b30_36 *)v8->f0x0_64;
                v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                while (v12 != v13) {
                    if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                        v12->f0x10_32 = v9 != 0;
                        goto L_b22;
                    }
                    v12 = (void *)v12 + 24;
                }
            } else {
                v14 = (struct s_140df6b30_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    v14->f0x0_64 = 0;
                    v14->f0x8_64 = (uint64_t)v8;
                }
                local_80 = (uint64_t)v14;
                local_88 = local_88 + 1;
                v15 = *(uint32_u *)&g_1424f2068;
                v16 = v15 + 1;
                *(uint32_u *)&g_1424f2068 = v16;
                v17 = *(uint32_u *)&g_1424f206c;
                if (v16 <= v17) {
                    v18 = *(ptr_u *)&g_1424f2060;
                } else {
                    v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                    *(uint32_u *)&g_1424f206c = v19;
                    v18 = *(ptr_u *)&g_1424f2060;
                    if (v18 != NULL || (int32_t)v19 >= 1) {
                        v18 = (void *)sub_140324c10(v18, (uint32_t)(v19 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v18;
                    }
                }
                *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_80;
                v8 = (struct s_140df6b30_34 *)local_80;
            }
            v20 = v8->f0x8_32;
            v21 = v20 + 1;
            v8->f0x8_32 = v21;
            v22 = v8->f0xc_32;
            if (v21 > v22) {
                v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 24);
                v8->f0xc_32 = v23;
                v24 = v8->f0x0_64;
                if (v24 != 0 || (int32_t)v23 >= 1) {
                    v8->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 * 3) << 3, 8) /* likely */;
                }
            }
            v25 = v8->f0x0_64 + (int64_t)v20 * 24;
            *(uint64_u *)v25 = v11;
            *(uint64_u *)(v25 + 8) = v10;
            *(uint32_u *)(v25 + 16) = v9 != 0;
        L_b22:
            v8 = (struct s_140df6b30_34 *)local_80;
        continue_b23:
            v6 = (void *)v6 + 24;
        }
    }
    shadow_1 = (uint64_t)&local_98;
    v26 = (struct s_140e5dff0_0 *)sub_140e3bb00(sub_140e37270());
    local_48 = 0;
    local_40 = 0;
    sub_140303d60(local_58, &local_98);
    shadow_3 = (uint64_t)local_58;
    v27 = (struct s_140df6b30_37 *)sub_140e5dff0(v26, local_58, 1.0f, 0);
    if (v27 != NULL) {
        v27->f0x24_32 = *(uint32_u *)&g_1423c1760 + 1;
    }
    sub_14030ad50(local_58);
    sub_14030ad50(&local_98);
    v28 = (struct s_140df6b30_38 *)local_60;
    if (v28 == NULL) {
        return;
    }
    v29 = *(uint32_u *)&g_1424f2068;
    if (v29 >= 1) {
        v30 = *(ptr_u *)&g_1424f2060;
        v31 = 0;
        v32 = 0;
        v33 = *(uint64_u *)v30 != (uint64_t)v28;
        v34 = 0;
        v35 = v29;
        do {
            v36 = v31 + 1;
            v32 = v32 + 1;
            while (v32 < v29) {
                if (v33 != (*(uint64_u *)(v30 + (v32 << 3)) != (uint64_t)v28)) break;
                v36 = v36 + 1;
                v32 = v32 + 1;
            }
            v37 = v36 - v31;
            if (v33 == 0) goto continue_b37;
            if (v34 != v31) {
                memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                v35 = v29;
                v30 = *(ptr_u *)&g_1424f2060;
                v28 = (struct s_140df6b30_38 *)local_60;
            }
            v34 = v34 + v37;
        continue_b37:
            v31 = v36;
            v33 = v33 ^ 1;
        } while (v31 < v35);
        *(uint32_u *)&g_1424f2068 = v34;
    }
    if (v28 != NULL) {
        v28->f0x8_64 = 0;
        v38 = v28->f0x0_64;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            v28->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
