/* sub_1408bdc90 @ 0x1408bdc90
 * 1044 bytes, 56 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bdcdd sub_1406b8c00
 *   0x1408bdce9 sub_1406bc870
 *   0x1408bdd30 sub_1403ac8f0
 *   0x1408bdd5c sub_140324c10
 *   0x1408bdd7d memcpy (import)
 *   0x1408bddad sub_140324c10
 *   0x1408bddce memcpy (import)
 *   0x1408bdddd sub_1403c4d50
 *   0x1408bde93 sub_140324820
 *   0x1408bdeb1 sub_140324820
 *   0x1408bdede sub_140324c10
 *   0x1408bdf00 memcpy (import)
 *   0x1408bdf3d sub_1403a4e40
 *   0x1408bdf97 sub_140324c10
 *   0x1408bdfb5 memcpy (import)
 *   0x1408bdfc8 sub_140324820
 *   0x1408bdff1 sub_1403a4e40
 *   0x1408be052 sub_140324c10
 *   0x1408be070 memcpy (import)
 *   0x1408be083 sub_140324820
 *   0x1408be099 sub_140324820
 * structure: 32 ifs, 0 switches, 3 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cd64a8 u"NONE"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: i64@rax sub_1408bdc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bdc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_0) == 16, "");

struct s_1408bdc90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1408bdc90_34 * */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_1) == 100, "");

struct s_1408bdc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408bdc90_33 * */
    uint8_t _pad_0x58[2792];
    uint64_t f0xb40_64; /* pointer */
    uint32_t f0xb48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_32) == 2892, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408bdc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408bdc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_33) == 136, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bdc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_34) == 60, "");

struct s_1408bdc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bdc90_35) == 24, "");

// 0x1408bdc90 sub_1408bdc90 (1044 bytes)
// likely: the result (heuristic)
struct s_1408bdc90_0 *sub_1408bdc90(struct s_1408bdc90_0 *a1, struct s_1408bdc90_1 *a2)
{
    struct s_1408bdc90_32 *v1;
    void *v2, *v11, *v15, *v23;
    struct s_1408bdc90_33 *v3;
    struct s_1408bdc90_34 *v4;
    uint64_t v5, v7, v9, v12, v14, v17, v19, v21, v22, v24, v25, v27, v29, v32, v33, v34, v36;
    int32_t v6, v8, v10, v13, v18, v20, v26, v28, v30, v31, v35;
    struct s_1408bdc90_35 *v16;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_1408bdc90_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b30;
        while (v3 != v2) {
            v3 = (struct s_1408bdc90_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b30;
        }
    L_b7:
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a2->f0x60_32 << 3)), &local_40);
        v4 = (struct s_1408bdc90_34 *)a2->f0x40_64;
        if (v4 != NULL) {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_50);
            } else {
                local_50 = 0;
                *(uint32_u *)local_48 = 16;
                *(uint32_u *)&local_48[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_50 = v5;
                v6 = *(uint32_u *)local_48;
                if (v6 != 0) {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                }
            }
        } else {
            local_50 = (uint64_t)v4;
            *(uint32_u *)local_48 = 5;
            *(uint32_u *)&local_48[4] = 5;
            v7 = sub_140324c10(v4, 10, 8) /* likely */;
            local_50 = v7;
            v8 = *(uint32_u *)local_48;
            if (v8 != 0) {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            }
        }
        if ((int32_t)v1->f0xb48_32 >= 1) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)v1->f0xb40_64;
                if (*(int32_u *)(v11 + v9 + 24) < 1) goto continue_b25;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = v12 + *(uint64_u *)(v11 + v9 + 16);
                    if (*(uint32_u *)(v14 + 8) == 0) {
                        v15 = (void *)&g_141a682c0;
                    } else {
                        v15 = *(ptr_u *)v14;
                        if (v15 == NULL) {
                            v16 = (struct s_1408bdc90_35 *)(v1->f0xb40_64 + v9);
                            goto L_b21;
                        }
                    }
                    v17 = sub_1403a4e40(*(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, v15);
                    if (v17 == 0) {
                        v16 = (struct s_1408bdc90_35 *)(v1->f0xb40_64 + v9);
                    } else {
                        v16 = (struct s_1408bdc90_35 *)(v1->f0xb40_64 + v9);
                        if ((uint32_t)((v17 - (*(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0)) >> 1) != -1) {
                            v18 = *(uint32_u *)((void *)v16 + 8);
                            a1->f0x0_64 = 0;
                            a1->f0x8_32 = v18;
                            a1->f0xc_32 = v18;
                            if (v18 < 1) {
                                v19 = 0;
                            } else {
                                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                a1->f0x0_64 = v19;
                            }
                            v20 = a1->f0x8_32;
                            if (v20 != 0) {
                                memcpy(v19, *(uint64_u *)v16, (int64_t)v20 << 1) /* likely */;
                            }
                            *(uint64_u *)local_48 = 0;
                            v21 = local_50;
                            if (v21 != 0) {
                                sub_140324820(v21) /* likely */;
                                local_50 = 0;
                            }
                            *(uint64_u *)local_38 = 0;
                            goto L_b53;
                        }
                    }
                L_b21:
                    v22 = v16->f0x10_64 + v12;
                    if (*(uint32_u *)(v22 + 8) == 0) {
                        v23 = (void *)&g_141a682c0;
                    } else {
                        v23 = *(ptr_u *)v22;
                        if (v23 == NULL) {
                            v11 = (void *)v1->f0xb40_64;
                            goto continue_b24;
                        }
                    }
                    v24 = sub_1403a4e40(*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, v23);
                    if (v24 != 0) {
                        v11 = (void *)v1->f0xb40_64;
                        if ((uint32_t)((v24 - (*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0)) >> 1) == -1) goto continue_b24;
                        v25 = ((int64_t)v10 << 5) + (uint64_t)v11;
                        v26 = *(uint32_u *)(v25 + 8);
                        a1->f0x0_64 = 0;
                        a1->f0x8_32 = v26;
                        a1->f0xc_32 = v26;
                        if (v26 < 1) {
                            v27 = 0;
                        } else {
                            v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                            a1->f0x0_64 = v27;
                        }
                        v28 = a1->f0x8_32;
                        if (v28 != 0) {
                            memcpy(v27, *(uint64_u *)v25, (int64_t)v28 << 1) /* likely */;
                        }
                        *(uint64_u *)local_48 = 0;
                        v29 = local_50;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                            local_50 = 0;
                        }
                        *(uint64_u *)local_38 = 0;
                        goto L_b53;
                    }
                    v11 = (void *)v1->f0xb40_64;
                continue_b24:
                    v30 = v13 + 1;
                    v12 = v12 + 16;
                    v13 = v30;
                } while (v13 < *(int32_u *)(v11 + v9 + 24));
            continue_b25:
                v31 = v10 + 1;
                v9 = v9 + 32;
                v10 = v31;
            } while (v10 < (int32_t)v1->f0xb48_32);
        }
        *(uint64_u *)local_48 = 0;
        v32 = local_50;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_50 = 0;
        }
        *(uint64_u *)local_38 = 0;
        v33 = local_40;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
    }
L_b30:
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 5;
    a1->f0xc_32 = 5;
    v34 = sub_140324c10(0, 10, 8) /* likely */;
    a1->f0x0_64 = v34;
    v35 = a1->f0x8_32;
    if (v35 == 0) {
        return a1;
    }
    memcpy(v34, u"NONE", (int64_t)v35 << 1) /* likely */;
    return a1;
L_b53:
    v36 = local_40;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    return a1;
}
