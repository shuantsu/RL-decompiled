/* sub_1406d2b50 @ 0x1406d2b50
 * 865 bytes, 48 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc060
 * calls:
 *   0x1406d2b97 sub_14053b0c0
 *   0x1406d2ba3 sub_14053e3c0
 *   0x1406d2be5 sub_140300bd0
 *   0x1406d2c60 sub_1403ad9a0
 *   0x1406d2c6c sub_1403ae6f0
 *   0x1406d2ce3 sub_140324960
 *   0x1406d2d04 sub_1402d7bd0
 *   0x1406d2d27 sub_140324c10
 *   0x1406d2d75 (indirect)
 *   0x1406d2d9f (indirect)
 *   0x1406d2dea (indirect)
 *   0x1406d2e34 sub_1403ad9a0
 *   0x1406d2e40 sub_1403ae6f0
 *   0x1406d2e8a sub_14054d3e0
 * structure: 29 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * interface:
 *   signature: i64@rax sub_1406d2b50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d2b50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_1191 * */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_0) == 24, "");

struct class_141c7a0e0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406d2b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_32) == 20, "");

struct s_1406d2b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_33) == 24, "");

struct s_1406d2b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d2b50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_34) == 88, "");

struct s_1406d2b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d2b50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_35) == 136, "");

struct s_1406d2b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_36) == 656, "");

struct s_1406d2b50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406d2b50_38 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_37) == 24, "");

struct s_1406d2b50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_38) == 153, "");

struct s_1406d2b50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_39) == 24, "");

struct s_1406d2b50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d2b50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_40) == 88, "");

struct s_1406d2b50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d2b50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2b50_41) == 136, "");

// 0x1406d2b50 sub_1406d2b50 (865 bytes)
// likely: the result (heuristic)
struct s_1406d2b50_0 *sub_1406d2b50(struct s_1406d2b50_0 *a1, struct class_141c7a0e0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v9, v13, v14, v18, v19, v20, v23, v24, v27;
    int32_t v4, v6, v8, v15, v16, v17, v26;
    void *v5, *v25;
    uint32_t v7;
    struct s_1406d2b50_33 *v10;
    struct s_1406d2b50_34 *v11;
    struct s_1406d2b50_35 *v12;
    struct s_1406d2b50_37 *v21;
    struct s_1406d2b50_38 *v22;
    struct s_1406d2b50_39 *v28;
    struct s_1406d2b50_41 *v29;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = *(uint64_u *)&g_1424f66a0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v1 = *(uint64_u *)&g_1424f66a0;
    }
    local_48 = v1;
    local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v2 = local_38 | 0x200;
    v3 = local_48;
    v4 = local_40;
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 < 0) {
        sub_14054d3e0();
        return a1;
    }
    if (v4 >= *(int32_u *)&g_1424f1f68) {
        v6 = v4;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v4;
    } else {
        v7 = v4;
        for (;;) {
            v8 = v7 + 1;
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v6 = v8;
                break;
            }
            v9 = (int64_t)v8 << 3;
            v10 = *(ptr_u *)(v5 + v9);
            if (v10 == NULL || (v10->f0x10_64 & v2) != 0) {
                v7 = v8;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == *(uint64_u *)&g_142471e78) {
                v6 = v8;
                break;
            }
            v11 = *(ptr_u *)(v5 + v9);
            if (v3 == 0) {
                v6 = v8;
                break;
            }
            v12 = (struct s_1406d2b50_35 *)v11->f0x50_64;
            if (v12 == NULL) {
                v7 = v8;
                continue;
            }
            for (;;) {
                if ((uint64_t)v12 == v3) {
                    v6 = v8;
                    goto break_b17;
                }
                v12 = (struct s_1406d2b50_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b17:
        if (v6 < 0 || v6 >= *(int32_u *)&g_1424f1f68) break;
        v13 = (int64_t)v6 << 3;
        if (*(uint64_u *)(*(uint64_u *)(v5 + v13) + 648) == a1->f0x0_64) {
            v14 = sub_140324960(24, 8) /* likely */;
            v15 = a1->f0x10_32;
            v16 = v15 + 1;
            a1->f0x10_32 = v16;
            v17 = a1->f0x14_32;
            if (v16 > v17) {
                v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                a1->f0x14_32 = v18;
                v19 = a1->f0x8_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                }
            }
            v20 = (int64_t)v15 << 3;
            *(uint64_u *)(v20 + a1->f0x8_64) = v14;
            v21 = *(ptr_u *)(v20 + a1->f0x8_64);
            if (v21 != NULL) {
                v22 = *(ptr_u *)(v13 + *(uint64_u *)&g_1424f1f60);
                v21->f0x8_64 = 0;
                v21->f0x10_64 = 0;
                if ((v22->f0x98_8 & 1) == 0) {
                    if ((uint32_t)VCALL(v22, 86)(v22) /* likely */ != 0) {
                        v21->f0x0_64 = 0;
                        goto L_b32;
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
        L_b32:
            if (a3 != 0) {
                v25 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v13);
                VCALL(v25, 87)(v25) /* likely */;
            }
            v5 = *(ptr_u *)&g_1424f1f60;
        }
        for (;;) {
            v26 = v6 + 1;
            if (v26 >= *(int32_u *)&g_1424f1f68) {
                v6 = v26;
                break;
            }
            v27 = (int64_t)v26 << 3;
            v28 = *(ptr_u *)(v5 + v27);
            if (v28 == NULL || (v28->f0x10_64 & v2) != 0) {
                v6 = v26;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == *(uint64_u *)&g_142471e78 || v3 == 0) {
                v6 = v26;
                break;
            }
            v29 = *(ptr_u *)(*(uint64_u *)(v5 + v27) + 80);
            if (v29 == NULL) {
                v6 = v26;
                continue;
            }
            for (;;) {
                if ((uint64_t)v29 == v3) {
                    v6 = v26;
                    goto break_b17;
                }
                v29 = (struct s_1406d2b50_41 *)v29->f0x80_64;
                if (v29 == NULL) {
                    v6 = v26;
                    break;
                }
            }
        }
    }
    sub_14054d3e0();
    return a1;
}
