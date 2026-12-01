/* sub_140876fd0 @ 0x140876fd0
 * 692 bytes, 43 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087700d sub_140ba5440
 *   0x140877019 sub_140ba6df0
 *   0x14087705b sub_140300bd0
 *   0x1408770db sub_1403ad9a0
 *   0x1408770e7 sub_1403ae6f0
 *   0x14087714a sub_140ba4f50
 *   0x140877190 sub_1403ad9a0
 *   0x14087719c sub_1403ae6f0
 *   0x1408771ea sub_1403a7970
 *   0x1408771fc sub_1403c4d50
 *   0x140877224 sub_1403ac9b0
 *   0x14087723b sub_140324820
 *   0x140877260 sub_1403a8df0
 * structure: 25 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x14250a6b0 g_14250a6b0 read|write 8
 * interface:
 *   signature: i64@rax sub_140876fd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140876fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_1) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140876fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_32) == 20, "");

struct s_140876fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_33) == 24, "");

struct s_140876fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140876fd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_34) == 88, "");

struct s_140876fd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876fd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_35) == 136, "");

struct s_140876fd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_36) == 24, "");

struct s_140876fd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140876fd0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_37) == 88, "");

struct s_140876fd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876fd0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_38) == 136, "");

struct s_140876fd0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_39) == 12, "");

struct s_140876fd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876fd0_40) == 104, "");

// 0x140876fd0 sub_140876fd0 (692 bytes)
// likely: the result (heuristic)
struct s_140876fd0_1 *sub_140876fd0(uint64_t a1, struct s_140876fd0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v10, v16, v20, v22;
    void *v3, *v5, *v8, *v14, *v23;
    int32_t v4, v6, v9, v15;
    uint32_t v7;
    struct s_140876fd0_33 *v11;
    struct s_140876fd0_34 *v12;
    struct s_140876fd0_35 *v13;
    struct s_140876fd0_36 *v17;
    struct s_140876fd0_38 *v18;
    struct s_140876fd0_39 *v19;
    struct s_140876fd0_40 *v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = *(uint64_u *)&g_14250a6b0;
    if (v1 == 0) {
        *(uint64_u *)&g_14250a6b0 = sub_140ba5440(u"Engine");
        sub_140ba6df0();
        v1 = *(uint64_u *)&g_14250a6b0;
    }
    local_38 = v1;
    *(uint32_u *)local_30 = 0xffffffff;
    local_28 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v2 = local_28 | 0x200;
    v3 = (void *)local_38;
    v4 = *(uint32_u *)local_30;
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 >= 0) {
        if (v4 >= *(int32_u *)&g_1424f1f68) {
            v6 = v4;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
            v6 = v4;
        } else {
            v7 = v4;
            v8 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v9 = v7 + 1;
                if (v9 >= *(int32_u *)&g_1424f1f68) {
                    v6 = v9;
                    break;
                }
                v10 = (int64_t)v9 << 3;
                v11 = *(ptr_u *)(v5 + v10);
                if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                    v7 = v9;
                    continue;
                }
                if (v8 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v8 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v8) {
                    v6 = v9;
                    break;
                }
                v12 = *(ptr_u *)(v5 + v10);
                if (v3 == NULL) {
                    v6 = v9;
                    break;
                }
                v13 = (struct s_140876fd0_35 *)v12->f0x50_64;
                if (v13 == NULL) {
                    v7 = v9;
                    continue;
                }
                for (;;) {
                    if (v13 == v3) {
                        v6 = v9;
                        goto break_b17;
                    }
                    v13 = (struct s_140876fd0_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v7 = v9;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b17:
            if (v6 < 0 || v6 >= *(int32_u *)&g_1424f1f68) break;
            if ((uint32_t)sub_140ba4f50(*(uint64_u *)(v5 + ((int64_t)v6 << 3)), shadow_2, a2) != 0) {
                return a2;
            }
            v5 = *(ptr_u *)&g_1424f1f60;
            v14 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v15 = v6 + 1;
                if (v15 >= *(int32_u *)&g_1424f1f68) {
                    v6 = v15;
                    break;
                }
                v16 = (int64_t)v15 << 3;
                v17 = *(ptr_u *)(v5 + v16);
                if (v17 == NULL || (v17->f0x10_64 & v2) != 0) {
                    v6 = v15;
                    continue;
                }
                if (v14 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v14 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v14 || v3 == NULL) {
                    v6 = v15;
                    break;
                }
                v18 = *(ptr_u *)(*(uint64_u *)(v5 + v16) + 80);
                if (v18 == NULL) {
                    v6 = v15;
                    continue;
                }
                for (;;) {
                    if (v18 == v3) {
                        v6 = v15;
                        goto break_b17;
                    }
                    v18 = (struct s_140876fd0_38 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v6 = v15;
                        break;
                    }
                }
            }
        }
    }
    sub_1403a7970();
    v19 = (struct s_140876fd0_39 *)sub_1403c4d50(&shadow_2, &local_38);
    if (v19->f0x8_32 == 0) {
        v20 = (uint64_t)&g_141a682c0;
    } else {
        v20 = v19->f0x0_64;
    }
    v21 = (struct s_140876fd0_40 *)sub_1403ac9b0(0, v20, 130, 0, 0);
    *(uint64_u *)local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_38 = 0;
    }
    if (v21 != NULL) {
        v23 = (void *)v21->f0x60_64;
        if (v23 != NULL) {
            *(uint128_u *)a2 = *(uint128_u *)(v23 + 128);
        }
    }
    sub_1403a8df0();
    return a2;
}
