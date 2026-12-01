/* sub_1403a9ae0 @ 0x1403a9ae0
 * 392 bytes, 29 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a9b98 sub_1403398e0
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403a9ae0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a9ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1403a9ae0_32 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_1403a9ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9ae0_0) == 88, "");

struct s_1403a9ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a9ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9ae0_32) == 88, "");

struct s_1403a9ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[56];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9ae0_33) == 396, "");

struct s_1403a9ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403a9ae0_34 * */
    uint8_t _pad_0x88[184];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[56];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9ae0_34) == 396, "");

// 0x1403a9ae0 sub_1403a9ae0 (392 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403a9ae0(struct s_1403a9ae0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1403a9ae0_32 *v1;
    void *v2, *v8, *v10, *v16, *v18;
    struct s_1403a9ae0_33 *v3;
    int32_t v4, v9, v13, v17;
    uint64_t v5, v6, v14;
    uint32_t v7, v11, v15, v19;
    struct s_1403a9ae0_34 *v12;

    v1 = (struct s_1403a9ae0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1403a9ae0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else if (a3 != 0) {
            v2 = NULL;
        } else {
            v2 = NULL;
            do {
                if (v2 != NULL) {
                    return v2;
                }
                v4 = v3->f0x188_32;
                if (v4 == 0) {
                    v2 = NULL;
                    v5 = 0;
                } else {
                    v6 = v3->f0x180_64;
                    v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 376 : 0) | v6) + ((((int64_t)v4 - 1) & (int32_t)a2) << 2));
                    if (v7 == -1) {
                        v2 = NULL;
                        v5 = 0;
                    } else {
                        v8 = (void *)v3->f0x140_64;
                        v9 = v7;
                        for (;;) {
                            v10 = v8 + (int64_t)v9 * 24;
                            if (*(uint64_u *)v10 == a2) break;
                            v11 = *(uint32_u *)(v10 + 16);
                            if (v11 == -1) {
                                v2 = NULL;
                                v5 = 0;
                                goto L_b11;
                            }
                            v9 = v11;
                        }
                        if (v10 != NULL) {
                            v2 = *(ptr_u *)(v10 + 8);
                            if (v2 != NULL) {
                                v5 = (uint64_t)v2;
                                continue;
                            }
                            v5 = (uint64_t)v2;
                            v3 = (struct s_1403a9ae0_33 *)sub_1403398e0(a1->f0x50_64, v3);
                            continue;
                        }
                        v2 = NULL;
                        v5 = 0;
                    }
                }
            L_b11:
                v3 = (struct s_1403a9ae0_33 *)sub_1403398e0(a1->f0x50_64, v3);
            } while (v3 != NULL);
            if (v5 != 0) {
                return v2;
            }
        }
    }
    v12 = (struct s_1403a9ae0_34 *)a1->f0x50_64;
    if (v12 == NULL) {
        return v2;
    }
    for (;;) {
        if (v2 != NULL) {
            return v2;
        }
        v13 = v12->f0x188_32;
        if (v13 == 0) {
            v2 = NULL;
        } else {
            v14 = v12->f0x180_64;
            v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v12 + 376 : 0) | v14) + ((((int64_t)v13 - 1) & (int32_t)a2) << 2));
            if (v15 == -1) {
                v2 = NULL;
            } else {
                v16 = (void *)v12->f0x140_64;
                v17 = v15;
                for (;;) {
                    v18 = v16 + (int64_t)v17 * 24;
                    if (*(uint64_u *)v18 == a2) break;
                    v19 = *(uint32_u *)(v18 + 16);
                    if (v19 == -1) {
                        v2 = NULL;
                        goto continue_b22;
                    }
                    v17 = v19;
                }
                if (v18 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = *(ptr_u *)(v18 + 8);
                }
            }
        }
    continue_b22:
        v12 = (struct s_1403a9ae0_34 *)v12->f0x80_64;
        if (v12 == NULL) {
            return v2;
        }
    }
}
