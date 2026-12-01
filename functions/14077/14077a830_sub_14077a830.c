/* sub_14077a830 @ 0x14077a830
 * 971 bytes, 54 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a868 (indirect)
 *   0x14077a89f (indirect)
 *   0x14077a8bd (indirect)
 *   0x14077a8ed sub_140324c10
 *   0x14077a926 sub_1402d7bd0
 *   0x14077a948 sub_140324c10
 *   0x14077a985 sub_140412b90
 *   0x14077a991 sub_140839e20
 *   0x14077a9c3 (indirect)
 *   0x14077a9ec (indirect)
 *   0x14077aa03 sub_140412b90
 *   0x14077aa0f sub_140839e20
 *   0x14077aa43 (indirect)
 *   0x14077aa5f (indirect)
 *   0x14077aa9f (indirect)
 *   0x14077aabb (indirect)
 *   0x14077aaf2 sub_140412b90
 *   0x14077aafe sub_140839e20
 *   0x14077ab33 (indirect)
 *   0x14077ab5c (indirect)
 *   0x14077ab73 sub_140412b90
 *   0x14077ab7f sub_140839e20
 *   0x14077abb3 (indirect)
 *   0x14077abcf (indirect)
 * structure: 24 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14077a830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14077a830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_1) == 16, "");

struct s_14077a830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_0) == 84, "");

struct s_14077a830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_32) == 20, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14077a830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_33) == 84, "");

struct s_14077a830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_34) == 84, "");

struct s_14077a830_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_35) == 84, "");

struct s_14077a830_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a830_36) == 84, "");

// 0x14077a830 sub_14077a830 (971 bytes)
// likely: the result (heuristic)
struct s_14077a830_0 *sub_14077a830(struct s_14077a830_0 *a1, struct s_14077a830_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v9, *v31;
    int32_t v3, v4, v6, v10, v11, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v32, v33, v36,
        v37, v38;
    uint64_t v5, v13, v17, v22, v27, v28, v35;
    struct s_14077a830_36 *v8;
    struct s_14077a830_35 *v12;
    struct s_14077a830_32 *v29;
    struct s_14077a830_34 *v30;
    struct s_14077a830_33 *v34;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 20, (int64_t)(int32_t)a2->f0xc_32 * 20) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(a2->f0x0_64 + v5);
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 805) {
                v8 = (struct s_14077a830_36 *)sub_140839e20(sub_140412b90(a1, v7) /* likely */, v7 + 12) /* likely */;
                if (v8->f0x50_32 == 0) {
                    VCALL(v8, 1)(v8, v7 + 16, 4) /* likely */;
                } else {
                    v9 = v7 + 19;
                    v10 = 3;
                    do {
                        VCALL(v8, 1)(v8, v9, 1) /* likely */;
                        v11 = v10 - 1;
                        v9 = v9 - 1;
                        v10 = v11;
                    } while (v10 > -1);
                }
            } else {
                v12 = (struct s_14077a830_35 *)sub_140839e20(sub_140412b90(a1, v7) /* likely */, v7 + 12) /* likely */;
                if (v12->f0x50_32 == 0) {
                    VCALL(v12, 1)(v12, shadow_0, 2) /* likely */;
                    *(uint32_u *)(v7 + 16) = *(uint16_u *)shadow_0;
                } else {
                    v13 = (uint64_t)&shadow_0[1];
                    v14 = 1;
                    do {
                        VCALL(v12, 1)(v12, v13, 1) /* likely */;
                        v15 = v14 - 1;
                        v13 = v13 - 1;
                        v14 = v15;
                    } while (v14 > -1);
                    *(uint32_u *)(v7 + 16) = *(uint16_u *)shadow_0;
                }
            }
            v16 = v6 + 1;
            v5 = v5 + 20;
            v6 = v16;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v17 = (uint64_t)&shadow_1[3];
            v18 = 3;
            do {
                VCALL(a1, 1)(a1, v17, 1) /* likely */;
                v19 = v18 - 1;
                v17 = v17 - 1;
                v18 = v19;
            } while (v18 > -1);
        }
        v20 = *(uint32_u *)shadow_1;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v20) {
            v21 = v20;
        } else {
            a2->f0xc_32 = v20;
            v22 = a2->f0x0_64;
            if (v22 != 0 || v20 >= 1) {
                a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v20 * 20), 8) /* likely */;
                v21 = *(uint32_u *)shadow_1;
            } else {
                v21 = v20;
            }
        }
        if (v21 < 1) {
            return a1;
        }
        v23 = 0;
        do {
            v24 = a2->f0x8_32;
            v25 = a2->f0xc_32;
            v26 = v24 + 1;
            a2->f0x8_32 = v26;
            if (v26 > v25) {
                v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 20);
                a2->f0xc_32 = v27;
                v28 = a2->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 5) << 2, 8) /* likely */;
                }
            }
            v29 = (struct s_14077a830_32 *)(a2->f0x0_64 + (int64_t)v24 * 20);
            if (v29 != NULL) {
                *(uint32_u *)((void *)v29 + 12) = 0;
            }
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 805) {
                v30 = (struct s_14077a830_34 *)sub_140839e20(sub_140412b90(a1, v29) /* likely */, (void *)v29 + 12) /* likely */;
                if (v30->f0x50_32 == 0) {
                    VCALL(v30, 1)(v30, (void *)v29 + 16, 4) /* likely */;
                } else {
                    v31 = (void *)v29 + 19;
                    v32 = 3;
                    do {
                        VCALL(v30, 1)(v30, v31, 1) /* likely */;
                        v33 = v32 - 1;
                        v31 = v31 - 1;
                        v32 = v33;
                    } while (v32 > -1);
                }
            } else {
                v34 = (struct s_14077a830_33 *)sub_140839e20(sub_140412b90(a1, v29) /* likely */, (void *)v29 + 12) /* likely */;
                if (v34->f0x50_32 == 0) {
                    VCALL(v34, 1)(v34, shadow_0, 2) /* likely */;
                    v29->f0x10_32 = *(uint16_u *)shadow_0;
                } else {
                    v35 = (uint64_t)&shadow_0[1];
                    v36 = 1;
                    do {
                        VCALL(v34, 1)(v34, v35, 1) /* likely */;
                        v37 = v36 - 1;
                        v35 = v35 - 1;
                        v36 = v37;
                    } while (v36 > -1);
                    v29->f0x10_32 = *(uint16_u *)shadow_0;
                }
            }
            v38 = v23 + 1;
            v23 = v38;
        } while (v23 < *(int32_u *)shadow_1);
    }
    return a1;
}
