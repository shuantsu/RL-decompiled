/* sub_1409bcf40 @ 0x1409bcf40
 * 823 bytes, 48 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d22c0
 * calls:
 *   0x1409bcf7b sub_14096e510
 *   0x1409bcf87 sub_140972ad0
 *   0x1409bcfc9 sub_140300bd0
 *   0x1409bd03f sub_1403ad9a0
 *   0x1409bd04b sub_1403ae6f0
 *   0x1409bd0cc sub_140973e30
 *   0x1409bd0dc sub_1402790b0
 *   0x1409bd0f1 (indirect)
 *   0x1409bd111 (indirect)
 *   0x1409bd130 sub_1403ad960
 *   0x1409bd171 sub_1403963c0
 *   0x1409bd19a sub_140324820
 *   0x1409bd1f4 sub_1403ad9a0
 *   0x1409bd200 sub_1403ae6f0
 * tail calls:
 *   sub_1403963c0
 * structure: 30 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cfb0a0 u"NONE"
 *   0x141cfb0b0 u"BI %s %d"
 *   0x141cfb0c8 u"TOTAL: %d awake bodies."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424ffeb8 g_1424ffeb8 read|write 8
 * interface:
 *   signature: void sub_1409bcf40(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409bcf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_32) == 20, "");

struct s_1409bcf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_33) == 24, "");

struct s_1409bcf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409bcf40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_34) == 88, "");

struct s_1409bcf40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409bcf40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_35) == 136, "");

struct s_1409bcf40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1409bcf40_36 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1403ad810_0 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_36) == 108, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bcf40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_37) == 24, "");

struct s_1409bcf40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409bcf40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_38) == 88, "");

struct s_1409bcf40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409bcf40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcf40_39) == 136, "");

// 0x1409bcf40 sub_1409bcf40 (823 bytes)
// likely: that there is no result (heuristic)
void sub_1409bcf40(uint32_t a1)
{
    uint32_t v1, v8, v9, v10, v19, v22, v23;
    uint64_t v2, v3, v4, v12, v21, v24, v26;
    int32_t v5, v7, v11, v25;
    void *v6, *v18;
    struct s_1409bcf40_33 *v13;
    struct s_1409bcf40_34 *v14;
    struct s_1409bcf40_35 *v15;
    struct s_1409bcf40_36 *v16, *v17;
    struct s_1403ad810_0 *v20;
    struct s_1409bcf40_37 *v27;
    struct s_1409bcf40_39 *v28;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = a1;
    shadow_1 = 0;
    v2 = *(uint64_u *)&g_1424ffeb8;
    if (v2 == 0) {
        *(uint64_u *)&g_1424ffeb8 = sub_14096e510(u"Engine");
        sub_140972ad0();
        v2 = *(uint64_u *)&g_1424ffeb8;
    }
    local_58 = v2;
    *(uint32_u *)local_50 = 0xffffffff;
    local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_58);
    v3 = local_48 | 0x200;
    v4 = local_58;
    v5 = *(uint32_u *)local_50;
    v6 = *(ptr_u *)&g_1424f1f60;
    if (v5 < 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TOTAL: %d awake bodies.", 0) /* likely */; return;
    }
    if (v5 >= *(int32_u *)&g_1424f1f68) {
        v7 = v5;
        v8 = 0;
        v9 = 0;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v5 << 3)) + 16) >> 9) & 1) == 0) {
        v7 = v5;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v5;
        for (;;) {
            v11 = v10 + 1;
            if (v11 >= *(int32_u *)&g_1424f1f68) {
                v7 = v11;
                v8 = 0;
                v9 = 0;
                break;
            }
            v12 = (int64_t)v11 << 3;
            v13 = *(ptr_u *)(v6 + v12);
            if (v13 == NULL || (v13->f0x10_64 & v3) != 0) {
                v10 = v11;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v4 == *(uint64_u *)&g_142471e78) {
                v7 = v11;
                v8 = 0;
                v9 = 0;
                break;
            }
            v14 = *(ptr_u *)(v6 + v12);
            if (v4 == 0) {
                v7 = v11;
                v8 = 0;
                v9 = 0;
                break;
            }
            v15 = (struct s_1409bcf40_35 *)v14->f0x50_64;
            if (v15 == NULL) {
                v10 = v11;
                continue;
            }
            for (;;) {
                if ((uint64_t)v15 == v4) {
                    v7 = v11;
                    v8 = 0;
                    v9 = 0;
                    goto break_b17;
                }
                v15 = (struct s_1409bcf40_35 *)v15->f0x80_64;
                if (v15 == NULL) {
                    v10 = v11;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b17:
        if (v7 < 0 || v7 >= *(int32_u *)&g_1424f1f68) break;
        v16 = *(ptr_u *)(v6 + ((int64_t)v7 << 3));
        if (!((v16->f0x10_32 >> 25) & 1)) {
            v17 = v16;
            while (((uint64_t)v17->f0x10_32 & 0x600) == 0) {
                v17 = (struct s_1409bcf40_36 *)v17->f0x40_64;
                if (v17 == NULL) {
                    if ((uint32_t)sub_140973e30(v16) != 0) {
                        v18 = (void *)sub_1402790b0(v16);
                        if ((uint8_t)VCALL(v18, 80)(v18) /* likely */ != 0) {
                            v6 = *(ptr_u *)&g_1424f1f60;
                            break;
                        }
                        if (v1 == 0) {
                            if ((uint8_t)VCALL(v18, 91)(v18, 128) /* likely */ != 0) {
                                v6 = *(ptr_u *)&g_1424f1f60;
                                break;
                            }
                        }
                        v19 = v16->f0x68_32;
                        v20 = (struct s_1403ad810_0 *)v16->f0x60_64;
                        if (v20 == NULL) {
                            v21 = (uint64_t)u"NONE";
                        } else {
                            sub_1403ad960(v20, &local_58, 0);
                            v22 = v8 | 3;
                            shadow_1 = v22;
                            v21 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                            v8 = v22;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BI %s %d", v21, v19) /* likely */;
                        if (((uint8_t)v8 & 1) == 0) {
                            v1 = shadow_0;
                            v9 = v9 + 1;
                            v6 = *(ptr_u *)&g_1424f1f60;
                            break;
                        }
                        v23 = v8 & 0xfffffffe;
                        shadow_1 = v23;
                        *(uint64_u *)local_50 = 0;
                        v24 = local_58;
                        if (v24 == 0) {
                            v8 = v23;
                            v1 = shadow_0;
                            v9 = v9 + 1;
                        } else {
                            sub_140324820(v24) /* likely */;
                            local_58 = 0;
                            v8 = v23;
                            v1 = shadow_0;
                            v9 = v9 + 1;
                        }
                    }
                    v6 = *(ptr_u *)&g_1424f1f60;
                    break;
                }
            }
        }
        for (;;) {
            v25 = v7 + 1;
            if (v25 >= *(int32_u *)&g_1424f1f68) {
                v7 = v25;
                break;
            }
            v26 = (int64_t)v25 << 3;
            v27 = *(ptr_u *)(v6 + v26);
            if (v27 == NULL || (v27->f0x10_64 & v3) != 0) {
                v7 = v25;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v4 == *(uint64_u *)&g_142471e78 || v4 == 0) {
                v7 = v25;
                break;
            }
            v28 = *(ptr_u *)(*(uint64_u *)(v6 + v26) + 80);
            if (v28 == NULL) {
                v7 = v25;
                continue;
            }
            for (;;) {
                if ((uint64_t)v28 == v4) {
                    v7 = v25;
                    goto break_b17;
                }
                v28 = (struct s_1409bcf40_39 *)v28->f0x80_64;
                if (v28 == NULL) {
                    v7 = v25;
                    break;
                }
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TOTAL: %d awake bodies.", v9) /* likely */; return;
}
