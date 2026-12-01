/* sub_140e8d490 @ 0x140e8d490
 * 1013 bytes, 52 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8d4e0 (indirect)
 *   0x140e8d510 (indirect)
 *   0x140e8d53b (indirect)
 *   0x140e8d5ab sub_14038f5c0
 *   0x140e8d5f2 sub_1402d7bd0
 *   0x140e8d61d sub_140324c10
 *   0x140e8d659 sub_1402d7bd0
 *   0x140e8d679 sub_140324c10
 *   0x140e8d6da sub_140303d60
 *   0x140e8d6e0 sub_140f4c950
 *   0x140e8d6ea sub_1403378d0
 *   0x140e8d6f5 sub_140f06e90
 *   0x140e8d706 sub_140f0ab80
 *   0x140e8d76f sub_140ee2800
 *   0x140e8d788 sub_14030ad50
 *   0x140e8d818 memmove (import)
 *   0x140e8d855 sub_140324820
 *   0x140e8d865 sub_1417096b8
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e8d490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e8d490_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e8d490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_0) == 112, "");

struct s_140e8d490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_1) == 48, "");

struct s_140e8d490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8d490_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_32) == 12, "");

struct s_140e8d490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_33) == 20, "");

struct s_140e8d490_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8d490_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_34) == 16, "");

struct s_140e8d490_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e8d490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_35) == 16, "");

struct s_140e8d490_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_36) == 20, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8d490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_37) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0ab80_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8d490_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d490_38) == 16, "");

// 0x140e8d490 sub_140e8d490 (1013 bytes)
// likely: that there is no result (heuristic)
void sub_140e8d490(struct s_140e8d490_0 *a1, struct s_140e8d490_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v35;
    uint64_t v2, v4, v12, v13, v21, v25, v26, v27, v30, v32, v43;
    struct s_140e8d490_32 *v7;
    struct s_140e8d490_33 *v8;
    struct s_140e8d490_34 *v10;
    uint32_t v11, v28, v38;
    struct s_140e8d490_36 *v14;
    struct s_140e8d490_35 *v16;
    int32_t v17, v18, v19, v22, v23, v24, v34, v36, v39, v40, v41, v42;
    struct s_140f0ab80_0 *v29;
    int64_t v31, v37;
    struct s_140e8d490_38 *v33;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_90 = 0;
    local_88 = 0;
    local_a0 = local_80;
    local_98 = local_78;
    v7 = (struct s_140e8d490_32 *)local_68;
    if (v7 != NULL) {
        v8 = (struct s_140e8d490_33 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b23;
            if (v10 != NULL) {
                v14 = (struct s_140e8d490_36 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                while (v14 != v15) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        goto L_b22;
                    }
                    v14 = (void *)v14 + 24;
                }
            } else {
                v16 = (struct s_140e8d490_35 *)sub_14038f5c0(16) /* likely */;
                shadow_3 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    v16->f0x0_64 = 0;
                    v16->f0x8_64 = (uint64_t)v10;
                }
                local_88 = (uint64_t)v16;
                local_90 = local_90 + 1;
                v17 = *(uint32_u *)&g_1424f2068;
                v18 = v17 + 1;
                *(uint32_u *)&g_1424f2068 = v18;
                v19 = *(uint32_u *)&g_1424f206c;
                if (v18 <= v19) {
                    v20 = *(ptr_u *)&g_1424f2060;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&g_1424f206c = v21;
                    v20 = *(ptr_u *)&g_1424f2060;
                    if (v20 != NULL || (int32_t)v21 >= 1) {
                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v20;
                    }
                }
                *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = local_88;
                v10 = (struct s_140e8d490_34 *)local_88;
            }
            v22 = v10->f0x8_32;
            v23 = v22 + 1;
            v10->f0x8_32 = v23;
            v24 = v10->f0xc_32;
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 24);
                v10->f0xc_32 = v25;
                v26 = v10->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v10->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                }
            }
            v27 = v10->f0x0_64 + (int64_t)v22 * 24;
            *(uint64_u *)v27 = v13;
            *(uint64_u *)(v27 + 8) = v12;
            *(uint32_u *)(v27 + 16) = v11 != 0;
        L_b22:
            v10 = (struct s_140e8d490_34 *)local_88;
        continue_b23:
            v8 = (void *)v8 + 24;
        }
        a1 = (struct s_140e8d490_0 *)shadow_0;
    }
    shadow_3 = (uint64_t)&local_a0;
    v28 = shadow_1;
    shadow_0 = (uint64_t)local_60;
    local_50 = 0;
    local_48 = 0;
    sub_140303d60(local_60, &local_a0);
    v29 = (struct s_140f0ab80_0 *)sub_140f06e90(*(uint64_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96), v28);
    if (v29 == NULL) {
        shadow_0 = 0;
        v30 = (uint64_t)&shadow_0;
    } else {
        v30 = sub_140f0ab80(v29, local_a8);
    }
    v31 = sub_140ee2800(a1, v28, *(uint64_u *)v30, local_60, 0x7fffffff);
    v32 = (int64_t)(int32_t)v31 * 88 + a1->f0x68_64 + 48;
    *(uint32_u *)v32 = *(uint32_u *)v32 | 1;
    sub_14030ad50(&local_a0);
    v33 = (struct s_140e8d490_38 *)local_68;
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
            if (v38 == 0) goto continue_b45;
            if (v39 != v36) {
                memmove(v35 + ((int64_t)v39 << 3), v35 + ((int64_t)v36 << 3), (int64_t)v42 << 3) /* likely */;
                v40 = v34;
                v35 = *(ptr_u *)&g_1424f2060;
                v33 = (struct s_140e8d490_38 *)local_68;
            }
            v39 = v39 + v42;
        continue_b45:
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
