/* sub_140e8d890 @ 0x140e8d890
 * 981 bytes, 52 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8d8e0 (indirect)
 *   0x140e8d910 (indirect)
 *   0x140e8d93b (indirect)
 *   0x140e8d9ab sub_14038f5c0
 *   0x140e8d9f2 sub_1402d7bd0
 *   0x140e8da1d sub_140324c10
 *   0x140e8da59 sub_1402d7bd0
 *   0x140e8da79 sub_140324c10
 *   0x140e8dadb sub_140303d60
 *   0x140e8dae1 sub_140f4c950
 *   0x140e8daeb sub_1403378d0
 *   0x140e8dafe sub_140370630
 *   0x140e8db5b sub_140ee3ca0
 *   0x140e8db65 sub_14030ad50
 *   0x140e8dbf8 memmove (import)
 *   0x140e8dc35 sub_140324820
 *   0x140e8dc45 sub_1417096b8
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e8d890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e8d490_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ee2800_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8d890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_1) == 48, "");

struct s_140e8d890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8d890_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_32) == 12, "");

struct s_140e8d890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_33) == 20, "");

struct s_140e8d890_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8d890_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_34) == 16, "");

struct s_140e8d890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e8d890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_35) == 16, "");

struct s_140e8d890_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_36) == 20, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8d890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_37) == 104, "");

struct s_140e8d890_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d890_38) == 16, "");

// 0x140e8d890 sub_140e8d890 (981 bytes)
// likely: that there is no result (heuristic)
void sub_140e8d890(struct s_140ee2800_0 *a1, struct s_140e8d890_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v33;
    uint64_t v2, v4, v12, v13, v21, v25, v26, v27, v28, v29, v30, v41;
    struct s_140e8d890_32 *v7;
    struct s_140e8d890_33 *v8;
    struct s_140e8d890_34 *v10;
    uint32_t v11, v36;
    struct s_140e8d890_36 *v14;
    struct s_140e8d890_35 *v16;
    int32_t v17, v18, v19, v22, v23, v24, v32, v34, v37, v38, v39, v40;
    struct s_140e8d890_38 *v31;
    int64_t v35;
    uint64_t local_a8;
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
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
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
    v7 = (struct s_140e8d890_32 *)local_68;
    if (v7 != NULL) {
        v8 = (struct s_140e8d890_33 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b23;
            if (v10 != NULL) {
                v14 = (struct s_140e8d890_36 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                while (v14 != v15) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        goto L_b22;
                    }
                    v14 = (void *)v14 + 24;
                }
            } else {
                v16 = (struct s_140e8d890_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v16;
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
                v10 = (struct s_140e8d890_34 *)local_88;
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
            v10 = (struct s_140e8d890_34 *)local_88;
        continue_b23:
            v8 = (void *)v8 + 24;
        }
        a1 = (struct s_140ee2800_0 *)shadow_0;
    }
    shadow_1 = (uint64_t)&local_a0;
    v28 = shadow_3;
    local_a8 = (uint64_t)local_60;
    local_50 = 0;
    local_48 = 0;
    sub_140303d60(local_60, &local_a0);
    v29 = sub_140370630(*(uint64_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96) + 304, v28);
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = *(uint32_u *)v29;
    }
    sub_140ee3ca0(a1, v30, v28, local_60);
    sub_14030ad50(&local_a0);
    v31 = (struct s_140e8d890_38 *)local_68;
    if (v31 == NULL) {
        return;
    }
    v32 = *(uint32_u *)&g_1424f2068;
    if (v32 >= 1) {
        v33 = *(ptr_u *)&g_1424f2060;
        v34 = 0;
        v35 = 0;
        v36 = *(uint64_u *)v33 != (uint64_t)v31;
        v37 = 0;
        v38 = v32;
        do {
            v39 = v34 + 1;
            v35 = v35 + 1;
            while (v35 < v32) {
                if (v36 != (*(uint64_u *)(v33 + (v35 << 3)) != (uint64_t)v31)) break;
                v39 = v39 + 1;
                v35 = v35 + 1;
            }
            v40 = v39 - v34;
            if (v36 == 0) goto continue_b45;
            if (v37 != v34) {
                memmove(v33 + ((int64_t)v37 << 3), v33 + ((int64_t)v34 << 3), (int64_t)v40 << 3) /* likely */;
                v38 = v32;
                v33 = *(ptr_u *)&g_1424f2060;
                v31 = (struct s_140e8d890_38 *)local_68;
            }
            v37 = v37 + v40;
        continue_b45:
            v34 = v39;
            v36 = v36 ^ 1;
        } while (v34 < v38);
        *(uint32_u *)&g_1424f2068 = v37;
    }
    if (v31 != NULL) {
        v31->f0x8_64 = 0;
        v41 = v31->f0x0_64;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
            v31->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
