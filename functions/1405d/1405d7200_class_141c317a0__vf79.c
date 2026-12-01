/* class_141c317a0::vf79 @ 0x1405d7200
 * name: class_141c317a0::vf79 (vtable); C name class_141c317a0__vf79
 * 794 bytes, 51 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7238 sub_140324c10
 *   0x1405d7254 memcpy (import)
 *   0x1405d72a2 sub_1405b6780
 *   0x1405d72ae sub_1405baa90
 *   0x1405d72f0 sub_140300bd0
 *   0x1405d736b sub_1403ad9a0
 *   0x1405d7377 sub_1403ae6f0
 *   0x1405d73d5 (indirect)
 *   0x1405d73f4 GetOutermost
 *   0x1405d7408 sub_1405b0510
 *   0x1405d744f sub_1403ad9a0
 *   0x1405d745b sub_1403ae6f0
 *   0x1405d74d4 sub_140324c10
 *   0x1405d74f0 memcpy (import)
 * structure: 30 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c2d870 u"Error_CouldNotCreateActor_FromAssetOnly"
 *   0x141c2d8c0 u"Error_CouldNotCreateActor_AlreadyADominantDirectionalLight"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f7e58 g_1424f7e58 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c317a0 (slot 79, overrides class_141c2fab0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c317a0 vtable_141c317a0 [code]
 * interface:
 *   signature: i32@rax class_141c317a0__vf79(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d7200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_1) == 16, "");

struct s_1405d7200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_32) == 160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d7200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_33) == 20, "");

struct s_1405d7200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_34) == 24, "");

struct s_1405d7200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d7200_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_35) == 88, "");

struct s_1405d7200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d7200_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_36) == 136, "");

struct s_1405d7200_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64; /* struct s_1405d7200_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_37) == 624, "");

struct s_1405d7200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_38) == 353, "");

struct s_1405d7200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_39) == 300, "");

struct s_1405d7200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_40) == 24, "");

struct s_1405d7200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d7200_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_41) == 88, "");

struct s_1405d7200_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d7200_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7200_42) == 136, "");

// 0x1405d7200 class_141c317a0__vf79 (794 bytes)
// likely: the result (heuristic)
int32_t class_141c317a0__vf79(uint64_t a1, struct s_1405d7200_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v9, v13, v16, v21, v22, v25;
    int32_t v3, v8, v12, v15, v23, v24;
    struct s_1405d7200_32 *v4;
    uint32_t v7, v14;
    void *v10, *v11;
    struct s_1405d7200_34 *v17;
    struct s_1405d7200_36 *v18;
    struct s_1405d7200_37 *v19;
    struct s_1405d7200_38 *v20;
    struct s_1405d7200_40 *v26;
    struct s_1405d7200_42 *v27;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    if (a3 != 0) {
        v1 = a2->f0x0_64;
        if (v1 != (uint64_t)u"Error_CouldNotCreateActor_FromAssetOnly") {
            a2->f0xc_32 = 40;
            a2->f0x8_32 = 40;
            v2 = sub_140324c10(v1, 80, 8) /* likely */;
            v3 = a2->f0x8_32;
            a2->f0x0_64 = v2;
            if (v3 != 0) {
                memcpy(v2, u"Error_CouldNotCreateActor_FromAssetOnly", (int64_t)v3 << 1) /* likely */;
            }
        }
        return 0;
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x98_64;
    }
    v6 = *(uint64_u *)&g_1424f7e58;
    if (v6 == 0) {
        *(uint64_u *)&g_1424f7e58 = sub_1405b6780(u"Engine");
        sub_1405baa90();
        v6 = *(uint64_u *)&g_1424f7e58;
    }
    v7 = *(uint32_u *)&g_1423c1718;
    local_38 = v6;
    local_30 = 0xffffffff;
    local_28 = v7 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v8 = local_30;
    v9 = local_28 | 0x200;
    v10 = (void *)local_38;
    v11 = *(ptr_u *)&g_1424f1f60;
    if (v8 < 0) {
        return 1;
    }
    if (v8 >= *(int32_u *)&g_1424f1f68) {
        v12 = v8;
        v13 = __clobbered_rdx;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v11 + ((int64_t)v8 << 3)) + 16) >> 9) & 1) == 0) {
        v12 = v8;
        v13 = __clobbered_rdx;
    } else {
        v14 = v8;
        v13 = *(uint64_u *)&g_142471e78;
        for (;;) {
            v15 = v14 + 1;
            if (v15 >= *(int32_u *)&g_1424f1f68) {
                v12 = v15;
                break;
            }
            v16 = (int64_t)v15 << 3;
            v17 = *(ptr_u *)(v11 + v16);
            if (v17 == NULL || (v17->f0x10_64 & v9) != 0) {
                v14 = v15;
                continue;
            }
            if (v13 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v13 = *(uint64_u *)&g_142471e78;
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if ((uint64_t)v10 == v13 || v10 == NULL) {
                v12 = v15;
                break;
            }
            v18 = *(ptr_u *)(*(uint64_u *)(v11 + v16) + 80);
            if (v18 == NULL) {
                v14 = v15;
                continue;
            }
            for (;;) {
                if (v18 == v10) {
                    v12 = v15;
                    goto break_b25;
                }
                v18 = (struct s_1405d7200_36 *)v18->f0x80_64;
                if (v18 == NULL) {
                    v14 = v15;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b25:
        if (v12 < 0 || v12 >= *(int32_u *)&g_1424f1f68) break;
        v19 = *(ptr_u *)(v11 + ((int64_t)v12 << 3));
        if ((uint32_t)VCALL(v19, 14)(v19, v13, v11) /* likely */ == 0) {
            v20 = (struct s_1405d7200_38 *)v19->f0x268_64;
            if (v20 != NULL) {
                if ((v20->f0x160_8 & 1) != 0) {
                    if ((*(uint32_u *)(GetOutermost(v19) + 296) & 0x20000) != 0) {
                        if (sub_1405b0510(v19) == v5) {
                            v21 = a2->f0x0_64;
                            if (v21 != (uint64_t)u"Error_CouldNotCreateActor_AlreadyADominantDirectionalLight") {
                                a2->f0xc_32 = 59;
                                a2->f0x8_32 = 59;
                                v22 = sub_140324c10(v21, 118, 8) /* likely */;
                                v23 = a2->f0x8_32;
                                a2->f0x0_64 = v22;
                                if (v23 != 0) {
                                    memcpy(v22, u"Error_CouldNotCreateActor_AlreadyADominantDirectionalLight", (int64_t)v23 << 1) /* likely */;
                                }
                            }
                            return 0;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)&g_1424f1f60;
        v13 = *(uint64_u *)&g_142471e78;
        for (;;) {
            v24 = v12 + 1;
            if (v24 >= *(int32_u *)&g_1424f1f68) {
                v12 = v24;
                break;
            }
            v25 = (int64_t)v24 << 3;
            v26 = *(ptr_u *)(v11 + v25);
            if (v26 == NULL || (v26->f0x10_64 & v9) != 0) {
                v12 = v24;
                continue;
            }
            if (v13 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v13 = *(uint64_u *)&g_142471e78;
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if ((uint64_t)v10 == v13 || v10 == NULL) {
                v12 = v24;
                break;
            }
            v27 = *(ptr_u *)(*(uint64_u *)(v11 + v25) + 80);
            if (v27 == NULL) {
                v12 = v24;
                continue;
            }
            for (;;) {
                if (v27 == v10) {
                    v12 = v24;
                    goto break_b25;
                }
                v27 = (struct s_1405d7200_42 *)v27->f0x80_64;
                if (v27 == NULL) {
                    v12 = v24;
                    break;
                }
            }
        }
    }
    return 1;
}
