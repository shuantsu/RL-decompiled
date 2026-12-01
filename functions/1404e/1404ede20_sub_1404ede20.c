/* sub_1404ede20 @ 0x1404ede20
 * 1094 bytes, 71 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ede95 sub_1403ad960
 *   0x1404edec3 sub_140396550
 *   0x1404edf11 sub_1403ad960
 *   0x1404edf3f sub_140396550
 *   0x1404edf54 sub_1404e1cb0
 *   0x1404edf97 sub_1404eec00
 *   0x1404edfae sub_1404c9770
 *   0x1404edfc6 sub_140501720
 *   0x1404edfd2 sub_140505a50
 *   0x1404ee010 sub_140300bd0
 *   0x1404ee08e sub_1403ad9a0
 *   0x1404ee09a sub_1403ae6f0
 *   0x1404ee0f0 (indirect)
 *   0x1404ee0fe sub_140505880
 *   0x1404ee107 sub_140300bd0
 *   0x1404ee122 sub_1404e1f20
 *   0x1404ee147 sub_1403ad960
 *   0x1404ee171 sub_140396550
 *   0x1404ee184 sub_140324820
 *   0x1404ee19a sub_140324820
 *   0x1404ee1ae (indirect)
 *   0x1404ee1e1 sub_1404e1f20
 *   0x1404ee206 sub_1403ad960
 *   0x1404ee230 sub_140396550
 *   0x1404ee243 sub_140324820
 *   0x1404ee259 sub_140324820
 * structure: 37 ifs, 0 switches, 3 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb83d0 u"Material %s marked bUsedWithDecals being used on a non-decal..."
 *   0x141bb84a0 u"Material %s marked bUsedWithFogVolumes being used on a non-f..."
 *   0x141bb8580 u"Material %s needed to have new flag set %s !"
 *   0x141bb85e0 u"Material %s missing %s=True!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f5df0 g_1424f5df0 read|write 8
 * interface:
 *   signature: i32@rax sub_1404ede20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ede20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2008];
    uint32_t f0x7e0_32;
    uint8_t f0x7e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_0) == 2021, "");

struct s_1404ede20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ede20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_33) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404ede20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_34) == 20, "");

struct s_1404ede20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_35) == 24, "");

struct s_1404ede20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404ede20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_36) == 88, "");

struct s_1404ede20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ede20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_37) == 136, "");

struct s_1404ede20_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_38) == 8, "");

struct s_1404ede20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_39) == 12, "");

struct s_1404ede20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_40) == 12, "");

struct s_1404ede20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_41) == 12, "");

struct s_1404ede20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ede20_42) == 12, "");

// 0x1404ede20 sub_1404ede20 (1094 bytes)
// likely: the result (heuristic)
int32_t sub_1404ede20(struct s_1404ede20_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_1404ede20_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v15, v21, v23, v24, v25, v27, v29, v30;
    struct s_1404ede20_33 *v4;
    int32_t v8, v10, v14;
    void *v9, *v11, *v13;
    uint32_t v12;
    struct s_1404ede20_35 *v16;
    struct s_1404ede20_36 *v17;
    struct s_1404ede20_37 *v18;
    struct s_1404ede20_38 *v19;
    struct s_1404ede20_39 *v20;
    struct s_1404ede20_40 *v22;
    struct s_1404ede20_41 *v26;
    struct s_1404ede20_42 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    *(uint32_u *)a2 = 0;
    if (a4 == 0) {
        if ((uint32_t)a3 >= 6 && (uint32_t)(a3 - 8) >= 3) {
            if ((uint32_t)a3 == 11) goto L_1404edefe;
            if ((uint32_t)a3 > 22) goto L_1404edf54;
            if (!(((uint32_t)0x6b6000 >> ((uint32_t)a3 & 0x1f)) & 1)) goto L_1404edef9;
        }
        if ((a1->f0x7e4_8 & 8) != 0) {
            v1 = (struct s_1404ede20_32 *)sub_1403ad960(a1, &local_58, 0);
            if (v1->f0x8_32 == 0) {
                v2 = (uint64_t)&g_141a682c0;
            } else {
                v2 = v1->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Material %s marked bUsedWithDecals being used on a non-decal!  Default material will be used instead.", v2) /* likely */;
            local_50 = 0;
            v3 = local_58;
            goto L_b68;
        }
        if ((uint32_t)a3 > 13 || !(((uint32_t)0x2f3f >> ((uint32_t)a3 & 0x1f)) & 1)) {
            if ((uint32_t)a3 == 14) goto L_1404edf54;
            if ((uint32_t)a3 <= 21 && ((uint32_t)0x2b0000 >> ((uint32_t)a3 & 0x1f)) & 1) goto L_1404edefe;
        L_1404edef9:
            if ((uint32_t)a3 != 22) goto L_1404edf54;
        }
    L_1404edefe:
        if ((a1->f0x7e0_32 & 0x40000) != 0) {
            v4 = (struct s_1404ede20_33 *)sub_1403ad960(a1, &local_58, 0);
            if (v4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v4->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Material %s marked bUsedWithFogVolumes being used on a non-fog volume!  Default material will be used instead.", v5) /* likely */;
            local_50 = 0;
            v3 = local_58;
            goto L_b68;
        }
    }
L_1404edf54:
    if ((uint32_t)sub_1404e1cb0(a1, (uint32_t)a3) != 0 || (a1->f0x7e0_32 & 0x80000) != 0) {
        return 1;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        sub_1404eec00(a1, (uint32_t)a3, 1);
        *(uint32_u *)a2 = 1;
        sub_1404c9770(a1, *(uint32_u *)&g_1422c2a40, 0);
        v6 = *(uint64_u *)&g_1424f5df0;
        if (v6 == 0) {
            *(uint64_u *)&g_1424f5df0 = sub_140501720(u"Engine");
            sub_140505a50();
            v6 = *(uint64_u *)&g_1424f5df0;
        }
        local_48 = v6;
        *(uint32_u *)local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v7 = local_38 | 0x200;
        local_38 = v7;
        v8 = *(uint32_u *)local_40;
        v9 = *(ptr_u *)&g_1424f1f60;
        if (v8 >= 0) {
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v10 = v8;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v9 + ((int64_t)v8 << 3)) + 16) >> 9) & 1) == 0) {
                v10 = v8;
            } else {
                v11 = (void *)local_48;
                v12 = v8;
                v13 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v14 = v12 + 1;
                    *(uint32_u *)local_40 = v14;
                    if (v14 >= *(int32_u *)&g_1424f1f68) {
                        v10 = v14;
                        break;
                    }
                    v15 = (int64_t)v14 << 3;
                    v16 = *(ptr_u *)(v9 + v15);
                    if (v16 == NULL || (v16->f0x10_64 & v7) != 0) {
                        v12 = v14;
                        continue;
                    }
                    if (v13 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v13 = *(ptr_u *)&g_142471e78;
                        v9 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v11 == v13) {
                        v10 = v14;
                        break;
                    }
                    v17 = *(ptr_u *)(v9 + v15);
                    if (v11 == NULL) {
                        v10 = v14;
                        break;
                    }
                    v18 = (struct s_1404ede20_37 *)v17->f0x50_64;
                    if (v18 == NULL) {
                        v12 = v14;
                        continue;
                    }
                    for (;;) {
                        if (v18 == v11) {
                            v10 = v14;
                            goto break_b43;
                        }
                        v18 = (struct s_1404ede20_37 *)v18->f0x80_64;
                        if (v18 == NULL) {
                            v12 = v14;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b43:
                if (v10 < 0 || v10 >= *(int32_u *)&g_1424f1f68) break;
                v19 = *(ptr_u *)(v9 + ((int64_t)v10 << 3));
                if ((uint64_t)a1 == VCALL(v19, 95)(v19, v9) /* likely */) {
                    sub_140505880(v19);
                }
                sub_140300bd0(&local_48);
                v10 = *(uint32_u *)local_40;
                v9 = *(ptr_u *)&g_1424f1f60;
            }
        }
        v20 = (struct s_1404ede20_39 *)sub_1404e1f20(a1, &local_48, (uint32_t)a3);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        v22 = (struct s_1404ede20_40 *)sub_1403ad960(a1, &local_58, 0);
        if (v22->f0x8_32 == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = v22->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Material %s needed to have new flag set %s !", v23, v21) /* likely */;
        local_50 = 0;
        v24 = local_58;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v25 = local_48;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
        return 1;
    }
    v26 = (struct s_1404ede20_41 *)sub_1404e1f20(a1, &local_48, (uint32_t)a3);
    if (v26->f0x8_32 == 0) {
        v27 = (uint64_t)&g_141a682c0;
    } else {
        v27 = v26->f0x0_64;
    }
    v28 = (struct s_1404ede20_42 *)sub_1403ad960(a1, &local_58, 0);
    if (v28->f0x8_32 == 0) {
        v29 = (uint64_t)&g_141a682c0;
    } else {
        v29 = v28->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Material %s missing %s=True!", v29, v27) /* likely */;
    local_50 = 0;
    v30 = local_58;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v3 = local_48;
L_b68:
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 0;
}
