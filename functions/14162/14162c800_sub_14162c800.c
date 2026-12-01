/* sub_14162c800 @ 0x14162c800
 * 453 bytes, 37 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c93f sub_14135f720
 *   0x14162c95d (indirect)
 *   0x14162c96b sub_141636c20
 *   0x14162c97b sub_14135f720
 *   0x14162c991 (indirect)
 *   0x14162c99d sub_1416506c0
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162c800(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162c800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_32) == 16, "");

struct s_14162c800_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_33) == 12, "");

struct s_14162c800_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_34) == 16, "");

struct s_14162c800_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14162c800_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_35) == 16, "");

struct s_14162c800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_36) == 12, "");

struct s_14162c800_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14162c800_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_37) == 16, "");

struct s_14162c800_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c800_38) == 110, "");

struct s_141636c20_0; /* likely: accessed elsewhere (types.h) */

// 0x14162c800 sub_14162c800 (453 bytes)
// likely: that there is no result (heuristic)
void sub_14162c800(void *a1, int32_t a2)
{
    struct s_14162c800_32 *v1;
    uint64_t v2, v3, v9, v11, v12;
    void *v4, *v16, *v21;
    int64_t v5, v7;
    struct s_14162c800_33 *v6;
    int32_t v8;
    struct s_14162c800_34 *v10;
    struct s_14162c800_35 *v13;
    struct s_14162c800_36 *v14;
    uint32_t v15, v20, v22;
    struct s_14162c800_37 *v17;
    struct s_141636c20_0 *v18;
    struct s_14162c800_38 *v19;
    uint32_t local_38;
    uint64_t local_34;
    uint8_t local_2c;
    uint32_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v4 = (void *)v1 + 16;
        v5 = a2 & v3;
        v6 = v4 + (v5 << 5);
        if (v6->f0x0_64 == -2) {
            v2 = 0;
        } else if (((int32_t)v6->f0x8_32 & v3) != (uint64_t)v5) {
            v2 = 0;
        } else {
            v7 = v5;
            for (;;) {
                v8 = v6->f0x8_32;
                if ((v8 & v3) == (uint64_t)v5 && v8 == a2) break;
                v7 = v6->f0x0_64;
                if (v7 == -1) {
                    v2 = 0;
                    goto L_b11;
                }
                v6 = v4 + (v7 << 5);
            }
            if (v7 < 0) {
                v2 = 0;
            } else {
                v2 = (uint64_t)v1 + 24 + (v7 << 5);
            }
        }
    }
L_b11:
    v9 = v2 == 0 ? 0 : v2 + 8;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)v9;
    if (v10->f0x8_64 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = v10->f0x0_64 + (v11 << 3);
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v14 = (struct s_14162c800_36 *)v13->f0x8_64;
            if (v14 == NULL) {
                v15 = v13->f0x0_32;
                v13->f0x0_32 = v15 - 1;
                if (v15 == 1) {
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v13) /* likely */;
                }
                *(uint64_u *)v12 = 0;
            } else if (v14->f0x8_32 != 0) {
                local_38 = a2;
                local_34 = 0;
                local_2c = 0;
                local_28 = 0xff00;
                v17 = *(ptr_u *)v12;
                if (v17 == NULL) {
                    v18 = NULL;
                    v19 = NULL;
                } else {
                    v19 = (struct s_14162c800_38 *)v17->f0x8_64;
                    if (v19 == NULL) {
                        v20 = v17->f0x0_32;
                        v17->f0x0_32 = v20 - 1;
                        if (v20 == 1) {
                            v21 = *(ptr_u *)&g_14251f348;
                            VCALL(v21, 12)(v21, v17) /* likely */;
                        }
                        *(uint64_u *)v12 = 0;
                        v18 = NULL;
                        v19 = NULL;
                    } else {
                        v22 = v19->f0x8_32;
                        if (v22 != 0) {
                            v19->f0x8_32 = v22 + 1;
                            v19->f0x8_32 = v19->f0x8_32 + 1;
                            sub_14135f720(v19);
                            v18 = (void *)v19 + ((uint64_t)v19->f0x6d_8 << 2);
                        } else {
                            v18 = NULL;
                            v19 = NULL;
                        }
                    }
                }
                sub_141636c20(v18, &local_38);
                v11 = v11 + 1;
                if (v19 == NULL) continue;
                sub_14135f720(v19);
                continue;
            }
        }
        sub_1416506c0(v10, v11);
    } while (v11 < v10->f0x8_64);
    return;
}
