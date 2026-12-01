/* sub_140df6740 @ 0x140df6740
 * 1007 bytes, 47 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df679b (indirect)
 *   0x140df67bf (indirect)
 *   0x140df67ea (indirect)
 *   0x140df6825 (indirect)
 *   0x140df689d sub_14038f5c0
 *   0x140df68e4 sub_1402d7bd0
 *   0x140df690f sub_140324c10
 *   0x140df694b sub_1402d7bd0
 *   0x140df696b sub_140324c10
 *   0x140df69ac sub_140e37270
 *   0x140df69b4 sub_140e3bb00
 *   0x140df69cc sub_140303d60
 *   0x140df69df sub_140e5dbf0
 *   0x140df69e9 sub_14030ad50
 *   0x140df6a78 memmove (import)
 *   0x140df6ab5 sub_140324820
 *   0x140df6ac5 sub_1417096b8
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140df6740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df6740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_1) == 48, "");

struct s_140df6740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df6740_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_32) == 12, "");

struct s_140df6740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_33) == 20, "");

struct s_140df6740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df6740_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_34) == 16, "");

struct s_140df6740_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140df6740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_35) == 16, "");

struct s_140df6740_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_36) == 20, "");

struct s_140e3bb00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df6740_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6740_37) == 16, "");

// 0x140df6740 sub_140df6740 (1007 bytes)
// likely: that there is no result (heuristic)
void sub_140df6740(uint64_t a1, struct s_140df6740_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v13, *v19, *v24, *v35;
    uint64_t v2, v4, v6, v16, v17, v25, v29, v30, v31, v43;
    uint32_t v7, v15, v38;
    uint128_t v10;
    struct s_140df6740_32 *v11;
    struct s_140df6740_33 *v12;
    struct s_140df6740_34 *v14;
    struct s_140df6740_36 *v18;
    struct s_140df6740_35 *v20;
    int32_t v21, v22, v23, v26, v27, v28, v34, v36, v39, v40, v41, v42;
    struct s_140e5dff0_0 *v32;
    struct s_140df6740_37 *v33;
    int64_t v37;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint64_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = shadow_1 != 0;
    local_c8 = v7;
    shadow_1 = v7;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        local_c8 = shadow_1;
    }
    v10 = shadow_3;
    local_b0 = 0;
    local_a8 = 0;
    local_c0 = local_98;
    local_b8 = local_90;
    v11 = (struct s_140df6740_32 *)local_80;
    if (v11 != NULL) {
        v12 = (struct s_140df6740_33 *)v11->f0x0_64;
        v13 = (void *)v12 + (int64_t)(int32_t)v11->f0x8_32 * 24;
        v14 = NULL;
        while (v12 != v13) {
            v15 = v12->f0x10_32;
            v16 = v12->f0x8_64;
            v17 = v12->f0x0_64;
            if (v17 == 0 || v16 == 0) goto continue_b22;
            if (v14 != NULL) {
                v18 = (struct s_140df6740_36 *)v14->f0x0_64;
                v19 = (void *)v18 + (int64_t)(int32_t)v14->f0x8_32 * 24;
                while (v18 != v19) {
                    if (v18->f0x0_64 == v17 && v18->f0x8_64 == v16) {
                        v18->f0x10_32 = v15 != 0;
                        goto L_b21;
                    }
                    v18 = (void *)v18 + 24;
                }
            } else {
                v20 = (struct s_140df6740_35 *)sub_14038f5c0(16) /* likely */;
                local_a0 = (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                    v20->f0x0_64 = 0;
                    v20->f0x8_64 = (uint64_t)v14;
                }
                local_a8 = (uint64_t)v20;
                local_b0 = local_b0 + 1;
                v21 = *(uint32_u *)&g_1424f2068;
                v22 = v21 + 1;
                *(uint32_u *)&g_1424f2068 = v22;
                v23 = *(uint32_u *)&g_1424f206c;
                if (v22 <= v23) {
                    v24 = *(ptr_u *)&g_1424f2060;
                } else {
                    v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
                    *(uint32_u *)&g_1424f206c = v25;
                    v24 = *(ptr_u *)&g_1424f2060;
                    if (v24 != NULL || (int32_t)v25 >= 1) {
                        v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v24;
                    }
                }
                *(uint64_u *)(v24 + ((int64_t)v21 << 3)) = local_a8;
                v14 = (struct s_140df6740_34 *)local_a8;
            }
            v26 = v14->f0x8_32;
            v27 = v26 + 1;
            v14->f0x8_32 = v27;
            v28 = v14->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                v14->f0xc_32 = v29;
                v30 = v14->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v14->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = v14->f0x0_64 + (int64_t)v26 * 24;
            *(uint64_u *)v31 = v17;
            *(uint64_u *)(v31 + 8) = v16;
            *(uint32_u *)(v31 + 16) = v15 != 0;
        L_b21:
            v14 = (struct s_140df6740_34 *)local_a8;
        continue_b22:
            v12 = (void *)v12 + 24;
        }
    }
    local_a0 = (uint64_t)&local_c0;
    v32 = (struct s_140e5dff0_0 *)sub_140e3bb00(sub_140e37270());
    local_68 = 0;
    local_60 = 0;
    sub_140303d60(local_78, &local_c0);
    sub_140e5dbf0(v32, local_78, v10, local_c8);
    sub_14030ad50(&local_c0);
    v33 = (struct s_140df6740_37 *)local_80;
    if (v33 == NULL) {
        return;
    }
    v34 = *(uint32_u *)&g_1424f2068;
    if (v34 >= 1) {
        v35 = *(ptr_u *)&g_1424f2060;
        v36 = 0;
        v37 = 0;
        v38 = *(uint64_u *)v35 != (uint64_t)v33;
        v39 = 0;
        v40 = v34;
        do {
            v41 = v36 + 1;
            v37 = v37 + 1;
            while (v37 < v34) {
                if (v38 != (*(uint64_u *)(v35 + (v37 << 3)) != (uint64_t)v33)) break;
                v41 = v41 + 1;
                v37 = v37 + 1;
            }
            v42 = v41 - v36;
            if (v38 == 0) goto continue_b34;
            if (v39 != v36) {
                memmove(v35 + ((int64_t)v39 << 3), v35 + ((int64_t)v36 << 3), (int64_t)v42 << 3) /* likely */;
                v40 = v34;
                v35 = *(ptr_u *)&g_1424f2060;
                v33 = (struct s_140df6740_37 *)local_80;
            }
            v39 = v39 + v42;
        continue_b34:
            v36 = v41;
            v38 = v38 ^ 1;
        } while (v36 < v40);
        *(uint32_u *)&g_1424f2068 = v39;
    }
    if (v33 != NULL) {
        v33->f0x8_64 = 0;
        v43 = v33->f0x0_64;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            v33->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
