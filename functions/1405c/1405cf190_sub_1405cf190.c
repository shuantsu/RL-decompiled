/* sub_1405cf190 @ 0x1405cf190
 * 860 bytes, 50 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf1c7 sub_14054d3e0
 *   0x1405cf1cc sub_140462a50
 *   0x1405cf207 sub_140300bd0
 *   0x1405cf280 sub_1403ad9a0
 *   0x1405cf28c sub_1403ae6f0
 *   0x1405cf330 sub_140324960
 *   0x1405cf351 sub_1402d7bd0
 *   0x1405cf373 sub_140324c10
 *   0x1405cf3bf (indirect)
 *   0x1405cf3ea (indirect)
 *   0x1405cf464 sub_1403ad9a0
 *   0x1405cf470 sub_1403ae6f0
 *   0x1405cf4c4 (indirect)
 * structure: 32 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f9eb0 g_1424f9eb0 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1405cf190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cf190_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405cf190_0) == 16, "");

struct s_1405cf190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_1) == 12, "");

struct s_1405cf190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_32) == 20, "");

struct s_1405cf190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405cf190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405cf190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_34) == 88, "");

struct s_1405cf190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cf190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_35) == 136, "");

struct s_1405cf190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405cf190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_36) == 88, "");

struct s_1405cf190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cf190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_37) == 136, "");

struct s_1405cf190_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405cf190_39 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_38) == 24, "");

struct s_1405cf190_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_39) == 153, "");

struct s_1405cf190_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_40) == 24, "");

struct s_1405cf190_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405cf190_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_41) == 88, "");

struct s_1405cf190_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cf190_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf190_42) == 136, "");

// 0x1405cf190 sub_1405cf190 (860 bytes)
// likely: the result (heuristic)
struct s_1405cf190_0 *sub_1405cf190(struct s_1405cf190_0 *a1, struct s_1405cf190_1 *a2)
{
    uint64_t v1, v2, v9, v18, v22, v23, v24, v27, v28, v30;
    int32_t v3, v6, v8, v14, v17, v19, v20, v21, v29;
    void *v4, *v5, *v13, *v15;
    uint32_t v7;
    struct s_1405cf190_33 *v10;
    struct s_1405cf190_34 *v11;
    struct s_1405cf190_35 *v12;
    struct s_1405cf190_37 *v16;
    struct s_1405cf190_38 *v25;
    struct s_1405cf190_39 *v26;
    struct s_1405cf190_40 *v31;
    struct s_1405cf190_42 *v32;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    *(uint32_u *)&g_1424f9eb0 = *(uint32_u *)&g_1424f9eb0 + 1;
    sub_14054d3e0();
    local_48 = sub_140462a50();
    local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v1 = local_38 | 0x200;
    v2 = local_48;
    v3 = local_40;
    v4 = *(ptr_u *)&g_1424f1f60;
    if (v3 < 0) {
        v5 = *(ptr_u *)&g_1424fb810;
        VCALL(v5, 89)(v5) /* likely */;
        return a1;
    }
    if (v3 >= *(int32_u *)&g_1424f1f68) {
        v6 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v3;
    } else {
        v7 = v3;
        for (;;) {
            v8 = v7 + 1;
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v6 = v8;
                break;
            }
            v9 = (int64_t)v8 << 3;
            v10 = *(ptr_u *)(v4 + v9);
            if (v10 == NULL || (v10->f0x10_64 & v1) != 0) {
                v7 = v8;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == *(uint64_u *)&g_142471e78) {
                v6 = v8;
                break;
            }
            v11 = *(ptr_u *)(v4 + v9);
            if (v2 == 0) {
                v6 = v8;
                break;
            }
            v12 = (struct s_1405cf190_35 *)v11->f0x50_64;
            if (v12 == NULL) {
                v7 = v8;
                continue;
            }
            for (;;) {
                if ((uint64_t)v12 == v2) {
                    v6 = v8;
                    goto break_b15;
                }
                v12 = (struct s_1405cf190_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b15:
        if (v6 < 0 || v6 >= *(int32_u *)&g_1424f1f68) break;
        if ((int32_t)a2->f0x8_32 >= 1) {
            v13 = (void *)a2->f0x0_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)v13;
                if (v15 == NULL) goto continue_1405cf319;
                v16 = *(ptr_u *)(*(uint64_u *)(v4 + ((int64_t)v6 << 3)) + 80);
                if (v16 == NULL) goto continue_1405cf319;
                do {
                    if (v16 == v15) goto L_b37;
                    v16 = (struct s_1405cf190_37 *)v16->f0x80_64;
                } while (v16 != NULL);
            continue_1405cf319:
                v17 = v14 + 1;
                v13 = v13 + 8;
                v14 = v17;
            } while (v14 < (int32_t)a2->f0x8_32);
        }
        v18 = sub_140324960(24, 8) /* likely */;
        v19 = a1->f0x8_32;
        v20 = v19 + 1;
        a1->f0x8_32 = v20;
        v21 = a1->f0xc_32;
        if (v20 > v21) {
            v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
            a1->f0xc_32 = v22;
            v23 = a1->f0x0_64;
            if (v23 != 0 || (int32_t)v22 >= 1) {
                a1->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
            }
        }
        v24 = (int64_t)v19 << 3;
        *(uint64_u *)(v24 + a1->f0x0_64) = v18;
        v25 = *(ptr_u *)(v24 + a1->f0x0_64);
        if (v25 == NULL) {
            v4 = *(ptr_u *)&g_1424f1f60;
        } else {
            v26 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v6 << 3));
            v25->f0x8_64 = 0;
            v25->f0x10_64 = 0;
            if ((v26->f0x98_8 & 1) == 0) {
                if ((uint32_t)VCALL(v26, 86)(v26) /* likely */ != 0) {
                    v25->f0x0_64 = 0;
                    v4 = *(ptr_u *)&g_1424f1f60;
                    goto L_b37;
                }
            }
            if (v26->f0x88_64 == 0) {
                v25->f0x0_64 = 0;
                v4 = *(ptr_u *)&g_1424f1f60;
            } else {
                v25->f0x0_64 = (uint64_t)v26;
                if ((v26->f0x98_8 & 1) != 0) {
                    VCALL(v26, 82)(v26, 1) /* likely */;
                }
                v27 = v25->f0x0_64 + 144;
                v25->f0x10_64 = *(uint64_u *)v27;
                *(uint64_u *)v27 = 0;
                v28 = v25->f0x0_64 + 136;
                v25->f0x8_64 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                v4 = *(ptr_u *)&g_1424f1f60;
            }
        }
        for (;;) {
        L_b37:
            v29 = v6 + 1;
            if (v29 >= *(int32_u *)&g_1424f1f68) {
                v6 = v29;
                break;
            }
            v30 = (int64_t)v29 << 3;
            v31 = *(ptr_u *)(v4 + v30);
            if (v31 == NULL || (v31->f0x10_64 & v1) != 0) {
                v6 = v29;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == *(uint64_u *)&g_142471e78 || v2 == 0) {
                v6 = v29;
                break;
            }
            v32 = *(ptr_u *)(*(uint64_u *)(v4 + v30) + 80);
            if (v32 == NULL) {
                v6 = v29;
                continue;
            }
            for (;;) {
                if ((uint64_t)v32 == v2) {
                    v6 = v29;
                    goto break_b15;
                }
                v32 = (struct s_1405cf190_42 *)v32->f0x80_64;
                if (v32 == NULL) {
                    v6 = v29;
                    break;
                }
            }
        }
    }
    v5 = *(ptr_u *)&g_1424fb810;
    VCALL(v5, 89)(v5) /* likely */;
    return a1;
}
