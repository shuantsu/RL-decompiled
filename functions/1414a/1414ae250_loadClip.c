/* loadClip @ 0x1414ae250
 * name: loadClip (registration table, likely)
 * registered (likely) as "loadClip" in the table at 0x142017790 (3 entries)
 * 925 bytes, 43 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ae261 sub_1414e77a0
 *   0x1414ae293 (indirect)
 *   0x1414ae2f8 sub_141533860
 *   0x1414ae3a1 sub_1413cda30
 *   0x1414ae402 sub_141533860
 *   0x1414ae413 sub_1414f06f0
 *   0x1414ae42e sub_1413c5580
 *   0x1414ae467 sub_1414ddec0
 *   0x1414ae476 sub_1413cc670
 *   0x1414ae4d2 sub_141533860
 *   0x1414ae4e8 sub_141513c20
 *   0x1414ae4f9 sub_1413c5580
 *   0x1414ae560 sub_141533860
 *   0x1414ae591 sub_1414de060
 *   0x1414ae59f sub_1413c5580
 *   0x1414ae5ab sub_1414e77a0
 *   0x1414ae5bf sub_14135f720
 *   0x1414ae5dc sub_1413c5580
 * structure: 22 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void loadClip(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ae250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ae250_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ae250_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_0) == 64, "");

struct s_1414ae250_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_32) == 9, "");

struct s_1414ae250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ae250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_33) == 232, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ae250_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_34) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ae250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ae250_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_35) == 40, "");

struct s_1414ae250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ae250_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_36) == 24, "");

struct s_1414ae250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ddec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_37) == 32, "");

struct s_1414ae250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_38) == 107, "");

struct s_1414ae250_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_39) == 28, "");

struct s_1414ae250_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_40) == 28, "");

struct s_1414ddec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ae250_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_41) == 28, "");

struct s_1414ae250_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae250_42) == 28, "");

// 0x1414ae250 loadClip (925 bytes)
// likely: that there is no result (heuristic)
void loadClip(struct s_1414ae250_0 *a1)
{
    struct s_1414ae250_32 *v1, *v36;
    void *v2, *v30;
    uint64_t v3, v4, v10, v22, v27;
    struct s_1414ae250_33 *v5, *v8, *v23, *v29, *v33;
    uint32_t v6, v9, v11, v15, v24, v28, v31, v35, v37;
    struct s_141533860_0 *v7;
    struct s_141533860_0 *v12;
    struct s_1414ae250_38 *v13, *v18;
    struct s_1414ae250_39 *v14;
    struct s_1414ae250_34 *v16;
    struct s_1413cda30_0 *v17;
    struct s_1414ae250_40 *v19;
    struct s_1414ae250_35 *v20;
    bool v21;
    struct s_141533860_0 *v25;
    struct s_1414ae250_41 *v26;
    struct s_141533860_0 *v32;
    struct s_1414ae250_42 *v34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414ae250_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 25) {
        v3 = 0;
    } else {
        v4 = a1->f0x10_64;
        v3 = v4 == 0 ? 0 : v4 - 32;
    }
    v5 = (struct s_1414ae250_33 *)a1->f0x30_64;
    v6 = a1->f0x3c_32;
    if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
    }
    sub_141533860(v7, &shadow_1, v5, 0xffffffff, 0);
    v8 = (struct s_1414ae250_33 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3));
    }
    v11 = (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5);
    if (*(uint8_t *)v10 != 7) {
        if (v9 > v11) {
            v12 = NULL;
        } else {
            v12 = (struct s_141533860_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        sub_141533860(v12, &shadow_0, v8, 0xffffffff, 0);
        v13 = (struct s_1414ae250_38 *)sub_1414f06f0(a1->f0x30_64, &shadow_0, 0);
        if (v13 != NULL) {
            v13->f0x8_32 = v13->f0x8_32 + 1;
        }
        v14 = (struct s_1414ae250_39 *)shadow_0;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
    } else {
        if (v9 > v11) {
            v16 = NULL;
        } else {
            v16 = (struct s_1414ae250_34 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        if (v16->f0x0_8 != 7) {
            v13 = NULL;
        } else if (v8 == NULL) {
            v13 = NULL;
        } else {
            v17 = (struct s_1413cda30_0 *)v16->f0x8_64;
            if (v17 == NULL) {
                v13 = NULL;
            } else {
                v18 = (struct s_1414ae250_38 *)sub_1413cda30(v17, *(uint64_u *)(*(uint64_u *)(v8->f0xe0_64 + 32) + 16));
                if (v18 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = v18->f0x6a_8 >> 7 != 0 ? v18 : NULL;
                    if (v13 != NULL) {
                        v13->f0x8_32 = v13->f0x8_32 + 1;
                    }
                }
            }
        }
    }
    v19 = (struct s_1414ae250_40 *)shadow_1;
    v20 = *(ptr_u *)(a1->f0x30_64 + 224);
    v21 = v13 == NULL;
    if (v21) {
        v22 = sub_1413cc670(v20);
        v23 = (struct s_1414ae250_33 *)a1->f0x30_64;
        v24 = a1->f0x3c_32 - 1;
        if (v24 > (v23->f0x30_32 << 5) - 32 + (uint32_t)((v23->f0x8_64 - v23->f0x10_64) >> 5)) {
            v25 = NULL;
        } else {
            v25 = (struct s_141533860_0 *)(((uint64_t)(v24 & 0x1f) << 5) + *(uint64_u *)(v23->f0x28_64 + ((uint64_t)v24 >> 5 << 3)));
        }
        sub_141533860(v25, &shadow_0, v23, 0xffffffff, 0);
        v26 = (struct s_1414ae250_41 *)shadow_0;
        v27 = sub_141513c20(v26->f0x0_64, &shadow_0, (uint32_t)v22 > 6);
        v28 = v26->f0x18_32;
        v26->f0x18_32 = v28 - 1;
        if (v28 == 1) {
            sub_1413c5580(v26);
        }
        if ((uint32_t)v27 == -1) goto L_b36;
        v29 = (struct s_1414ae250_33 *)a1->f0x30_64;
        v30 = (void *)v19->f0x0_64;
        v31 = a1->f0x3c_32 - 1;
        if (v31 > (v29->f0x30_32 << 5) - 32 + (uint32_t)((v29->f0x8_64 - v29->f0x10_64) >> 5)) {
            v32 = NULL;
        } else {
            v32 = (struct s_141533860_0 *)(((uint64_t)(v31 & 0x1f) << 5) + *(uint64_u *)(v29->f0x28_64 + ((uint64_t)v31 >> 5 << 3)));
        }
        sub_141533860(v32, &shadow_0, v29, 0xffffffff, 0);
        v33 = (struct s_1414ae250_33 *)a1->f0x30_64;
        v34 = (struct s_1414ae250_42 *)shadow_0;
        sub_1414de060(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v33->f0xe0_64 + 32) + 16) + 24), v34->f0x0_64, v30, v33, 0, v3);
        v35 = v34->f0x18_32;
        v34->f0x18_32 = v35 - 1;
        if (v35 == 1) {
            sub_1413c5580(v34);
        }
    } else {
        sub_1414ddec0(*(uint64_u *)(*(uint64_u *)(v20->f0x20_64 + 16) + 24), v13, v19->f0x0_64, 0, v3);
    }
    v36 = (struct s_1414ae250_32 *)a1->f0x8_64;
    sub_1414e77a0(v36);
    v36->f0x0_8 = 2;
    v36->f0x8_8 = 1;
    if (!v21) {
        sub_14135f720(v13);
    }
L_b36:
    v37 = v19->f0x18_32;
    v19->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v19);
    }
    return;
}
