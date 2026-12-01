/* sub_140f65360 @ 0x140f65360
 * 704 bytes, 46 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f65389 sub_14053af80
 *   0x140f65395 sub_14053e2c0
 *   0x140f653d7 sub_140300bd0
 *   0x140f65450 sub_1403ad9a0
 *   0x140f6545c sub_1403ae6f0
 *   0x140f65545 sub_1403a6150
 *   0x140f65574 (indirect)
 *   0x140f655b5 sub_1403ad9a0
 *   0x140f655c1 sub_1403ae6f0
 * structure: 29 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e7d760 u"PreviewMesh"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_140f65360(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e81e00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140f65360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_0) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f65360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_32) == 20, "");

struct s_140f65360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_33) == 24, "");

struct s_140f65360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f65360_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_34) == 88, "");

struct s_140f65360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f65360_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_35) == 136, "");

struct s_140f65360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f65360_36 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* struct s_140f65360_37 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_36) == 153, "");

struct s_140f65360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f65360_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_37) == 224, "");

struct s_140f65360_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_38) == 400, "");

struct s_140f65360_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_39) == 24, "");

struct s_140f65360_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f65360_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_40) == 88, "");

struct s_140f65360_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f65360_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65360_41) == 136, "");

// 0x140f65360 sub_140f65360 (704 bytes)
// likely: that there is no result (heuristic)
void sub_140f65360(struct s_140f65360_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v10, v14, v20;
    uint32_t v2, v8;
    int32_t v3, v7, v9, v19;
    void *v6, *v13;
    struct s_140f65360_33 *v11;
    struct s_140f65360_35 *v12;
    struct s_140f65360_36 *v15, *v17;
    struct s_140f65360_37 *v16;
    struct s_140f65360_38 *v18;
    struct s_140f65360_39 *v21;
    struct s_140f65360_41 *v22;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)&g_1424f66d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_48 = v1;
    local_40 = 0xffffffff;
    local_38 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v3 = local_40;
    v4 = local_38 | 0x200;
    v5 = local_48;
    v6 = *(ptr_u *)&g_1424f1f60;
    if (v3 < 0) {
        v7 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v7 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v7 = v3;
    } else {
        v8 = v3;
        for (;;) {
            v9 = v8 + 1;
            if (v9 >= *(int32_u *)&g_1424f1f68) {
                v7 = v9;
                break;
            }
            v10 = (int64_t)v9 << 3;
            v11 = *(ptr_u *)(v6 + v10);
            if (v11 == NULL || (v11->f0x10_64 & v4) != 0) {
                v8 = v9;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v7 = v9;
                break;
            }
            v12 = *(ptr_u *)(*(uint64_u *)(v6 + v10) + 80);
            if (v12 == NULL) {
                v8 = v9;
                continue;
            }
            for (;;) {
                if ((uint64_t)v12 == v5) {
                    v7 = v9;
                    goto break_b17;
                }
                v12 = (struct s_140f65360_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v8 = v9;
                    break;
                }
            }
        }
    }
break_b17:
    for (;;) {
    break_b18:
        if (v7 < 0) break;
        if (v7 >= *(int32_u *)&g_1424f1f68) break;
        v13 = *(ptr_u *)(a1->f0x268_64 + ((int64_t)a2 << 3));
        v14 = (int64_t)v7 << 3;
        v15 = *(ptr_u *)(v6 + v14);
        v16 = (struct s_140f65360_37 *)v15->f0x90_64;
        if (v16 != NULL) {
            while (v16 != v13) {
                v16 = (struct s_140f65360_37 *)v16->f0xd8_64;
                if (v16 == NULL) goto L_b34;
            }
            if (!((v15->f0x10_32 >> 25) & 1)) {
                v17 = v15;
                while (v17 != NULL) {
                    if (((uint64_t)v17->f0x10_32 & 0x600) != 0) goto L_b34;
                    v17 = (struct s_140f65360_36 *)v17->f0x40_64;
                }
                if ((v15->f0x98_8 & 1) != 0) {
                    sub_1403a6150(&shadow_2, u"PreviewMesh", 1);
                    if (v15->f0x68_64 != shadow_2) {
                        v18 = *(ptr_u *)(v14 + *(uint64_u *)&g_1424f1f60);
                        VCALL(v18, 155)(v18, ~(v18->f0x18c_32 >> 3) & 1) /* likely */;
                    }
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
            }
        }
        for (;;) {
        L_b34:
            v19 = v7 + 1;
            if (v19 >= *(int32_u *)&g_1424f1f68) {
                v7 = v19;
                break;
            }
            v20 = (int64_t)v19 << 3;
            v21 = *(ptr_u *)(v6 + v20);
            if (v21 == NULL || (v21->f0x10_64 & v4) != 0) {
                v7 = v19;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v7 = v19;
                break;
            }
            v22 = *(ptr_u *)(*(uint64_u *)(v6 + v20) + 80);
            if (v22 == NULL) {
                v7 = v19;
                continue;
            }
            for (;;) {
                if ((uint64_t)v22 == v5) {
                    v7 = v19;
                    goto break_b18;
                }
                v22 = (struct s_140f65360_41 *)v22->f0x80_64;
                if (v22 == NULL) {
                    v7 = v19;
                    break;
                }
            }
        }
    }
    return;
}
