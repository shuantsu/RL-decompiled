/* class_141e63a78::vf79 @ 0x140e31110
 * name: class_141e63a78::vf79 (vtable); C name class_141e63a78__vf79
 * 1164 bytes, 63 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e31150 sub_1403973a0
 *   0x140e31170 sub_140338f40
 *   0x140e3117c sub_14033a0d0
 *   0x140e311ba sub_140300bd0
 *   0x140e3122f sub_1403ad9a0
 *   0x140e3123b sub_1403ae6f0
 *   0x140e312ad sub_14038f5c0
 *   0x140e31328 class_141b5e8a8::class_141b5e8a8
 *   0x140e3134f sub_1403ad9a0
 *   0x140e3135b sub_1403ae6f0
 *   0x140e3137d sub_1403ad9a0
 *   0x140e31389 sub_1403ae6f0
 *   0x140e3139b sub_14033a060
 *   0x140e313e9 sub_1403378d0
 *   0x140e3142e sub_140324c10
 *   0x140e3144f memcpy (import)
 *   0x140e3145d sub_1403ad960
 *   0x140e3148c sub_1403963c0
 *   0x140e314a3 sub_140324820
 *   0x140e314f4 sub_1403ad9a0
 *   0x140e31500 sub_1403ae6f0
 *   0x140e31564 (indirect)
 *   0x140e3157c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 35 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e54c08 u"rpc list"
 *   0x141e54c20 u"%s ---> %s"
 *   0x141e54faa u"RPC_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1425123b0 g_1425123b0 read|write 8
 * class: class_141e63a78 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 79 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: i32@rax class_141e63a78__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e63a78::vf78 at 0x140e3fa75, through class_141e63a78::vf79 (vf79_Bytes)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e31110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_32) == 20, "");

struct s_140e31110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_33) == 24, "");

struct s_140e31110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e31110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_34) == 88, "");

struct s_140e31110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e31110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_35) == 136, "");

struct s_140e31110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e31110_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_36) == 136, "");

struct s_140e31110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_37) == 401, "");

struct s_140e31110_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_38) == 108, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e31110_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_39) == 24, "");

struct s_140e31110_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e31110_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_40) == 88, "");

struct s_140e31110_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e31110_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e31110_41) == 136, "");

// 0x140e31110 class_141e63a78__vf79 (1164 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141e63a78__vf79(struct class_141e63a78 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v7, *v18, *v21, *v22;
    uint64_t v2, v3, v4, v5, v12, v16, v25, v28, v31, v33;
    int32_t v6, v8, v11, v29, v32;
    uint32_t v9, v10, v27, v30;
    struct s_140e31110_33 *v13;
    struct s_140e31110_34 *v14;
    struct s_140e31110_35 *v15;
    struct s_140e31110_36 *v17;
    struct class_141b5e8a8 *v19;
    struct class_141b5e8a8 *v20;
    struct s_140e31110_37 *v23;
    struct s_140e31110_38 *v24;
    struct s_1403ad810_0 *v26;
    struct s_140e31110_39 *v34;
    struct s_140e31110_41 *v35;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_3 = 0;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"rpc list", 1) /* likely */ == 0) {
        v1 = (void *)this->f0x60_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 80)(v1, shadow_1, a3) /* likely */ != 0) {
                return 1;
            }
        }
        v2 = AK__WriteBytesCount__Bytes();
        return v2;
    }
    v3 = *(uint64_u *)&g_1423de378;
    if (v3 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v3 = *(uint64_u *)&g_1423de378;
    }
    local_50 = v3;
    *(uint32_u *)local_48 = 0xffffffff;
    local_40 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_50);
    v4 = local_40 | 0x200;
    v5 = local_50;
    v6 = *(uint32_u *)local_48;
    v7 = *(ptr_u *)&g_1424f1f60;
    if (v6 < 0) {
        return 1;
    }
    if (v6 >= *(int32_u *)&g_1424f1f68) {
        v8 = v6;
        v9 = 0;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v7 + ((int64_t)v6 << 3)) + 16) >> 9) & 1) == 0) {
        v8 = v6;
        v9 = 0;
    } else {
        v10 = v6;
        for (;;) {
            v11 = v10 + 1;
            if (v11 >= *(int32_u *)&g_1424f1f68) {
                v8 = v11;
                v9 = 0;
                break;
            }
            v12 = (int64_t)v11 << 3;
            v13 = *(ptr_u *)(v7 + v12);
            if (v13 == NULL || (v13->f0x10_64 & v4) != 0) {
                v10 = v11;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == *(uint64_u *)&g_142471e78) {
                v8 = v11;
                v9 = 0;
                break;
            }
            v14 = *(ptr_u *)(v7 + v12);
            if (v5 == 0) {
                v8 = v11;
                v9 = 0;
                break;
            }
            v15 = (struct s_140e31110_35 *)v14->f0x50_64;
            if (v15 == NULL) {
                v10 = v11;
                continue;
            }
            for (;;) {
                if ((uint64_t)v15 == v5) {
                    v8 = v11;
                    v9 = 0;
                    goto break_b18;
                }
                v15 = (struct s_140e31110_35 *)v15->f0x80_64;
                if (v15 == NULL) {
                    v10 = v11;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b18:
        if (v8 < 0 || v8 >= *(int32_u *)&g_1424f1f68) break;
        v16 = (int64_t)v8 << 3;
        v17 = *(ptr_u *)(v7 + v16);
        v18 = *(ptr_u *)&g_1425123b0;
        if (v18 == NULL) {
            v19 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v19, 0, 256, 1, 0, u"RPC_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e6e698__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v19) /* likely */;
            }
            *(ptr_u *)&g_1425123b0 = v20;
            v21 = *(ptr_u *)&g_142471e78;
            if (v21 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v21 = *(ptr_u *)&g_142471e78;
                v20 = *(ptr_u *)&g_1425123b0;
            }
            if (v21 != NULL) {
                v22 = v21;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v22 = *(ptr_u *)&g_142471e78;
            }
            sub_14033a060(v22, v20, v21);
            v18 = *(ptr_u *)&g_1425123b0;
            v7 = *(ptr_u *)&g_1424f1f60;
            v9 = shadow_3;
        }
        if (v17 != NULL) {
            while (v17 != v18) {
                v17 = (struct s_140e31110_36 *)v17->f0x80_64;
                if (v17 == NULL) goto L_b46;
            }
            v23 = *(ptr_u *)(v7 + v16);
            if ((v23->f0x190_8 & 1) == 0) {
                v24 = (struct s_140e31110_38 *)sub_1403378d0(v23, 0);
                if (v24->f0x68_32 == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = v24->f0x60_64;
                }
                v26 = *(ptr_u *)(v16 + *(uint64_u *)&g_1424f1f60);
                if (v26 != NULL) {
                    sub_1403ad960(v26, &local_50, 0);
                    v27 = *(uint32_u *)local_48;
                } else {
                    local_50 = 0;
                    *(uint32_u *)local_48 = 5;
                    *(uint32_u *)&local_48[4] = 5;
                    v28 = sub_140324c10(v26, 10, 8) /* likely */;
                    local_50 = v28;
                    v29 = *(uint32_u *)local_48;
                    if (v29 == 0) {
                        v27 = v29;
                    } else {
                        memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                        v27 = *(uint32_u *)local_48;
                    }
                }
                v30 = v9 | 1;
                shadow_3 = v30;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s ---> %s", v27 != 0 ? local_50 : (uint64_t)&g_141a682c0, v25) /* likely */;
                *(uint64_u *)local_48 = 0;
                v31 = local_50;
                if (v31 == 0) {
                    v7 = *(ptr_u *)&g_1424f1f60;
                    v9 = v30;
                } else {
                    sub_140324820(v31) /* likely */;
                    local_50 = 0;
                    v7 = *(ptr_u *)&g_1424f1f60;
                    v9 = v30;
                }
            }
        }
        for (;;) {
        L_b46:
            v32 = v8 + 1;
            if (v32 >= *(int32_u *)&g_1424f1f68) {
                v8 = v32;
                break;
            }
            v33 = (int64_t)v32 << 3;
            v34 = *(ptr_u *)(v7 + v33);
            if (v34 == NULL || (v34->f0x10_64 & v4) != 0) {
                v8 = v32;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v8 = v32;
                break;
            }
            v35 = *(ptr_u *)(*(uint64_u *)(v7 + v33) + 80);
            if (v35 == NULL) {
                v8 = v32;
                continue;
            }
            for (;;) {
                if ((uint64_t)v35 == v5) {
                    v8 = v32;
                    goto break_b18;
                }
                v35 = (struct s_140e31110_41 *)v35->f0x80_64;
                if (v35 == NULL) {
                    v8 = v32;
                    break;
                }
            }
        }
    }
    return 1;
}
