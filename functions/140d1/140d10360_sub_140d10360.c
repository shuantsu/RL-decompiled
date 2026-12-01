/* sub_140d10360 @ 0x140d10360
 * 1002 bytes, 55 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d103a5 (indirect)
 *   0x140d103d0 (indirect)
 *   0x140d10400 (indirect)
 *   0x140d1042b (indirect)
 *   0x140d1049b sub_14038f5c0
 *   0x140d104e2 sub_1402d7bd0
 *   0x140d1050d sub_140324c10
 *   0x140d10549 sub_1402d7bd0
 *   0x140d10569 sub_140324c10
 *   0x140d105b3 sub_140d358b0
 *   0x140d10638 memmove (import)
 *   0x140d10671 sub_140324820
 *   0x140d10681 sub_1417096b8
 *   0x140d106c6 sub_140324820
 *   0x140d106ea sub_140324820
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d10360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d10360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_1) == 48, "");

struct s_140d10360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d10360_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_32) == 12, "");

struct s_140d10360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_33) == 20, "");

struct s_140d10360_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d10360_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_34) == 16, "");

struct s_140d10360_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d10360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_35) == 16, "");

struct s_140d10360_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_36) == 20, "");

struct s_140d10360_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10360_37) == 16, "");

// 0x140d10360 sub_140d10360 (1002 bytes)
// likely: that there is no result (heuristic)
void sub_140d10360(uint64_t a1, struct s_140d10360_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v32;
    uint64_t v2, v4, v6, v14, v15, v23, v27, v28, v29, v40, v42, v43, v44, v45, v46;
    struct s_140d10360_32 *v9;
    struct s_140d10360_33 *v10;
    struct s_140d10360_34 *v12;
    uint32_t v13, v35;
    struct s_140d10360_36 *v16;
    struct s_140d10360_35 *v18;
    int32_t v19, v20, v21, v24, v25, v26, v31, v33, v36, v37, v38, v39, v41;
    struct s_140d10360_37 *v30;
    int64_t v34;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v9 = (struct s_140d10360_32 *)local_60;
    if (v9 != NULL) {
        v10 = (struct s_140d10360_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b23;
            if (v12 != NULL) {
                v16 = (struct s_140d10360_36 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                while (v16 != v17) {
                    if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) {
                        v16->f0x10_32 = v13 != 0;
                        goto L_b22;
                    }
                    v16 = (void *)v16 + 24;
                }
            } else {
                v18 = (struct s_140d10360_35 *)sub_14038f5c0(16) /* likely */;
                shadow_3 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_40 = (uint64_t)v18;
                local_48 = local_48 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v23 >= 1) {
                        v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v22;
                    }
                }
                *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_40;
                v12 = (struct s_140d10360_34 *)local_40;
            }
            v24 = v12->f0x8_32;
            v25 = v24 + 1;
            v12->f0x8_32 = v25;
            v26 = v12->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v12->f0xc_32 = v27;
                v28 = v12->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = v12->f0x0_64 + (int64_t)v24 * 24;
            *(uint64_u *)v29 = v15;
            *(uint64_u *)(v29 + 8) = v14;
            *(uint32_u *)(v29 + 16) = v13 != 0;
        L_b22:
            v12 = (struct s_140d10360_34 *)local_40;
        continue_b23:
            v10 = (void *)v10 + 24;
        }
    }
    sub_140d358b0(shadow_0, shadow_1, &local_88, &local_58);
    v30 = (struct s_140d10360_37 *)local_60;
    if (v30 != NULL) {
        v31 = *(uint32_u *)&g_1424f2068;
        if (v31 >= 1) {
            v32 = *(ptr_u *)&g_1424f2060;
            v33 = 0;
            v34 = 0;
            v35 = *(uint64_u *)v32 != (uint64_t)v30;
            v36 = 0;
            v37 = v31;
            do {
                v38 = v33 + 1;
                v34 = v34 + 1;
                if (v34 < v31) {
                    while (v35 == (*(uint64_u *)(v32 + (v34 << 3)) != (uint64_t)v30)) {
                        v38 = v38 + 1;
                        v34 = v34 + 1;
                        if (v34 >= v31) break;
                    }
                }
                v39 = v38 - v33;
                if (v35 == 0) goto continue_b34;
                if (v36 != v33) {
                    memmove(v32 + ((int64_t)v36 << 3), v32 + ((int64_t)v33 << 3), (int64_t)v39 << 3) /* likely */;
                    v37 = v31;
                    v32 = *(ptr_u *)&g_1424f2060;
                    v30 = (struct s_140d10360_37 *)local_60;
                }
                v36 = v36 + v39;
            continue_b34:
                v33 = v38;
                v35 = v35 ^ 1;
            } while (v33 < v37);
            *(uint32_u *)&g_1424f2068 = v36;
        }
        if (v30 != NULL) {
            v30->f0x8_64 = 0;
            v40 = v30->f0x0_64;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                v30->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_60 = 0;
    }
    shadow_3 = 0;
    local_70 = shadow_3;
    local_78 = 0;
    v41 = *(uint32_u *)local_80;
    if (v41 >= 1) {
        v42 = 0;
        v43 = v41;
        do {
            v44 = local_88 + v42;
            *(uint64_u *)(v44 + 8) = 0;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
                *(uint64_u *)v44 = 0;
            }
            v42 = v42 + 16;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v46 = local_88;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return;
}
