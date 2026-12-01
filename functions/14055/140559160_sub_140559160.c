/* sub_140559160 @ 0x140559160
 * 811 bytes, 47 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140559197 sub_14054d3e0
 *   0x1405591af sub_14044fa20
 *   0x1405591bb sub_140453530
 *   0x1405591fd sub_140300bd0
 *   0x14055927b sub_1403ad9a0
 *   0x140559287 sub_1403ae6f0
 *   0x1405592e2 sub_140324960
 *   0x140559303 sub_1402d7bd0
 *   0x140559325 sub_140324c10
 *   0x140559372 (indirect)
 *   0x14055939e (indirect)
 *   0x140559410 sub_1403ad9a0
 *   0x14055941c sub_1403ae6f0
 * structure: 28 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f3a70 g_1424f3a70 read|write 8
 *   0x1424f69d0 g_1424f69d0 read 4
 * interface:
 *   signature: i64@rax sub_140559160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140559160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_0) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140559160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_32) == 20, "");

struct s_140559160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_33) == 24, "");

struct s_140559160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140559160_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_34) == 88, "");

struct s_140559160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140559160_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_35) == 136, "");

struct s_140559160_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140559160_37 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_36) == 24, "");

struct s_140559160_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_37) == 153, "");

struct s_140559160_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_38) == 24, "");

struct s_140559160_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140559160_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_39) == 88, "");

struct s_140559160_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140559160_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559160_40) == 136, "");

// 0x140559160 sub_140559160 (811 bytes)
// likely: the result (heuristic)
struct s_140559160_0 *sub_140559160(struct s_140559160_0 *a1)
{
    uint64_t v1, v2, v10, v14, v18, v19, v20, v23, v24, v28;
    void *v3, *v6, *v8, *v25, *v26;
    int32_t v4, v5, v9, v15, v16, v17, v27;
    uint32_t v7;
    struct s_140559160_33 *v11;
    struct s_140559160_34 *v12;
    struct s_140559160_35 *v13;
    struct s_140559160_36 *v21;
    struct s_140559160_37 *v22;
    struct s_140559160_38 *v29;
    struct s_140559160_40 *v30;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if (*(uint32_u *)&g_1424f69d0 == 0) {
        sub_14054d3e0();
    }
    v1 = *(uint64_u *)&g_1424f3a70;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f3a70 = sub_14044fa20(u"Engine");
        sub_140453530();
        v1 = *(uint64_u *)&g_1424f3a70;
    }
    local_48 = v1;
    local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v2 = local_38 | 0x200;
    v3 = (void *)local_48;
    v4 = local_40;
    if (v4 < 0) {
        return a1;
    }
    if (v4 >= *(int32_u *)&g_1424f1f68) {
        v5 = v4;
    } else {
        v6 = *(ptr_u *)&g_1424f1f60;
        if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
            v5 = v4;
        } else {
            v7 = v4;
            v8 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v9 = v7 + 1;
                if (v9 >= *(int32_u *)&g_1424f1f68) {
                    v5 = v9;
                    break;
                }
                v10 = (int64_t)v9 << 3;
                v11 = *(ptr_u *)(v6 + v10);
                if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                    v7 = v9;
                    continue;
                }
                if (v8 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v8 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v8) {
                    v5 = v9;
                    break;
                }
                v12 = *(ptr_u *)(v6 + v10);
                if (v3 == NULL) {
                    v5 = v9;
                    break;
                }
                v13 = (struct s_140559160_35 *)v12->f0x50_64;
                if (v13 == NULL) {
                    v7 = v9;
                    continue;
                }
                for (;;) {
                    if (v13 == v3) {
                        v5 = v9;
                        goto break_b19;
                    }
                    v13 = (struct s_140559160_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v7 = v9;
                        break;
                    }
                }
            }
        }
    }
    for (;;) {
    break_b19:
        if (v5 < 0 || v5 >= *(int32_u *)&g_1424f1f68) break;
        v14 = sub_140324960(24, 8) /* likely */;
        v15 = a1->f0x8_32;
        v16 = v15 + 1;
        a1->f0x8_32 = v16;
        v17 = a1->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
            a1->f0xc_32 = v18;
            v19 = a1->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        v20 = (int64_t)v15 << 3;
        *(uint64_u *)(v20 + a1->f0x0_64) = v14;
        v21 = *(ptr_u *)(v20 + a1->f0x0_64);
        if (v21 != NULL) {
            v22 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v5 << 3));
            v21->f0x8_64 = 0;
            v21->f0x10_64 = 0;
            if ((v22->f0x98_8 & 1) == 0) {
                if ((uint32_t)VCALL(v22, 86)(v22) /* likely */ != 0) {
                    v21->f0x0_64 = 0;
                    goto L_b33;
                }
            }
            if (v22->f0x88_64 == 0) {
                v21->f0x0_64 = 0;
            } else {
                v21->f0x0_64 = (uint64_t)v22;
                if ((v22->f0x98_8 & 1) != 0) {
                    VCALL(v22, 82)(v22, 1) /* likely */;
                }
                v23 = v21->f0x0_64 + 144;
                v21->f0x10_64 = *(uint64_u *)v23;
                *(uint64_u *)v23 = 0;
                v24 = v21->f0x0_64 + 136;
                v21->f0x8_64 = *(uint64_u *)v24;
                *(uint64_u *)v24 = 0;
            }
        }
    L_b33:
        v25 = *(ptr_u *)&g_1424f1f60;
        v26 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v27 = v5 + 1;
            if (v27 >= *(int32_u *)&g_1424f1f68) {
                v5 = v27;
                break;
            }
            v28 = (int64_t)v27 << 3;
            v29 = *(ptr_u *)(v25 + v28);
            if (v29 == NULL || (v29->f0x10_64 & v2) != 0) {
                v5 = v27;
                continue;
            }
            if (v26 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v26 = *(ptr_u *)&g_142471e78;
                v25 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v26 || v3 == NULL) {
                v5 = v27;
                break;
            }
            v30 = *(ptr_u *)(*(uint64_u *)(v25 + v28) + 80);
            if (v30 == NULL) {
                v5 = v27;
                continue;
            }
            for (;;) {
                if (v30 == v3) {
                    v5 = v27;
                    goto break_b19;
                }
                v30 = (struct s_140559160_40 *)v30->f0x80_64;
                if (v30 == NULL) {
                    v5 = v27;
                    break;
                }
            }
        }
    }
    return a1;
}
