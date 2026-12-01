/* sub_140e2a3e0 @ 0x140e2a3e0
 * 1003 bytes, 53 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a415 sub_140338f40
 *   0x140e2a421 sub_14033a0d0
 *   0x140e2a463 sub_140300bd0
 *   0x140e2a4e0 sub_1403ad9a0
 *   0x140e2a4ec sub_1403ae6f0
 *   0x140e2a56c sub_14038f5c0
 *   0x140e2a5e0 class_141b5e8a8::class_141b5e8a8
 *   0x140e2a606 sub_1403ad9a0
 *   0x140e2a612 sub_1403ae6f0
 *   0x140e2a634 sub_1403ad9a0
 *   0x140e2a640 sub_1403ae6f0
 *   0x140e2a652 sub_14033a060
 *   0x140e2a697 sub_1403378d0
 *   0x140e2a6b8 sub_1402d7bd0
 *   0x140e2a6db sub_140324c10
 *   0x140e2a73b sub_1403ad9a0
 *   0x140e2a747 sub_1403ae6f0
 * structure: 31 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e4e8ca u"PsyNetClientService_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x142512540 g_142512540 read|write 8
 * interface:
 *   signature: void sub_140e2a3e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e2a3e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e2a3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_0) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e2a3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_32) == 20, "");

struct s_140e2a3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_33) == 24, "");

struct s_140e2a3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2a3e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_34) == 88, "");

struct s_140e2a3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2a3e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_35) == 136, "");

struct s_140e2a3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2a3e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_36) == 136, "");

struct s_140e2a3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_37) == 401, "");

struct s_140e2a3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_38) == 24, "");

struct s_140e2a3e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2a3e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_39) == 88, "");

struct s_140e2a3e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2a3e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a3e0_40) == 136, "");

// 0x140e2a3e0 sub_140e2a3e0 (1003 bytes)
// likely: that there is no result (heuristic)
void sub_140e2a3e0(struct s_140e2a3e0_0 *a1)
{
    uint64_t v1, v2, v3, v9, v13, v21, v25, v26, v28;
    int32_t v4, v6, v8, v22, v23, v24, v27;
    void *v5, *v15, *v18, *v19;
    uint32_t v7;
    struct s_140e2a3e0_33 *v10;
    struct s_140e2a3e0_34 *v11;
    struct s_140e2a3e0_35 *v12;
    struct s_140e2a3e0_36 *v14;
    struct class_141b5e8a8 *v16;
    struct class_141b5e8a8 *v17;
    struct s_140e2a3e0_37 *v20;
    struct s_140e2a3e0_38 *v29;
    struct s_140e2a3e0_40 *v30;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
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
        v6 = v4;
    } else if (v4 >= *(int32_u *)&g_1424f1f68) {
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
            v12 = (struct s_140e2a3e0_35 *)v11->f0x50_64;
            if (v12 == NULL) {
                v7 = v8;
                continue;
            }
            for (;;) {
                if ((uint64_t)v12 == v3) {
                    v6 = v8;
                    goto break_b17;
                }
                v12 = (struct s_140e2a3e0_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
break_b17:
    for (;;) {
    break_b18:
        for (;;) {
            if (v6 < 0) {
                return;
            }
            if (v6 >= *(int32_u *)&g_1424f1f68) {
                return;
            }
            v13 = (int64_t)v6 << 3;
            v14 = *(ptr_u *)(v5 + v13);
            v15 = *(ptr_u *)&g_142512540;
            if (v15 == NULL) {
                v16 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_1 = (uint64_t)v16;
                if (v16 == NULL) {
                    v17 = NULL;
                } else {
                    v17 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v16, 0, 144, 1, 0, u"PsyNetClientService_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e5ebc8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142512540 = v17;
                v18 = *(ptr_u *)&g_142471e78;
                if (v18 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v18 = *(ptr_u *)&g_142471e78;
                    v17 = *(ptr_u *)&g_142512540;
                }
                if (v18 != NULL) {
                    v19 = v18;
                } else {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v19 = *(ptr_u *)&g_142471e78;
                }
                sub_14033a060(v19, v17, v18);
                v15 = *(ptr_u *)&g_142512540;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v14 != NULL) {
                while (v14 != v15) {
                    v14 = (struct s_140e2a3e0_36 *)v14->f0x80_64;
                    if (v14 == NULL) goto L_b40;
                }
                v20 = *(ptr_u *)(v5 + v13);
                if ((v20->f0x190_8 & 1) == 0) {
                    v21 = sub_1403378d0(v20, 0);
                    v22 = a1->f0x68_32;
                    v23 = v22 + 1;
                    a1->f0x68_32 = v23;
                    v24 = a1->f0x6c_32;
                    if (v23 > v24) {
                        v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                        a1->f0x6c_32 = v25;
                        v26 = a1->f0x60_64;
                        if (v26 != 0 || (int32_t)v25 >= 1) {
                            a1->f0x60_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(a1->f0x60_64 + ((int64_t)v22 << 3)) = v21;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
            }
            for (;;) {
            L_b40:
                v27 = v6 + 1;
                if (v27 >= *(int32_u *)&g_1424f1f68) {
                    v6 = v27;
                    break;
                }
                v28 = (int64_t)v27 << 3;
                v29 = *(ptr_u *)(v5 + v28);
                if (v29 == NULL || (v29->f0x10_64 & v2) != 0) {
                    v6 = v27;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == *(uint64_u *)&g_142471e78 || v3 == 0) {
                    v6 = v27;
                    break;
                }
                v30 = *(ptr_u *)(*(uint64_u *)(v5 + v28) + 80);
                if (v30 == NULL) {
                    v6 = v27;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v30 == v3) {
                        v6 = v27;
                        goto break_b18;
                    }
                    v30 = (struct s_140e2a3e0_40 *)v30->f0x80_64;
                    if (v30 == NULL) {
                        v6 = v27;
                        break;
                    }
                }
            }
        }
    }
}
