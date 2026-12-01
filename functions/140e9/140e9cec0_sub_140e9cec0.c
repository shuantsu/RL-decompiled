/* sub_140e9cec0 @ 0x140e9cec0
 * 995 bytes, 56 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9cf6c sub_140303d60
 *   0x140e9cf8d sub_14030ad50
 *   0x140e9cfbd memmove (import)
 *   0x140e9cfd3 sub_1402d7bd0
 *   0x140e9cff8 sub_140324c10
 *   0x140e9d090 sub_14038f5c0
 *   0x140e9d0dd sub_1402d7bd0
 *   0x140e9d108 sub_140324c10
 *   0x140e9d178 sub_1402d7bd0
 *   0x140e9d198 sub_140324c10
 *   0x140e9d258 memmove (import)
 *   0x140e9d288 sub_140324820
 *   0x140e9d299 sub_1417096b8
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: i64@rax sub_140e9cec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9cec0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_2) == 16, "");

struct s_140e9cec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140e9cec0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_1) == 32, "");

struct s_140e9cec0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140e9cec0_33 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_32) == 16, "");

struct s_140e9cec0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_33) == 20, "");

struct s_140e9cec0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140e9cec0_35 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_34) == 16, "");

struct s_140e9cec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cec0_35) == 20, "");

// 0x140e9cec0 sub_140e9cec0 (995 bytes)
// likely: the result (heuristic)
struct s_140e9cec0_1 *sub_140e9cec0(uint64_t a1, struct s_140e9cec0_1 *a2, struct s_140e9cec0_2 *a3, void *a4)
{
    int32_t v1, v4, v6, v22, v23, v24, v30, v31, v32, v36, v38, v41, v42, v43, v44, v46;
    void *v2, *v14, *v20, *v25, *v27, *v37;
    uint64_t v3, v5, v7, v9, v10, v16, v17, v26, v28, v33, v34, v45;
    uint32_t v8, v15, v40;
    struct s_140e9cec0_32 *v11;
    bool v12;
    struct s_140e9cec0_33 *v13;
    struct s_140e9cec0_34 *v18, *v21, *v29;
    struct s_140e9cec0_35 *v19, *v35;
    int64_t v39;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x8_32 - 1;
    if (v1 >= 0) {
        v2 = (void *)(a3->f0x0_64 + (int64_t)v1 * 40);
        v3 = (uint32_t)v1;
        do {
            if (*(uint64_u *)v2 != (uint64_t)a4) goto continue_140e9cf05;
            local_38 = 0;
            local_30 = 0;
            sub_140303d60(&local_48, v2 + 8);
            v4 = v3 + 1;
            v5 = (uint32_t)v3;
            if ((int32_t)v3 < v4) {
                sub_14030ad50(a3->f0x0_64 + (((v3 << 2) + 1 + v5) << 3));
            }
            v6 = a3->f0x8_32 + ~(uint32_t)v3;
            if (v6 != 0) {
                v7 = a3->f0x0_64;
                memmove(v7 + v5 * 40, v7 + (int64_t)v4 * 40, (int64_t)v6 * 40, v7) /* likely */;
            }
            v8 = a3->f0x8_32 - 1;
            a3->f0x8_32 = v8;
            v9 = sub_1402d7bd0(v8, a3->f0xc_32, 40);
            if ((uint32_t)v9 != a3->f0xc_32) {
                a3->f0xc_32 = v9;
                v10 = a3->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 5) << 3, 8) /* likely */;
                }
            }
            a2->f0x10_32 = 0;
            a2->f0x18_64 = 0;
            a2->f0x0_64 = local_48;
            a2->f0x8_64 = local_40;
            v11 = (struct s_140e9cec0_32 *)local_30;
            v12 = v11 == NULL;
            if (!v12) {
                v13 = (struct s_140e9cec0_33 *)v11->f0x0_64;
                v14 = (void *)v13 + (int64_t)(int32_t)v11->f0x8_32 * 24;
                shadow_2 = (uint64_t)v14;
                while (v13 != v14) {
                    v15 = v13->f0x10_32;
                    v16 = v13->f0x8_64;
                    v17 = v13->f0x0_64;
                    if (v17 == 0 || v16 == 0) goto continue_b39;
                    v18 = (struct s_140e9cec0_34 *)a2->f0x18_64;
                    if (v18 != NULL) {
                        v19 = (struct s_140e9cec0_35 *)v18->f0x0_64;
                        v20 = (void *)v19 + (int64_t)(int32_t)v18->f0x8_32 * 24;
                        for (; v19 != v20; v19 = (uint64_t)v19 + 24) {
                            if (v19->f0x0_64 == v17 && v19->f0x8_64 == v16) {
                                v19->f0x10_32 = v15 != 0;
                                goto continue_b39;
                            }
                        }
                    } else {
                        v21 = (struct s_140e9cec0_34 *)sub_14038f5c0(16) /* likely */;
                        local_50 = (uint64_t)v21;
                        if (v21 != NULL) {
                            *(uint128_u *)v21 = 0;
                            v21->f0x0_64 = 0;
                            v21->f0x8_64 = 0;
                        }
                        a2->f0x18_64 = (uint64_t)v21;
                        a2->f0x10_32 = a2->f0x10_32 + 1;
                        v22 = *(uint32_u *)&g_1424f2068;
                        v23 = v22 + 1;
                        *(uint32_u *)&g_1424f2068 = v23;
                        v24 = *(uint32_u *)&g_1424f206c;
                        if (v23 <= v24) {
                            v25 = *(ptr_u *)&g_1424f2060;
                            *(uint64_u *)(v25 + ((int64_t)v22 << 3)) = a2->f0x18_64;
                        } else {
                            v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                            *(uint32_u *)&g_1424f206c = v26;
                            v27 = *(ptr_u *)&g_1424f2060;
                            if (v27 != NULL || (int32_t)v26 >= 1) {
                                v28 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                                *(uint64_u *)&g_1424f2060 = v28;
                                *(uint64_u *)(v28 + ((int64_t)v22 << 3)) = a2->f0x18_64;
                            } else {
                                *(uint64_u *)(v27 + ((int64_t)v22 << 3)) = a2->f0x18_64;
                            }
                        }
                    }
                    v29 = (struct s_140e9cec0_34 *)a2->f0x18_64;
                    v30 = v29->f0x8_32;
                    v31 = v30 + 1;
                    v29->f0x8_32 = v31;
                    v32 = v29->f0xc_32;
                    if (v31 > v32) {
                        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 24);
                        v29->f0xc_32 = v33;
                        v34 = v29->f0x0_64;
                        if (v34 != 0 || (int32_t)v33 >= 1) {
                            v29->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v35 = (struct s_140e9cec0_35 *)(v29->f0x0_64 + (int64_t)v30 * 24);
                    v35->f0x0_64 = v17;
                    v35->f0x8_64 = v16;
                    v14 = (void *)shadow_2;
                    v35->f0x10_32 = v15 != 0;
                continue_b39:
                    v13 = (void *)v13 + 24;
                }
            }
            if (v12) {
                return a2;
            }
            v36 = *(uint32_u *)&g_1424f2068;
            if (v36 >= 1) {
                v37 = *(ptr_u *)&g_1424f2060;
                v38 = 0;
                v39 = 0;
                v40 = *(uint64_u *)v37 != (uint64_t)v11;
                v41 = 0;
                v42 = v36;
                do {
                    v43 = v38 + 1;
                    v39 = v39 + 1;
                    if (v39 < v36) {
                        while (v40 == (*(uint64_u *)(v37 + (v39 << 3)) != (uint64_t)v11)) {
                            v43 = v43 + 1;
                            v39 = v39 + 1;
                            if (v39 >= v36) break;
                        }
                    }
                    v44 = v43 - v38;
                    if (v40 == 0) goto continue_b51;
                    if (v41 != v38) {
                        memmove(v37 + ((int64_t)v41 << 3), v37 + ((int64_t)v38 << 3), (int64_t)v44 << 3) /* likely */;
                        v42 = v36;
                        v37 = *(ptr_u *)&g_1424f2060;
                    }
                    v41 = v41 + v44;
                continue_b51:
                    v38 = v43;
                    v40 = v40 ^ 1;
                } while (v38 < v42);
                *(uint32_u *)&g_1424f2068 = v41;
            }
            v11->f0x8_64 = 0;
            v45 = v11->f0x0_64;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
                v11->f0x0_64 = 0;
            }
            sub_14038f780();
            return a2;
        continue_140e9cf05:
            v46 = (uint32_t)v3 - 1;
            v2 = v2 - 40;
            v3 = (uint32_t)v46;
        } while (v46 > -1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return a2;
}
