/* sub_14035b460 @ 0x14035b460
 * 817 bytes, 46 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035b4b6 (indirect)
 *   0x14035b4f1 (indirect)
 *   0x14035b500 sub_14030ad50
 *   0x14035b56f sub_14038f5c0
 *   0x14035b5bc sub_1402d7bd0
 *   0x14035b5e7 sub_140324c10
 *   0x14035b654 sub_1402d7bd0
 *   0x14035b674 sub_140324c10
 *   0x14035b728 memmove (import)
 *   0x14035b75e sub_140324820
 *   0x14035b76e sub_1417096b8
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_14035b460(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035b460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_1) == 48, "");

struct s_14035b460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14035b460_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_32) == 32, "");

struct s_14035b460_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035b460_34 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_33) == 16, "");

struct s_14035b460_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_34) == 20, "");

struct s_14035b460_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035b460_36 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_35) == 16, "");

struct s_14035b460_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b460_36) == 20, "");

// 0x14035b460 sub_14035b460 (817 bytes)
// likely: that there is no result (heuristic)
void sub_14035b460(uint64_t a1, struct s_14035b460_1 *a2)
{
    void *v1, *v4, *v8, *v14, *v19, *v21, *v31;
    uint64_t v2, v5, v10, v11, v20, v22, v27, v28, v38;
    struct s_14035b460_32 *v3;
    struct s_14035b460_33 *v6;
    struct s_14035b460_34 *v7;
    uint32_t v9, v34;
    struct s_14035b460_35 *v12, *v15, *v23;
    struct s_14035b460_36 *v13, *v29;
    int32_t v16, v17, v18, v24, v25, v26, v30, v32, v35, v36, v37;
    int64_t v33;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    if (v3 == NULL) {
        v6 = (struct s_14035b460_33 *)local_30;
    } else {
        sub_14030ad50(v3);
        v3->f0x0_64 = local_48;
        v3->f0x8_64 = local_40;
        v6 = (struct s_14035b460_33 *)local_30;
        if (v6 != NULL) {
            v7 = (struct s_14035b460_34 *)v6->f0x0_64;
            v8 = (void *)v7 + (int64_t)(int32_t)v6->f0x8_32 * 24;
            if (v7 != v8) {
                do {
                    v9 = v7->f0x10_32;
                    v10 = v7->f0x8_64;
                    v11 = v7->f0x0_64;
                    if (v11 == 0 || v10 == 0) goto continue_b26;
                    v12 = (struct s_14035b460_35 *)v3->f0x18_64;
                    if (v12 != NULL) {
                        v13 = (struct s_14035b460_36 *)v12->f0x0_64;
                        v14 = (void *)v13 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                        for (; v13 != v14; v13 = (uint64_t)v13 + 24) {
                            if (v13->f0x0_64 == v11 && v13->f0x8_64 == v10) {
                                v13->f0x10_32 = v9 != 0;
                                goto continue_b26;
                            }
                        }
                    } else {
                        v15 = (struct s_14035b460_35 *)sub_14038f5c0(16) /* likely */;
                        shadow_1 = (uint64_t)v15;
                        if (v15 != NULL) {
                            *(uint128_u *)v15 = 0;
                            v15->f0x0_64 = 0;
                            v15->f0x8_64 = 0;
                        }
                        v3->f0x18_64 = (uint64_t)v15;
                        v3->f0x10_32 = v3->f0x10_32 + 1;
                        v16 = *(uint32_u *)&g_1424f2068;
                        v17 = v16 + 1;
                        *(uint32_u *)&g_1424f2068 = v17;
                        v18 = *(uint32_u *)&g_1424f206c;
                        if (v17 <= v18) {
                            v19 = *(ptr_u *)&g_1424f2060;
                            *(uint64_u *)(v19 + ((int64_t)v16 << 3)) = v3->f0x18_64;
                        } else {
                            v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                            *(uint32_u *)&g_1424f206c = v20;
                            v21 = *(ptr_u *)&g_1424f2060;
                            if (v21 != NULL || (int32_t)v20 >= 1) {
                                v22 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                                *(uint64_u *)&g_1424f2060 = v22;
                                *(uint64_u *)(v22 + ((int64_t)v16 << 3)) = v3->f0x18_64;
                            } else {
                                *(uint64_u *)(v21 + ((int64_t)v16 << 3)) = v3->f0x18_64;
                            }
                        }
                    }
                    v23 = (struct s_14035b460_35 *)v3->f0x18_64;
                    v24 = v23->f0x8_32;
                    v25 = v24 + 1;
                    v23->f0x8_32 = v25;
                    v26 = v23->f0xc_32;
                    if (v25 > v26) {
                        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                        v23->f0xc_32 = v27;
                        v28 = v23->f0x0_64;
                        if (v28 != 0 || (int32_t)v27 >= 1) {
                            v23->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v29 = (struct s_14035b460_36 *)(v23->f0x0_64 + (int64_t)v24 * 24);
                    v29->f0x0_64 = v11;
                    v29->f0x8_64 = v10;
                    v29->f0x10_32 = v9 != 0;
                continue_b26:
                    v7 = (void *)v7 + 24;
                } while (v7 != v8);
                v6 = (struct s_14035b460_33 *)local_30;
            }
        }
    }
    if (v6 == NULL) {
        return;
    }
    v30 = *(uint32_u *)&g_1424f2068;
    if (v30 >= 1) {
        v31 = *(ptr_u *)&g_1424f2060;
        v32 = 0;
        v33 = 0;
        v34 = *(uint64_u *)v31 != (uint64_t)v6;
        v35 = 0;
        do {
            v36 = v32 + 1;
            v33 = v33 + 1;
            while (v33 < v30) {
                if (v34 != (*(uint64_u *)(v31 + (v33 << 3)) != (uint64_t)v6)) break;
                v36 = v36 + 1;
                v33 = v33 + 1;
            }
            v37 = v36 - v32;
            if (v34 == 0) goto continue_b39;
            if (v35 != v32) {
                memmove(v31 + ((int64_t)v35 << 3), v31 + ((int64_t)v32 << 3), (int64_t)v37 << 3) /* likely */;
                v31 = *(ptr_u *)&g_1424f2060;
                v6 = (struct s_14035b460_33 *)local_30;
            }
            v35 = v35 + v37;
        continue_b39:
            v32 = v36;
            v34 = v34 ^ 1;
        } while (v32 < v30);
        *(uint32_u *)&g_1424f2068 = v35;
    }
    if (v6 != NULL) {
        v6->f0x8_64 = 0;
        v38 = v6->f0x0_64;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            v6->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
