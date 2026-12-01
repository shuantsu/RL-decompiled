/* sub_1406f1170 @ 0x1406f1170
 * 807 bytes, 49 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f11be sub_1402d7bd0
 *   0x1406f11df sub_140324c10
 *   0x1406f121c sub_1406b8de0
 *   0x1406f1228 sub_1406bc990
 *   0x1406f126a sub_140300bd0
 *   0x1406f12e8 sub_1403ad9a0
 *   0x1406f12f4 sub_1403ae6f0
 *   0x1406f139a sub_1403ad9a0
 *   0x1406f13a6 sub_1403ae6f0
 *   0x1406f1417 sub_1403ad960
 *   0x1406f1442 sub_140396550
 *   0x1406f1457 sub_140324820
 *   0x1406f1472 sub_140396550
 * structure: 28 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c765f0 u"MPContentObjectReferencers: Couldn't find object referencer ..."
 *   0x141c76680 u"MPContentObjectReferencers: package load failed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 8
 *   0x1424fb6f8 g_1424fb6f8 read|write 8
 * interface:
 *   signature: void sub_1406f1170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f1170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64; /* pointer */
    uint32_t f0xb18_32;
    uint32_t f0xb1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_1) == 2848, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406f1170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_32) == 20, "");

struct s_1406f1170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_33) == 24, "");

struct s_1406f1170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f1170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_34) == 88, "");

struct s_1406f1170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f1170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_35) == 136, "");

struct s_1406f1170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f1170_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_36) == 72, "");

struct s_1406f1170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f1170_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_37) == 72, "");

struct s_1406f1170_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_38) == 24, "");

struct s_1406f1170_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f1170_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_39) == 88, "");

struct s_1406f1170_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f1170_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1170_40) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f1170 sub_1406f1170 (807 bytes)
// likely: that there is no result (heuristic)
void sub_1406f1170(struct s_1403ad810_0 *a1, struct s_1406f1170_1 *a2, int32_t a3)
{
    int32_t v1, v2, v3, v11, v12, v15, v17, v24;
    uint64_t v4, v5, v6, v7, v8, v9, v18, v25, v28;
    void *v10, *v13, *v14;
    uint32_t v16;
    struct s_1406f1170_33 *v19;
    struct s_1406f1170_34 *v20;
    struct s_1406f1170_35 *v21;
    struct s_1406f1170_36 *v22;
    struct s_1406f1170_37 *v23;
    struct s_1406f1170_38 *v26;
    struct s_1406f1170_40 *v27;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a2->f0xb18_32;
    if (v1 <= 3) {
        v2 = v1 + 4;
        a2->f0xb18_32 = v2;
        v3 = a2->f0xb1c_32;
        if (v2 > v3) {
            v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
            a2->f0xb1c_32 = v4;
            v5 = a2->f0xb10_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a2->f0xb10_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
            }
        }
        v6 = a2->f0xb10_64 + ((int64_t)v1 << 3);
        *(uint128_u *)v6 = 0;
        *(uint128_u *)(v6 + 16) = 0;
    }
    v7 = (int64_t)a3 << 3;
    *(uint64_u *)(a2->f0xb10_64 + v7) = 0;
    if (a1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"MPContentObjectReferencers: package load failed") /* likely */;
    } else {
        v8 = *(uint64_u *)&g_1424fb6f8;
        if (v8 == 0) {
            *(uint64_u *)&g_1424fb6f8 = sub_1406b8de0(u"Engine");
            sub_1406bc990();
            v8 = *(uint64_u *)&g_1424fb6f8;
        }
        local_48 = v8;
        *(uint32_u *)local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v9 = local_38 | 0x200;
        v10 = (void *)local_48;
        v11 = *(uint32_u *)local_40;
        v12 = *(uint64_u *)&g_1424f1f68;
        v13 = *(ptr_u *)&g_1424f1f60;
        v14 = *(ptr_u *)&g_142471e78;
        if (v11 >= 0) {
            if (v11 >= v12 || ((uint8_t)(*(uint32_u *)(*(uint64_u *)(v13 + ((int64_t)v11 << 3)) + 16) >> 9) & 1) == 0) {
                v15 = v11;
            } else {
                v16 = v11;
                for (;;) {
                    v17 = v16 + 1;
                    if (v17 >= v12) {
                        v15 = v17;
                        break;
                    }
                    v18 = (int64_t)v17 << 3;
                    v19 = *(ptr_u *)(v13 + v18);
                    if (v19 == NULL || (v19->f0x10_64 & v9) != 0) {
                        v16 = v17;
                        continue;
                    }
                    if (v14 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v14 = *(ptr_u *)&g_142471e78;
                        v13 = *(ptr_u *)&g_1424f1f60;
                        v12 = *(uint64_u *)&g_1424f1f68;
                    }
                    if (v10 == v14) {
                        v15 = v17;
                        break;
                    }
                    v20 = *(ptr_u *)(v13 + v18);
                    if (v10 == NULL) {
                        v15 = v17;
                        break;
                    }
                    v21 = (struct s_1406f1170_35 *)v20->f0x50_64;
                    if (v21 == NULL) {
                        v16 = v17;
                        continue;
                    }
                    for (;;) {
                        if (v21 == v10) {
                            v15 = v17;
                            goto break_b24;
                        }
                        v21 = (struct s_1406f1170_35 *)v21->f0x80_64;
                        if (v21 == NULL) {
                            v16 = v17;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b24:
                if (v15 < 0 || v15 >= v12) break;
                v22 = *(ptr_u *)(v13 + ((int64_t)v15 << 3));
                v23 = (struct s_1406f1170_37 *)v22->f0x40_64;
                while (v23 != NULL) {
                    if ((void *)v23 != a1) goto continue_1406f1369;
                    if (v22 == NULL) goto break_b44;
                    *(ptr_u *)(a2->f0xb10_64 + v7) = v22;
                    return;
                continue_1406f1369:
                    v23 = (struct s_1406f1170_37 *)v23->f0x40_64;
                }
                for (;;) {
                    v24 = v15 + 1;
                    if (v24 >= v12) {
                        v15 = v24;
                        break;
                    }
                    v25 = (int64_t)v24 << 3;
                    v26 = *(ptr_u *)(v13 + v25);
                    if (v26 == NULL || (v26->f0x10_64 & v9) != 0) {
                        v15 = v24;
                        continue;
                    }
                    if (v14 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v14 = *(ptr_u *)&g_142471e78;
                        v13 = *(ptr_u *)&g_1424f1f60;
                        v12 = *(uint64_u *)&g_1424f1f68;
                    }
                    if (v10 == v14 || v10 == NULL) {
                        v15 = v24;
                        break;
                    }
                    v27 = *(ptr_u *)(*(uint64_u *)(v13 + v25) + 80);
                    if (v27 == NULL) {
                        v15 = v24;
                        continue;
                    }
                    for (;;) {
                        if (v27 == v10) {
                            v15 = v24;
                            goto break_b24;
                        }
                        v27 = (struct s_1406f1170_40 *)v27->f0x80_64;
                        if (v27 == NULL) {
                            v15 = v24;
                            break;
                        }
                    }
                }
            }
        }
    break_b44:
        sub_1403ad960(a1, &local_48, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"MPContentObjectReferencers: Couldn't find object referencer in %s", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v28 = local_48;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    }
    return;
}
