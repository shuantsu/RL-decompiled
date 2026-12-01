/* sub_140865d90 @ 0x140865d90
 * 524 bytes, 42 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140865e35 sub_1406ce6c0
 *   0x140865ea2 sub_1402d7bd0
 *   0x140865ec4 sub_140324c10
 *   0x140865f05 sub_140324820
 *   0x140865f22 sub_1406ce1c0
 *   0x140865f52 sub_1403a7600
 *   0x140865f64 sub_140865af0
 *   0x140865f79 sub_140324820
 * structure: 26 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140865d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140865af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140865d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140865d90_32 * */
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_1) == 240, "");

struct s_140865af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140865d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140865d90_32 * */
    uint8_t _pad_0x70[216];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_32) == 340, "");

struct s_140865d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140865d90_34 * */
    uint8_t _pad_0x58[128];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_33) == 224, "");

struct s_140865d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140865d90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_34) == 136, "");

struct s_140865d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140865d90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_35) == 88, "");

struct s_140865d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140865d90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865d90_36) == 136, "");

// 0x140865d90 sub_140865d90 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140865d90(struct s_140865af0_0 *a1, struct s_140865d90_1 *a2)
{
    struct s_140865d90_32 *v1;
    void *v2, *v6, *v11;
    int32_t v3, v5, v10, v12, v13, v14, v15, v17;
    uint64_t v4, v8, v16, v19;
    struct s_140865d90_33 *v7;
    struct s_140865d90_34 *v9;
    struct s_140865d90_35 *v18;
    struct s_140865d90_36 *v20;
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0xe0_64 == 0) {
        return;
    }
    if (a2->f0xe8_64 == 0) {
        return;
    }
    v1 = (struct s_140865d90_32 *)a2->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        local_38 = (uint64_t)v2;
        v3 = (uint32_t)(uint64_t)v2;
        *(uint64_u *)local_30 = 0;
        v4 = a2->f0xe8_64;
        if (v4 != 0) {
            if ((int32_t)v1->f0x150_32 >= 1) {
                v5 = v3;
                v6 = v2;
                do {
                    v7 = *(ptr_u *)(v2 + v1->f0x148_64);
                    if (v7 == NULL) goto continue_b26;
                    v8 = sub_1406ce6c0();
                    if (v8 != 0) {
                        v9 = (struct s_140865d90_34 *)v7->f0x50_64;
                        if (v9 == NULL) {
                            v5 = *(uint32_u *)local_30;
                            goto continue_b26;
                        }
                        while ((uint64_t)v9 != v8) {
                            v9 = (struct s_140865d90_34 *)v9->f0x80_64;
                            if (v9 == NULL) {
                                v5 = *(uint32_u *)local_30;
                                goto continue_b26;
                            }
                        }
                    }
                    if (v7->f0xd8_64 != v4) {
                        v5 = *(uint32_u *)local_30;
                    } else {
                        v10 = *(uint32_u *)local_30;
                        if (v10 >= 1) {
                            v11 = v6;
                            v12 = 0;
                            do {
                                if (*(uint64_u *)v11 == (uint64_t)v7) {
                                    v5 = v10;
                                    goto continue_b26;
                                }
                                v13 = v12 + 1;
                                v11 = v11 + 8;
                                v12 = v13;
                            } while (v12 < v10);
                        }
                        v14 = v10 + 1;
                        *(uint32_u *)local_30 = v14;
                        v15 = *(uint32_u *)&local_30[4];
                        if (v14 <= v15) {
                            *(ptr_u *)(v6 + ((int64_t)v10 << 3)) = v7;
                            v5 = *(uint32_u *)local_30;
                        } else {
                            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                            *(uint32_u *)&local_30[4] = v16;
                            if (v6 != NULL || (int32_t)v16 >= 1) {
                                v6 = (void *)sub_140324c10(v6, (uint32_t)(v16 << 3), 8) /* likely */;
                                local_38 = (uint64_t)v6;
                                *(ptr_u *)(v6 + ((int64_t)v10 << 3)) = v7;
                                v5 = *(uint32_u *)local_30;
                            } else {
                                *(ptr_u *)(v6 + ((int64_t)v10 << 3)) = v7;
                                v5 = *(uint32_u *)local_30;
                            }
                        }
                    }
                continue_b26:
                    v17 = v3 + 1;
                    v2 = v2 + 8;
                    v3 = v17;
                } while (v3 < (int32_t)v1->f0x150_32);
                if (v5 > 0) {
                    v18 = *(ptr_u *)v6;
                    v19 = sub_1406ce1c0();
                    if (v19 == 0) {
                        sub_140865af0(a1, *(uint64_u *)v6);
                    } else {
                        v20 = (struct s_140865d90_36 *)v18->f0x50_64;
                        while (v20 != NULL) {
                            if ((uint64_t)v20 == v19) {
                                sub_140865af0(a1, *(uint64_u *)v6);
                                goto L_b38;
                            }
                            v20 = (struct s_140865d90_36 *)v20->f0x80_64;
                        }
                        sub_1403a7600((void *)a1 + 8, v6);
                    }
                L_b38:
                    *(uint64_u *)local_30 = 0;
                    if (v6 == NULL) {
                        return;
                    }
                    sub_140324820(v6) /* likely */;
                    return;
                }
                v2 = v6;
            }
        }
        v1 = (struct s_140865d90_32 *)v1->f0x68_64;
        *(uint64_u *)local_30 = 0;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
            v2 = NULL;
        }
    } while (v1 != NULL);
    return;
}
