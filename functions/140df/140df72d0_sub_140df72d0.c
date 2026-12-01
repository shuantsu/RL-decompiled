/* sub_140df72d0 @ 0x140df72d0
 * 921 bytes, 49 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df732c (indirect)
 *   0x140df7357 (indirect)
 *   0x140df73cb sub_14038f5c0
 *   0x140df740f sub_1402d7bd0
 *   0x140df743a sub_140324c10
 *   0x140df7476 sub_1402d7bd0
 *   0x140df7496 sub_140324c10
 *   0x140df74d6 sub_140e37270
 *   0x140df74de sub_140e3bb00
 *   0x140df74f6 sub_140303d60
 *   0x140df7502 sub_140e3a4d0
 *   0x140df750e sub_14030ad50
 *   0x140df75a9 memmove (import)
 *   0x140df75e9 sub_140324820
 *   0x140df75f9 sub_1417096b8
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140df72d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df72d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_1) == 48, "");

struct s_140df72d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df72d0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_32) == 12, "");

struct s_140df72d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_33) == 20, "");

struct s_140df72d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df72d0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_34) == 16, "");

struct s_140df72d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_35) == 16, "");

struct s_140df72d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_36) == 20, "");

struct s_140e3bb00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3a4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df72d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df72d0_37) == 16, "");

// 0x140df72d0 sub_140df72d0 (921 bytes)
// likely: that there is no result (heuristic)
void sub_140df72d0(uint64_t a1, struct s_140df72d0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v30;
    uint64_t v2, v10, v11, v19, v23, v24, v25, v38;
    struct s_140df72d0_32 *v5;
    struct s_140df72d0_33 *v6;
    struct s_140df72d0_34 *v8;
    uint32_t v9, v33;
    struct s_140df72d0_36 *v12;
    struct s_140df72d0_35 *v14;
    int32_t v15, v16, v17, v20, v21, v22, v29, v31, v34, v35, v36, v37;
    struct s_140e3a4d0_0 *v26;
    uint128_t v27;
    struct s_140df72d0_37 *v28;
    int64_t v32;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_98 = 0;
    local_90 = 0;
    local_a8 = local_88;
    local_a0 = local_80;
    v5 = (struct s_140df72d0_32 *)local_70;
    if (v5 != NULL) {
        v6 = (struct s_140df72d0_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        v8 = NULL;
        while (v6 != v7) {
            v9 = v6->f0x10_32;
            v10 = v6->f0x8_64;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v10 == 0) goto continue_b22;
            if (v8 != NULL) {
                v12 = (struct s_140df72d0_36 *)v8->f0x0_64;
                v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                while (v12 != v13) {
                    if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                        v12->f0x10_32 = v9 != 0;
                        goto L_b21;
                    }
                    v12 = (void *)v12 + 24;
                }
            } else {
                v14 = (struct s_140df72d0_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    v14->f0x0_64 = 0;
                    v14->f0x8_64 = 0;
                }
                local_90 = (uint64_t)v14;
                local_98 = local_98 + 1;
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
                *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_90;
                v8 = (struct s_140df72d0_34 *)local_90;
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
        L_b21:
            v8 = (struct s_140df72d0_34 *)local_90;
        continue_b22:
            v6 = (void *)v6 + 24;
        }
    }
    shadow_1 = (uint64_t)&local_a8;
    v26 = (struct s_140e3a4d0_0 *)sub_140e3bb00(sub_140e37270());
    local_58 = 0;
    local_50 = 0;
    sub_140303d60(local_68, &local_a8);
    sub_140e3a4d0(v26, local_68, /*out xmm0*/ &v27);
    sub_14030ad50(&local_a8);
    *(uint32_u *)shadow_2 = v27;
    v28 = (struct s_140df72d0_37 *)local_70;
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
            if (v33 == 0) goto continue_b35;
            if (v34 != v31) {
                memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                v35 = v29;
                v30 = *(ptr_u *)&g_1424f2060;
                v28 = (struct s_140df72d0_37 *)local_70;
            }
            v34 = v34 + v37;
        continue_b35:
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
