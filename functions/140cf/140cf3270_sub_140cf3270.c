/* sub_140cf3270 @ 0x140cf3270
 * 679 bytes, 43 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf32a4 sub_140876610
 *   0x140cf32d7 sub_140cfe210
 *   0x140cf32e3 sub_140cffc60
 *   0x140cf332c sub_140cfc100
 *   0x140cf34a6 sub_140324820
 *   0x140cf34b2 sub_1402d3ad0
 *   0x140cf34bf sub_1417096b8
 *   0x140cf34db sub_140cfc100
 *   0x140cf34f8 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb990 u"Movie Player"
 * globals:
 *   0x14250ba78 g_14250ba78 read|write 8
 * interface:
 *   signature: void sub_140cf3270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfe808; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x170_32 */

struct s_140cf3270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cf3270_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140cf3270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3270_32) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cf3270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cf3270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3270_33) == 136, "");

struct s_140cf3270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3270_34) == 76, "");

// 0x140cf3270 sub_140cf3270 (679 bytes)
// likely: that there is no result (heuristic)
void sub_140cf3270(struct class_141dfe808 *a1)
{
    struct s_140cf3270_32 *v1;
    void *v2, *v13, *v15, *v22, *v31, *v33;
    struct s_140cf3270_33 *v3;
    int32_t v4, v6, v8, v9, v16, v19, v24, v30, v32, v34;
    uint64_t v5, v10, v11, v12, v17, v20, v21, v25, v28, v29, v36, v37;
    struct s_140cf3270_34 *v7, *v35;
    uint32_t v14, v18, v23, v26, v27;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(a1, &local_28, u"Movie Player");
    if (*(int32_u *)local_20 < 1) {
        a1->f0x160_64 = 0;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)local_28;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14250ba78;
            if (v2 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v2 = *(ptr_u *)&g_14250ba78;
                if (v2 == NULL) goto L_b9;
            }
            v3 = (struct s_140cf3270_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140cf3270_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    L_b9:
        a1->f0x160_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_140cfc100(v1, 1);
            v4 = a1->f0x170_32;
            if (v4 != 0) {
                if (*(uint64_u *)(a1->f0x160_64 + 104) != 0) {
                    if (v4 >= 1) {
                        v5 = 0;
                        v6 = 0;
                        do {
                            v7 = *(ptr_u *)(a1->f0x160_64 + 104);
                            v8 = *(uint32_u *)(v5 + a1->f0x168_64);
                            v9 = v7->f0x48_32;
                            if (v9 == 0) goto continue_b30;
                            v10 = v7->f0x40_64;
                            v11 = (v10 == 0 ? (uint64_t)v7 + 56 : 0) | v10;
                            v12 = (int64_t)v9 - 1;
                            v13 = (void *)(v11 + ((v8 & v12) << 2));
                            v14 = *(uint32_u *)v13;
                            if (v14 == -1) goto continue_b30;
                            v15 = (void *)v7->f0x0_64;
                            v16 = v14;
                            for (;;) {
                                v17 = (int64_t)v16 * 12;
                                if (*(uint32_u *)(v15 + v17) == (uint32_t)v8) break;
                                v13 = v15 + 4 + v17;
                                v18 = *(uint32_u *)v13;
                                if (v18 == -1) goto continue_b30;
                                v16 = v18;
                            }
                            v19 = *(uint32_u *)v13;
                            v20 = (int64_t)v19 * 12;
                            v21 = v20 + (uint64_t)v15;
                            v22 = (void *)(v11 + ((*(int32_u *)(v21 + 8) & v12) << 2));
                            v23 = *(uint32_u *)v22;
                            v24 = v23;
                            while (v24 != -1) {
                                if (v24 == v19) {
                                    *(uint32_u *)v22 = *(uint32_u *)(v21 + 4);
                                    break;
                                }
                                v25 = v24;
                                v22 = v15 + (((v25 << 1) + 1 + v25) << 2);
                                v26 = *(uint32_u *)v22;
                                v24 = v26;
                            }
                            if ((int32_t)v7->f0x34_32 < 1) {
                                v27 = 0xffffffff;
                            } else {
                                v27 = v7->f0x30_32;
                            }
                            *(uint32_u *)(v20 + v7->f0x0_64) = v27;
                            v7->f0x30_32 = v19;
                            v7->f0x34_32 = v7->f0x34_32 + 1;
                            v28 = v7->f0x20_64;
                            v29 = (v28 == 0 ? (uint64_t)v7 + 16 : 0) | v28;
                            if (v19 > -1) {
                                v30 = v19;
                                v31 = (void *)(v29 + ((int64_t)(v30 >> 5) << 2));
                                *(uint32_u *)v31 = *(uint32_u *)v31 & ~((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                            } else {
                                v32 = v19 + 31;
                                v33 = (void *)(v29 + ((int64_t)(v32 >> 5) << 2));
                                *(uint32_u *)v33 = *(uint32_u *)v33 & ~((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                            }
                        continue_b30:
                            v34 = v6 + 1;
                            v5 = v5 + 8;
                            v6 = v34;
                        } while (v6 < (int32_t)a1->f0x170_32);
                    }
                    v35 = *(ptr_u *)(a1->f0x160_64 + 104);
                    if (v35->f0x8_32 == v35->f0x34_32) {
                        if (v35 != NULL) {
                            v35->f0x48_32 = 0;
                            v36 = v35->f0x40_64;
                            if (v36 != 0) {
                                sub_140324820(v36) /* likely */;
                                v35->f0x40_64 = 0;
                            }
                            sub_1402d3ad0(v35);
                            sub_14038f780();
                        }
                        *(uint64_u *)(a1->f0x160_64 + 104) = 0;
                    }
                    sub_140cfc100(a1->f0x160_64, 1);
                }
            }
        }
    }
    *(uint64_u *)local_20 = 0;
    v37 = local_28;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
