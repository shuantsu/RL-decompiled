/* sub_140a118c0 @ 0x140a118c0
 * 918 bytes, 49 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a118fd sub_140451380
 *   0x140a11993 class_141d22df0::class_141d22df0 (2)
 *   0x140a119a8 sub_140a0cfb0
 *   0x140a119c5 (indirect)
 *   0x140a119d1 sub_1404384d0
 *   0x140a119e5 sub_140324820
 *   0x140a11a93 sub_140453810
 *   0x140a11abd sub_1402d7bd0
 *   0x140a11add sub_140324c10
 *   0x140a11b15 sub_14038f5c0
 *   0x140a11b90 sub_1402d7bd0
 *   0x140a11bb2 sub_140324c10
 *   0x140a11c36 sub_140a7a5f0
 * structure: 25 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d24188 g_141d24188 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a118c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a118c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a118c0_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64 */

struct s_140a118c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a118c0_32) == 108, "");

struct class_141d22df0; /* likely: a class, its layout is in types.h */

struct s_140a118c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140a118c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a118c0_33) == 32, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a118c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a118c0_34) == 344, "");

struct s_140a118c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a118c0_35) == 12, "");

// 0x140a118c0 sub_140a118c0 (918 bytes)
// likely: that there is no result (heuristic)
void sub_140a118c0(struct s_140a118c0_0 *a1, void *a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v7, v13, v14, v21, v22, v30, v31, v33, v34, v39, v40, v41, v46;
    struct s_140a118c0_32 *v2;
    uint64_t v3, v6, v10, v12, v18, v19, v23, v24, v25, v26, v27, v28, v32, v35, v42, v43, v44;
    uint32_t v4, v9, v37;
    void *v5, *v11, *v16, *v17;
    uint8_t v8;
    int64_t v15, v20, v29;
    struct s_140a118c0_33 *v36;
    struct class_141b947b0 *v38;
    struct s_140a118c0_34 *v45;
    struct s_140a118c0_35 *v47;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[72];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a1->f0x58_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 80 : 0) | v3) + (((int32_t)sub_140451380(a4) & ((int64_t)v1 - 1)) << 2));
        if (v4 == -1) {
            v2 = NULL;
        } else {
            v5 = (void *)a1->f0x18_64;
            v6 = a4->f0x8_64;
            v7 = v4;
            do {
                v2 = v5 + ((int64_t)v7 << 7);
                if (*(uint64_u *)((void *)v2 + 48) != v6 || *(uint64_u *)((void *)v2 + 56) != a4->f0x10_64) goto continue_b8;
                v8 = *(uint32_u *)((void *)v2 + 72) ^ a4->f0x20_32;
                if ((v8 & 1) != 0 || (v8 & 2) != 0 || *(uint64_u *)((void *)v2 + 88) != a4->f0x30_64) goto continue_b8;
                if (v7 != -1) goto L_b12;
                v2 = NULL;
                goto L_b12;
            continue_b8:
                v9 = *(uint32_u *)((void *)v2 + 120);
                v7 = v9;
            } while (v7 != -1);
            v2 = NULL;
        }
    }
L_b12:
    if (v2 == NULL) {
        sub_140a0cfb0((void *)a1 + 24, local_c8, class_141d22df0__ctor_2((struct class_141d22df0 *)local_b8, a1, a4), 0);
        v10 = local_58;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 230)(v11, v10) /* likely */;
        }
        sub_1404384d0(local_a0);
        local_a8 = 0;
        v12 = local_b0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v13 = *(uint32_u *)local_c8;
        v2 = (struct s_140a118c0_32 *)(((int64_t)v13 << 7) + a1->f0x18_64);
        v2->f0x68_32 = v13;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 << 5) + 120 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v14 = a1->f0x10_32 - 1;
        if (v14 < 1) {
            v15 = 0;
            sub_140453810((void *)a1 + 8, local_c8, v15);
        } else {
            v16 = (void *)a1->f0x18_64;
            v17 = (void *)a1->f0x8_64;
            v18 = *(uint64_u *)((void *)v2 + 88);
            v19 = (uint32_t)v14;
            v20 = 0;
            do {
                v21 = v19 + v20;
                v22 = (v21 - (v21 >> 31)) >> 1;
                v23 = ((int64_t)*(int32_u *)(v17 + ((int64_t)v22 << 2)) << 7) + (uint64_t)v16;
                v24 = *(uint64_u *)(v23 + 88);
                if (v24 < v18) {
                    v20 = (uint32_t)(v22 + 1);
                } else {
                    if (v24 <= v18) {
                        v25 = *(uint64_u *)((void *)v2 + 48);
                        v26 = *(uint64_u *)(v23 + 48);
                        if (v26 < v25) {
                            v20 = (uint32_t)(v22 + 1);
                            continue;
                        }
                        if (v26 <= v25) {
                            v27 = *(uint64_u *)((void *)v2 + 56);
                            v28 = *(uint64_u *)(v23 + 56);
                            if (v28 < v27) {
                                v20 = (uint32_t)(v22 + 1);
                                continue;
                            }
                            if (v28 <= v27) {
                                v29 = (uint32_t)v22;
                                sub_140453810((void *)a1 + 8, local_c8, v29);
                                goto L_b31;
                            }
                        }
                    }
                    v19 = (uint32_t)v22;
                }
            } while ((int32_t)v20 < (int32_t)v19);
            sub_140453810((void *)a1 + 8, local_c8, v20);
        }
    }
L_b31:
    v30 = v2->f0x20_32;
    v31 = v2->f0x24_32;
    v32 = v2->f0x14_32 << 3;
    v33 = v30 + 1;
    v2->f0x20_32 = v33;
    if (v33 > v31) {
        v34 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v31, 32);
        v2->f0x24_32 = v34;
        v35 = v2->f0x18_64;
        if (v35 != 0 || v34 >= 1) {
            v2->f0x18_64 = sub_140324c10(v35, (uint32_t)(v34 << 5), 8) /* likely */;
        }
    }
    v36 = (struct s_140a118c0_33 *)(((int64_t)v30 << 5) + v2->f0x18_64);
    if (v36 != NULL) {
        v37 = v2->f0x68_32;
        *(uint64_u *)((void *)v36 + 8) = shadow_1;
        *(ptr_u *)local_c8 = (void *)v36 + 16;
        v38 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_c8 = v38;
        if (v38 == NULL) {
            v36->f0x10_64 = 16;
            v36->f0x18_64 = 0;
        } else {
            *(uint128_u *)v38 = 0;
            v38->f0x8_32 = 1;
            v38->f0xc_32 = 1;
            v38->vt = (void *)&g_141b947b0;
            v38->f0x10_64 = (uint64_t)&g_141d24188;
            v38->f0x18_64 = shadow_0;
            v38->f0x20_32 = v37;
            v38->f0x24_32 = v30;
            v36->f0x10_64 = (uint64_t)&v38->f0x10_64;
            v36->f0x18_64 = (uint64_t)v38;
        }
    }
    v39 = v2->f0x10_32;
    v40 = v39 + 1;
    v2->f0x10_32 = v40;
    v41 = v2->f0x14_32;
    if (v40 > v41) {
        v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 8);
        v2->f0x14_32 = v42;
        v43 = v2->f0x8_64;
        if (v43 != 0 || (int32_t)v42 >= 1) {
            v2->f0x8_64 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
        }
    }
    v44 = v2->f0x8_64 + ((int64_t)v39 << 3);
    v45 = (struct s_140a118c0_34 *)shadow_1;
    if (v44 != 0) {
        v46 = v45->f0x154_32;
        *(uint32_u *)v44 = v46 >> 5;
        *(uint32_u *)(v44 + 4) = (uint32_t)1 << ((uint8_t)v46 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v2->f0x24_32 << 5) - (uint64_t)(uint32_t)(v31 << 5) + (v2->f0x14_32 << 3) - v32);
    *(uint128_u *)local_c8 = 0;
    v47 = (struct s_140a118c0_35 *)v36->f0x18_64;
    if (v47 != NULL) {
        v47->f0x8_32 = v47->f0x8_32 + 1;
    }
    *(uint64_u *)local_c8 = v36->f0x10_64;
    *(uint64_u *)&local_c8[8] = v36->f0x18_64;
    sub_140a7a5f0(v45, local_c8);
    return;
}
