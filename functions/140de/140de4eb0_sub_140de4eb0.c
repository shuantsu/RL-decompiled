/* sub_140de4eb0 @ 0x140de4eb0
 * 1117 bytes, 64 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de4efb (indirect)
 *   0x140de4f2b (indirect)
 *   0x140de4f56 (indirect)
 *   0x140de4fcb sub_14038f5c0
 *   0x140de5012 sub_1402d7bd0
 *   0x140de503d sub_140324c10
 *   0x140de5079 sub_1402d7bd0
 *   0x140de5099 sub_140324c10
 *   0x140de510c (indirect)
 *   0x140de515a sub_1402d7bd0
 *   0x140de517b sub_140324c10
 *   0x140de51a9 sub_140d66140
 *   0x140de51b3 sub_14030ad50
 *   0x140de5205 sub_140d66140
 *   0x140de520f sub_14030ad50
 *   0x140de521b sub_14030ad50
 *   0x140de52a8 memmove (import)
 *   0x140de52e0 sub_140324820
 *   0x140de52f0 sub_1417096b8
 * structure: 33 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140de4eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_0) == 128, "");

struct s_140de4eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_1) == 48, "");

struct s_140de4eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140de4eb0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_32) == 12, "");

struct s_140de4eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_33) == 20, "");

struct s_140de4eb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140de4eb0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_34) == 16, "");

struct s_140de4eb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140de4eb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_35) == 16, "");

struct s_140de4eb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_36) == 20, "");

struct s_140de4eb0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4eb0_37) == 16, "");

// 0x140de4eb0 sub_140de4eb0 (1117 bytes)
// likely: that there is no result (heuristic)
void sub_140de4eb0(struct s_140de4eb0_0 *a1, struct s_140de4eb0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v11, *v17, *v22, *v31, *v34, *v40, *v43;
    uint64_t v2, v4, v8, v14, v15, v23, v27, v28, v29, v30, v33, v37, v38, v39, v51;
    struct s_140de4eb0_32 *v9;
    struct s_140de4eb0_33 *v10;
    struct s_140de4eb0_34 *v12;
    uint32_t v13, v46;
    struct s_140de4eb0_36 *v16;
    struct s_140de4eb0_35 *v18;
    int32_t v19, v20, v21, v24, v25, v26, v32, v35, v36, v42, v44, v47, v48, v49, v50;
    struct s_140de4eb0_37 *v41;
    int64_t v45;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    local_60 = 0;
    v7 = (void *)local_58;
    local_78 = (uint64_t)v7;
    v8 = local_50;
    local_70 = v8;
    v9 = (struct s_140de4eb0_32 *)local_40;
    if (v9 != NULL) {
        v10 = (struct s_140de4eb0_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        if (v10 != v11) {
            v12 = NULL;
            do {
                v13 = v10->f0x10_32;
                v14 = v10->f0x8_64;
                v15 = v10->f0x0_64;
                if (v15 == 0 || v14 == 0) goto continue_b23;
                if (v12 != NULL) {
                    v16 = (struct s_140de4eb0_36 *)v12->f0x0_64;
                    v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                    if (v16 != v17) {
                        while (v16->f0x0_64 != v15 || v16->f0x8_64 != v14) {
                            v16 = (void *)v16 + 24;
                            if (v16 == v17) goto L_b17;
                        }
                        v16->f0x10_32 = v13 != 0;
                        v12 = (struct s_140de4eb0_34 *)local_60;
                        goto continue_b23;
                    }
                } else {
                    v18 = (struct s_140de4eb0_35 *)sub_14038f5c0(16) /* likely */;
                    shadow_1 = (uint64_t)v18;
                    if (v18 != NULL) {
                        *(uint128_u *)v18 = 0;
                        v18->f0x0_64 = 0;
                        v18->f0x8_64 = (uint64_t)v12;
                    }
                    local_60 = (uint64_t)v18;
                    local_68 = local_68 + 1;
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
                    *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_60;
                    v12 = (struct s_140de4eb0_34 *)local_60;
                }
            L_b17:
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
                v12 = (struct s_140de4eb0_34 *)local_60;
            continue_b23:
                v10 = (void *)v10 + 24;
            } while (v10 != v11);
            v8 = local_70;
            v7 = (void *)local_78;
        }
        a1 = (struct s_140de4eb0_0 *)shadow_0;
    }
    shadow_1 = (uint64_t)&local_78;
    v30 = shadow_3;
    if (v30 == 0) {
        sub_14030ad50(&local_78);
    } else if (v8 == 0) {
        sub_14030ad50(&local_78);
    } else if (v7 == NULL) {
        sub_14030ad50(&local_78);
    } else if ((uint32_t)VCALL(v7, 14)(v7, v7, v8) /* likely */ != 0) {
        sub_14030ad50(&local_78);
    } else {
        v31 = (void *)a1->f0x70_64;
        v32 = a1->f0x78_32;
        v33 = (int64_t)v32 * 24;
        v34 = v31 + v33;
        while (v31 != v34) {
            if (*(uint64_u *)v31 == v30) {
                sub_140d66140(v31 + 8, &local_78);
                sub_14030ad50(&local_78);
                goto L_b46;
            }
            v31 = v31 + 24;
        }
        v35 = v32 + 1;
        a1->f0x78_32 = v35;
        v36 = a1->f0x7c_32;
        if (v35 > v36) {
            v37 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 24);
            a1->f0x7c_32 = v37;
            v38 = a1->f0x70_64;
            if (v38 != 0 || (int32_t)v37 >= 1) {
                a1->f0x70_64 = sub_140324c10(v38, (uint32_t)(v37 * 3) << 3, 8) /* likely */;
            }
        }
        v39 = v33 + a1->f0x70_64;
        *(uint128_u *)v39 = 0;
        *(uint64_u *)(v39 + 16) = 0;
        v40 = (void *)a1->f0x70_64;
        *(uint64_u *)(v40 + v33) = v30;
        sub_140d66140(v40 + 8 + v33, &local_78);
        sub_14030ad50(&local_78);
    }
L_b46:
    v41 = (struct s_140de4eb0_37 *)local_40;
    if (v41 == NULL) {
        return;
    }
    v42 = *(uint32_u *)&g_1424f2068;
    if (v42 >= 1) {
        v43 = *(ptr_u *)&g_1424f2060;
        v44 = 0;
        v45 = 0;
        v46 = *(uint64_u *)v43 != (uint64_t)v41;
        v47 = 0;
        v48 = v42;
        do {
            v49 = v44 + 1;
            v45 = v45 + 1;
            while (v45 < v42) {
                if (v46 != (*(uint64_u *)(v43 + (v45 << 3)) != (uint64_t)v41)) break;
                v49 = v49 + 1;
                v45 = v45 + 1;
            }
            v50 = v49 - v44;
            if (v46 == 0) goto continue_b57;
            if (v47 != v44) {
                memmove(v43 + ((int64_t)v47 << 3), v43 + ((int64_t)v44 << 3), (int64_t)v50 << 3) /* likely */;
                v48 = v42;
                v43 = *(ptr_u *)&g_1424f2060;
                v41 = (struct s_140de4eb0_37 *)local_40;
            }
            v47 = v47 + v50;
        continue_b57:
            v44 = v49;
            v46 = v46 ^ 1;
        } while (v44 < v48);
        *(uint32_u *)&g_1424f2068 = v47;
    }
    if (v41 != NULL) {
        v41->f0x8_64 = 0;
        v51 = v41->f0x0_64;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            v41->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
