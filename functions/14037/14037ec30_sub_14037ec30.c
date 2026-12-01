/* sub_14037ec30 @ 0x14037ec30
 * 1058 bytes, 65 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037ecbd sub_1403394e0
 *   0x14037ecc9 sub_14033a5e0
 *   0x14037ece7 sub_1403bda10
 *   0x14037ecfc sub_14030ec60
 *   0x14037ed17 sub_1403bda10
 *   0x14037ed36 sub_1403c4d50
 *   0x14037ed56 sub_1403a8790
 *   0x14037ed6b sub_140324820
 *   0x14037eda8 sub_1403c4d50
 *   0x14037edc0 sub_1403a8790
 *   0x14037edd5 sub_140324820
 *   0x14037ede3 sub_140385310
 *   0x14037ee15 sub_1403844d0
 *   0x14037ee5c sub_140324820
 *   0x14037ee7d sub_140383950
 *   0x14037eec4 sub_140324820
 *   0x14037eef4 sub_140324c10
 *   0x14037ef18 memcpy (import)
 *   0x14037ef26 sub_1403ab3f0
 *   0x14037ef52 sub_1403c4d50
 *   0x14037ef7c sub_140396550
 *   0x14037ef8f sub_140324820
 *   0x14037ef9d sub_140324820
 *   0x14037efbe sub_1403bda10
 *   0x14037eff3 sub_14038cf70
 *   0x14037f004 sub_14037d360
 * structure: 32 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 *   0x141b649b0 u"CreateImport: Failed to load Outer for resource '%s': %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1180 g_1422b1180 write 4
 *   0x1423b0db8 g_1423b0db8 write 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1423e78b8 g_1423e78b8 read|write 4
 *   0x142471e90 g_142471e90 read|write 4
 * interface:
 *   signature: i64@rax sub_14037ec30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14037ec30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[216];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_0) == 344, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14037ec30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_32) == 12, "");

struct s_14037ec30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_33) == 12, "");

struct s_14037ec30_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_34) == 16, "");

struct s_14037ec30_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_35) == 16, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14037ec30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ec30_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14037ec30 sub_14037ec30 (1058 bytes)
// likely: the result (heuristic)
uint64_t sub_14037ec30(struct s_14037ec30_0 *a1, int32_t a2)
{
    uint32_t v1, v20, v25, v29, v39, v40;
    void *v2, *v3, *v6, *v9, *v10, *v13, *v15, *v36, *v38;
    uint64_t v4, v5, v8, v16, v19, v22, v24, v26, v28, v30, v32, v33, v34, v37;
    int64_t v7, v12;
    int32_t v11, v17, v21;
    struct s_14037ec30_33 *v14;
    struct s_1403ab3f0_0 *v18;
    struct s_14037ec30_35 *v23;
    struct s_14037ec30_34 *v27;
    struct s_14037ec30_36 *v31;
    struct s_14037ec30_32 *v35;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = *(uint32_u *)&g_1423e78b8;
    *(uint32_u *)&g_1423e78b8 = *(uint32_u *)&g_1423e78b8 + 1;
    if (v1 == 0) {
        *(ptr_u *)&g_1423b0db8 = a1;
        *(uint32_u *)&g_1422b1180 = a2;
    }
    v2 = (void *)((int64_t)a2 * 56 + a1->f0x150_64);
    v3 = v2 + 32;
    if (*(uint64_u *)v3 != 0) {
        v4 = *(uint64_u *)v3;
    } else {
        if (*(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
            v5 = *(uint64_u *)(v2 + 12);
            v6 = *(ptr_u *)&g_1423de380;
            if (v6 == NULL) {
                *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                sub_14033a5e0();
                v6 = *(ptr_u *)&g_1423de380;
            }
            v7 = sub_1403bda10(v6, 0, v5, 0, 0, 0);
            if (v7 != 0) {
                v8 = *(uint64_u *)(v2 + 20);
                v9 = (void *)sub_1403bda10(sub_14030ec60(), v7, v8, 0, 0, 0);
                if (v9 != NULL) {
                    v10 = v2 + 8;
                    v11 = *(uint32_u *)v10;
                    if (v11 != 0) {
                        if (v11 > -1) {
                            v12 = sub_140385310(a1, (uint32_t)v11) /* likely */;
                        } else {
                            v13 = (void *)((int64_t)~v11 * 56 + a1->f0x150_64);
                            v12 = *(uint64_u *)(v13 + 32);
                            if (v12 != 0) goto L_b52;
                            if (*(uint32_u *)(v13 + 8) != (uint32_t)v12) {
                                v12 = sub_140385310(a1, (uint32_t)v11) /* likely */;
                            } else {
                                v14 = (struct s_14037ec30_33 *)sub_1403c4d50(v13, &local_48);
                                if (v14->f0x8_32 == (uint32_t)v12) {
                                    v15 = (void *)&g_141a682c0;
                                } else {
                                    v15 = (void *)v14->f0x0_64;
                                }
                                v12 = sub_1403a8790(0, v15, 0);
                                *(uint64_u *)local_40 = 0;
                                v16 = local_48;
                                if (v16 != 0) {
                                    sub_140324820(v16) /* likely */;
                                    local_48 = 0;
                                }
                            }
                        }
                        if (v12 == 0) {
                            local_58 = 0;
                            *(uint64_u *)local_50 = 0;
                            v17 = *(uint32_u *)v10;
                            if (v17 > -1) {
                                if (v17 < 1) {
                                    v18 = (struct s_1403ab3f0_0 *)a1->f0x60_64;
                                    if (v18 != NULL) {
                                        sub_1403ab3f0(v18, &local_48, 0);
                                        v19 = local_48;
                                        v20 = *(uint32_u *)local_40;
                                    } else {
                                        local_48 = 0;
                                        *(uint32_u *)local_40 = 5;
                                        *(uint32_u *)&local_40[4] = 5;
                                        v19 = sub_140324c10(v18, 10, 8) /* likely */;
                                        local_48 = v19;
                                        v21 = *(uint32_u *)local_40;
                                        if (v21 == 0) {
                                            v20 = v21;
                                        } else {
                                            memcpy(v19, u"None", (int64_t)v21 << 1) /* likely */;
                                            v19 = local_48;
                                            v20 = *(uint32_u *)local_40;
                                        }
                                    }
                                    local_58 = v19;
                                    *(uint32_u *)local_50 = v20;
                                    *(uint32_u *)&local_50[4] = *(uint32_u *)&local_40[4];
                                    v22 = v19;
                                } else {
                                    v23 = (struct s_14037ec30_35 *)sub_140383950(a1, &local_48, (uint32_t)(v17 - 1), 0, 0);
                                    if ((void *)&local_58 == v23) {
                                        v24 = 0;
                                        v20 = 0;
                                        v19 = 0;
                                        v22 = 0;
                                    } else {
                                        v24 = v23->f0x0_64;
                                        local_58 = v24;
                                        v23->f0x0_64 = 0;
                                        v25 = v23->f0x8_32;
                                        *(uint32_u *)local_50 = v25;
                                        *(uint32_u *)&local_50[4] = v23->f0xc_32;
                                        v23->f0x8_64 = 0;
                                        v20 = v25;
                                        v19 = v24;
                                        v22 = v24;
                                    }
                                    *(uint64_u *)local_40 = 0;
                                    v26 = local_48;
                                    if (v26 != 0) {
                                        sub_140324820(v26) /* likely */;
                                        v19 = v24;
                                    }
                                }
                            } else {
                                v27 = (struct s_14037ec30_34 *)sub_1403844d0(a1, &local_48, (uint32_t)~v17);
                                if ((void *)&local_58 == v27) {
                                    v28 = 0;
                                    v20 = 0;
                                    v19 = 0;
                                    v22 = 0;
                                } else {
                                    v28 = v27->f0x0_64;
                                    local_58 = v28;
                                    v27->f0x0_64 = 0;
                                    v29 = v27->f0x8_32;
                                    *(uint32_u *)local_50 = v29;
                                    *(uint32_u *)&local_50[4] = v27->f0xc_32;
                                    v27->f0x8_64 = 0;
                                    v20 = v29;
                                    v19 = v28;
                                    v22 = v28;
                                }
                                *(uint64_u *)local_40 = 0;
                                v30 = local_48;
                                if (v30 != 0) {
                                    sub_140324820(v30) /* likely */;
                                    v19 = v28;
                                }
                            }
                            v31 = (struct s_14037ec30_36 *)sub_1403c4d50(v2, &local_48);
                            if (v31->f0x8_32 == 0) {
                                v32 = (uint64_t)&g_141a682c0;
                            } else {
                                v32 = v31->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"CreateImport: Failed to load Outer for resource '%s': %s", v32, v20 != 0 ? v19 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_40 = 0;
                            v33 = local_48;
                            if (v33 != 0) {
                                sub_140324820(v33) /* likely */;
                            }
                            if (v22 != 0) {
                                sub_140324820(v22) /* likely */;
                            }
                            v4 = 0;
                            goto L_b62;
                        }
                    L_b52:
                        v34 = sub_1403bda10(v9, v12, *(uint64_u *)v2, 0, 0, 0);
                    } else {
                        v35 = (struct s_14037ec30_32 *)sub_1403c4d50(v2, &local_48);
                        if (v35->f0x8_32 == 0) {
                            v36 = (void *)&g_141a682c0;
                        } else {
                            v36 = (void *)v35->f0x0_64;
                        }
                        v34 = sub_1403a8790(0, v36, 0);
                        *(uint64_u *)local_40 = 0;
                        v37 = local_48;
                        if (v37 != 0) {
                            sub_140324820(v37) /* likely */;
                        }
                    }
                    if (v34 != 0) {
                        *(uint64_u *)v3 = v34;
                        *(uint32_u *)&g_142471e90 = *(uint32_u *)&g_142471e90 + 1;
                    }
                }
            }
        }
        if (*(uint64_u *)v3 != 0) {
            v4 = *(uint64_u *)v3;
        } else if ((a1->f0x74_32 & 0x800000) != 0) {
            v4 = *(uint64_u *)v3;
        } else {
            v38 = v2 + 40;
            if (*(uint64_u *)v38 == 0) {
                sub_14038cf70(a1, (uint32_t)a2) /* likely */;
            }
            v39 = *(uint32_u *)(v2 + 48);
            if (v39 == -1) {
                v4 = *(uint64_u *)v3;
            } else {
                *(uint64_u *)v3 = sub_14037d360(*(uint64_u *)v38, v39) /* likely */;
                *(uint32_u *)&g_142471e90 = *(uint32_u *)&g_142471e90 + 1;
                v4 = *(uint64_u *)v3;
            }
        }
    }
L_b62:
    v40 = *(uint32_u *)&g_1423e78b8;
    *(uint32_u *)&g_1423e78b8 = v40 - 1;
    if (v40 == 1) {
        *(uint64_u *)&g_1423b0db8 = 0;
        *(uint32_u *)&g_1422b1180 = 0xffffffff;
    }
    return v4;
}
