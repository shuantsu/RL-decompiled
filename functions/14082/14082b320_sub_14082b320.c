/* sub_14082b320 @ 0x14082b320
 * 739 bytes, 42 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082b350 (indirect)
 *   0x14082b384 sub_1403963c0
 *   0x14082b39c sub_140616990
 *   0x14082b3a8 sub_14061c630
 *   0x14082b3ea sub_140300bd0
 *   0x14082b46b sub_1403ad9a0
 *   0x14082b477 sub_1403ae6f0
 *   0x14082b4d5 (indirect)
 *   0x14082b51b sub_1403ad9a0
 *   0x14082b527 sub_1403ae6f0
 *   0x14082b588 sub_1403963c0
 *   0x14082b5b4 QueryPerformanceCounter (import)
 *   0x14082b5ef sub_1403963c0
 * structure: 23 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ca56a0 u"Precaching sounds..."
 *   0x141ca56d0 u"Precaching sounds completed..."
 *   0x141ca5710 u"%5.2f seconds passed since startup."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422dc4c0 g_1422dc4c0 read|write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb2d8 g_1424fb2d8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14082b320()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082b320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_32) == 1888, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082b320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_33) == 20, "");

struct s_14082b320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_34) == 24, "");

struct s_14082b320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082b320_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_35) == 88, "");

struct s_14082b320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082b320_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_36) == 136, "");

struct s_14082b320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_37) == 24, "");

struct s_14082b320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082b320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_38) == 88, "");

struct s_14082b320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082b320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b320_39) == 136, "");

// 0x14082b320 sub_14082b320 (739 bytes)
// likely: that there is no result (heuristic)
void sub_14082b320(void)
{
    void *v1, *v2, *v7, *v8, *v11, *v16;
    uint64_t v3, v6, v13, v18;
    uint32_t v4, v10;
    int32_t v5, v9, v12, v17;
    struct s_14082b320_34 *v14;
    struct s_14082b320_36 *v15;
    struct s_14082b320_37 *v19;
    struct s_14082b320_39 *v20;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
        if (v1 != NULL) {
            v2 = (void *)VCALL(v1, 85)(v1) /* likely */;
            if (v2 != NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Precaching sounds...") /* likely */;
                v3 = *(uint64_u *)&g_1424fb2d8;
                if (v3 == 0) {
                    *(uint64_u *)&g_1424fb2d8 = sub_140616990(u"Engine");
                    sub_14061c630();
                    v3 = *(uint64_u *)&g_1424fb2d8;
                }
                v4 = *(uint32_u *)&g_1423c1718;
                local_38 = v3;
                local_30 = 0xffffffff;
                local_28 = v4 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                sub_140300bd0(&local_38);
                v5 = local_30;
                v6 = local_28 | 0x200;
                v7 = (void *)local_38;
                v8 = *(ptr_u *)&g_1424f1f60;
                if (v5 >= 0) {
                    if (v5 >= *(int32_u *)&g_1424f1f68) {
                        v9 = v5;
                    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v8 + ((int64_t)v5 << 3)) + 16) >> 9) & 1) == 0) {
                        v9 = v5;
                    } else {
                        v10 = v5;
                        v11 = *(ptr_u *)&g_142471e78;
                        for (;;) {
                            v12 = v10 + 1;
                            if (v12 >= *(int32_u *)&g_1424f1f68) {
                                v9 = v12;
                                break;
                            }
                            v13 = (int64_t)v12 << 3;
                            v14 = *(ptr_u *)(v8 + v13);
                            if (v14 == NULL || (v14->f0x10_64 & v6) != 0) {
                                v10 = v12;
                                continue;
                            }
                            if (v11 == NULL) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v11 = *(ptr_u *)&g_142471e78;
                                v8 = *(ptr_u *)&g_1424f1f60;
                            }
                            if (v7 == v11 || v7 == NULL) {
                                v9 = v12;
                                break;
                            }
                            v15 = *(ptr_u *)(*(uint64_u *)(v8 + v13) + 80);
                            if (v15 == NULL) {
                                v10 = v12;
                                continue;
                            }
                            for (;;) {
                                if (v15 == v7) {
                                    v9 = v12;
                                    goto break_b20;
                                }
                                v15 = (struct s_14082b320_36 *)v15->f0x80_64;
                                if (v15 == NULL) {
                                    v10 = v12;
                                    break;
                                }
                            }
                        }
                    }
                    for (;;) {
                    break_b20:
                        if (v9 < 0 || v9 >= *(int32_u *)&g_1424f1f68) break;
                        VCALL(v2, 87)(v2, *(uint64_u *)(v8 + ((int64_t)v9 << 3)), v8) /* likely */;
                        v8 = *(ptr_u *)&g_1424f1f60;
                        v16 = *(ptr_u *)&g_142471e78;
                        for (;;) {
                            v17 = v9 + 1;
                            if (v17 >= *(int32_u *)&g_1424f1f68) {
                                v9 = v17;
                                break;
                            }
                            v18 = (int64_t)v17 << 3;
                            v19 = *(ptr_u *)(v8 + v18);
                            if (v19 == NULL || (v19->f0x10_64 & v6) != 0) {
                                v9 = v17;
                                continue;
                            }
                            if (v16 == NULL) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v16 = *(ptr_u *)&g_142471e78;
                                v8 = *(ptr_u *)&g_1424f1f60;
                            }
                            if (v7 == v16 || v7 == NULL) {
                                v9 = v17;
                                break;
                            }
                            v20 = *(ptr_u *)(*(uint64_u *)(v8 + v18) + 80);
                            if (v20 == NULL) {
                                v9 = v17;
                                continue;
                            }
                            for (;;) {
                                if (v20 == v7) {
                                    v9 = v17;
                                    goto break_b20;
                                }
                                v20 = (struct s_14082b320_39 *)v20->f0x80_64;
                                if (v20 == NULL) {
                                    v9 = v17;
                                    break;
                                }
                            }
                        }
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Precaching sounds completed...", v8) /* likely */;
            }
        }
    }
    if (*(uint32_u *)&g_1422dc4c0 != 0) {
        QueryPerformanceCounter(&shadow_1) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%5.2f seconds passed since startup.", (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0) /* likely */;
        *(uint32_u *)&g_1422dc4c0 = 0;
    }
    return;
}
