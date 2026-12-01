/* sub_140d6d2b0 @ 0x140d6d2b0
 * 1465 bytes, 54 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6d452 EOS_EpicAccountId_ToString (import)
 *   0x140d6d464 sub_140312940
 *   0x140d6d473 sub_140d6cff0
 *   0x140d6d486 sub_140d7af50
 *   0x140d6d4d1 sub_140324c10
 *   0x140d6d4fa memcpy (import)
 *   0x140d6d540 sub_1402d3fe0
 *   0x140d6d5a2 sub_1402d3fe0
 *   0x140d6d5d2 (indirect)
 *   0x140d6d5e6 sub_140324820
 *   0x140d6d5fc sub_140324820
 *   0x140d6d60a sub_140324820
 *   0x140d6d61f sub_140324820
 *   0x140d6d644 sub_140d65b40
 *   0x140d6d65d sub_140d7cbb0
 *   0x140d6d66e sub_140467610
 *   0x140d6d67c sub_140c46840
 *   0x140d6d69a sub_1402ec4a0
 *   0x140d6d6b3 sub_140d66e40
 *   0x140d6d719 sub_1402d3fe0
 *   0x140d6d745 sub_140d88fa0
 *   0x140d6d755 sub_14038f5c0
 *   0x140d6d7bc sub_140d87340
 *   0x140d6d7d7 (indirect)
 *   0x140d6d7e6 sub_140d7ab10
 *   0x140d6d7f2 sub_140d75a20
 *   0x140d6d81c sub_140396550
 *   0x140d6d831 sub_140324820
 *   0x140d6d841 __security_check_cookie
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e22150 u"No delegates triggered for friend status change, Local user ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2db08 g_141e2db08 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250f190 g_14250f190 arg
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 *   0x14250f7d8 g_14250f7d8 read 8
 *   0x14250fca0 g_14250fca0 arg
 * interface:
 *   signature: i64@rax sub_140d6d2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6d2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d2b0_1) == 32, "");

struct s_140d6d2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[288];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d2b0_0) == 297, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6d2b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d2b0_32) == 66, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140d6d2b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d2b0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6d2b0 sub_140d6d2b0 (1465 bytes)
// likely: the result (heuristic)
uint64_t sub_140d6d2b0(struct s_140d6d2b0_0 *a1, struct s_140d6d2b0_1 *a2)
{
    uint64_t v1, v3, v4, v8, v11, v13, v17, v19, v21, v22, v25, v26, v27, v30, v32, v33, v37;
    uint32_t v2, v5, v10, v14, v18, v23, v28;
    void *v6, *v9, *v15, *v35;
    int32_t v7, v12, v16, v20, v29;
    uint8_t v24;
    struct s_140d6d2b0_33 *v31;
    struct class_141e2a168 *v34;
    struct s_140d6d2b0_32 *v36;
    uint8_t local_1f8[48];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1a8[72];
    uint64_t local_158;
    uint128_t local_150;
    uint128_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint8_t local_108;
    uint8_t local_100[48];
    uint8_t local_d0[16];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1f8;
    v2 = a2->f0x18_32;
    if (v2 == 0 && a2->f0x1c_32 == 3 && a1->f0x128_8 != 2) {
        return v1;
    }
    v3 = a2->f0x8_64;
    v1 = *(uint64_u *)&g_14250f4c8;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v4 = *(uint64_u *)&g_14250f4c0;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v4) + ((((int64_t)(int32_t)v1 - 1) & (int32_t)v3) << 2));
    if (v5 == -1) {
        return v5;
    }
    v6 = *(ptr_u *)&g_14250f480;
    v7 = v5;
    for (;;) {
        v8 = v7;
        v9 = v6 + v8 * 24;
        if (*(uint64_u *)v9 == v3) break;
        v10 = *(uint32_u *)(v9 + 16);
        if (v10 == -1) {
            return v10;
        }
        v7 = v10;
    }
    v11 = v9 == NULL ? 0 : (uint64_t)v9 + 8;
    if (v11 == 0) {
        return v8 * 3;
    }
    v12 = *(uint32_u *)v11;
    v1 = *(uint64_u *)&g_14250f558;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v13 = *(uint64_u *)&g_14250f550;
    v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)&g_14250f548 : 0) | v13) + ((((int64_t)(int32_t)v1 - 1) & v12) << 2));
    if (v14 == -1) {
        return v14;
    }
    v15 = *(ptr_u *)&g_14250f510;
    v16 = v14;
    for (;;) {
        v17 = (int64_t)v16 * 88 + (uint64_t)v15;
        if (*(uint32_u *)v17 == (uint32_t)v12) break;
        v18 = *(uint32_u *)(v17 + 80);
        if (v18 == -1) {
            return v18;
        }
        v16 = v18;
    }
    v1 = v17 == 0 ? 0 : v17 + 8;
    if (v1 == 0) {
        return v1;
    }
    if (v2 == 2) {
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        *(uint32_u *)local_1b8 = 33;
        EOS_EpicAccountId_ToString(a2->f0x10_64, &local_78, local_1b8, v2) /* likely */;
        sub_140312940(&local_1c8, &local_78);
        v19 = sub_140d6cff0(&g_14250f190, *(uint32_u *)v11);
        if (v19 != 0) {
            sub_140d7af50(v19 + 8, &local_1c8);
        }
        *(uint128_u *)local_1a8 = 0;
        *(uint128_u *)&local_1a8[16] = 0;
        *(uint128_u *)&local_1a8[32] = 0;
        *(uint128_u *)&local_1a8[48] = 0;
        *(uint64_u *)&local_1a8[64] = 0;
        v20 = *(uint32_u *)local_1c0;
        *(uint32_u *)&local_1a8[60] = v20;
        *(uint32_u *)&local_1a8[56] = v20;
        v21 = *(uint64_u *)&local_1a8[48];
        if (v21 != 0 || v20 >= 1) {
            v22 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
            *(uint64_u *)&local_1a8[48] = v22;
            v23 = *(uint32_u *)local_1c0;
            v21 = v22;
        } else {
            v23 = v20;
            v22 = 0;
        }
        if (v20 != 0) {
            memcpy(v22, v23 != 0 ? local_1c8 : (uint64_t)&g_141a682c0, (int64_t)v20 << 1) /* likely */;
        }
        *(uint8_t *)&local_1a8[64] = 11;
        *(ptr_u *)local_1b8 = &local_158;
        local_128 = 0;
        *(uint128_u *)local_120 = 0;
        local_158 = 0;
        local_150 = *(uint128_u *)&local_1a8[8];
        local_140 = *(uint128_u *)&local_1a8[24];
        local_130 = 0;
        sub_1402d3fe0(&local_128, &local_1a8[48]);
        *(uint8_t *)&local_120[8] = 11;
        *(uint8_t *)&local_120[9] = *(uint8_t *)&local_1a8[65];
        *(ptr_u *)local_1b8 = &local_158;
        v24 = *(uint8_t *)v11;
        *(uint128_u *)local_100 = 0;
        *(uint128_u *)&local_100[16] = 0;
        *(uint128_u *)&local_100[32] = 0;
        *(uint128_u *)local_d0 = 0;
        *(uint64_u *)local_c0 = 0;
        local_108 = v24;
        *(uint64_u *)local_100 = local_158;
        *(uint128_u *)&local_100[8] = local_150;
        *(uint128_u *)&local_100[24] = local_140;
        *(uint64_u *)&local_100[40] = local_130;
        sub_1402d3fe0(local_d0, &local_128);
        *(uint8_t *)local_c0 = *(uint8_t *)&local_120[8];
        *(uint8_t *)&local_c0[1] = *(uint8_t *)&local_120[9];
        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f7d8, (void *)a1 + 1256, &local_108, 0) /* likely */;
        *(uint64_u *)&local_d0[8] = 0;
        v25 = *(uint64_u *)local_d0;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            *(uint64_u *)local_d0 = 0;
        }
        *(uint64_u *)local_120 = 0;
        v26 = local_128;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        *(uint64_u *)local_1c0 = 0;
        v27 = local_1c8;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
    }
    v28 = a2->f0x1c_32;
    v29 = a2->f0x18_32;
    if (v28 != 3) {
        if (v29 > 3 || v28 != 0) {
            v30 = a2->f0x10_64;
            if (v28 != 2) {
                v31 = (struct s_140d6d2b0_33 *)sub_140d75a20(&local_1c8, v30) /* likely */;
                if (v31->f0x8_32 == 0) {
                    v32 = (uint64_t)&g_141a682c0;
                } else {
                    v32 = v31->f0x0_64;
                }
                v1 = sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"No delegates triggered for friend status change, Local user (%d), Target user (%s)", *(uint32_u *)v11, v32) /* likely */;
                *(uint64_u *)local_1c0 = 0;
            } else {
                v33 = sub_1402ec4a0(&g_14250fca0, v30);
                if (v33 == 0) {
                    v34 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
                    if (v34 != NULL) {
                        v34->f0x8_64 = 0;
                        v34->f0x10_64 = 0;
                        v34->f0x18_64 = 0;
                        v34->f0x20_64 = 0;
                        v34->f0x28_64 = 0;
                        v34->f0x30_64 = 0;
                        v34->f0x38_64 = 0;
                        v34->vt = (void *)&g_141e2a168;
                        v34->f0x40_64 = 0;
                    }
                    local_b8 = (uint64_t)&g_141e2db08;
                    local_b0 = (uint64_t)a1;
                    local_a8 = *(uint32_u *)v11;
                    local_a4 = *(uint32_u *)&local_1c0[4];
                    local_80 = (uint64_t)&local_b8;
                    sub_140d87340(&local_b8, (void *)v34 + 8);
                    v35 = (void *)local_80;
                    if (v35 != NULL) {
                        VCALL(v35, 4)(v35, (void *)v35 != &local_b8) /* likely */;
                    }
                    v1 = sub_140d7ab10(a1, *(uint32_u *)v11, a2->f0x10_64, v34) /* likely */;
                    return v1;
                }
                sub_140d66e40(a1, *(uint32_u *)v11, *(uint64_u *)v33);
                local_1c8 = 0;
                *(uint64_u *)local_1c0 = 0;
                v36 = *(ptr_u *)v33;
                *(ptr_u *)local_1b8 = local_1a8;
                *(uint128_u *)&local_1a8[8] = 0;
                *(uint128_u *)&local_1a8[24] = 0;
                *(uint128_u *)&local_1a8[40] = 0;
                *(uint128_u *)&local_1a8[56] = 0;
                *(uint64_u *)local_1a8 = v36->f0x0_64;
                *(uint128_u *)&local_1a8[8] = *(uint128_u *)((void *)v36 + 8);
                *(uint128_u *)&local_1a8[24] = *(uint128_u *)((void *)v36 + 24);
                *(uint64_u *)&local_1a8[40] = v36->f0x28_64;
                sub_1402d3fe0(&local_1a8[48], (void *)v36 + 48);
                *(uint8_t *)&local_1a8[64] = v36->f0x40_8;
                *(uint8_t *)&local_1a8[65] = v36->f0x41_8;
                v1 = sub_140d88fa0(a1, *(uint8_t *)v11, local_1a8, (void *)v36 + 72, &local_1c8);
            }
            v37 = local_1c8;
            if (v37 == 0) {
                return v1;
            }
            v1 = sub_140324820(v37) /* likely */;
            return v1;
        }
        sub_140d7cbb0(__noarg, *(uint32_u *)v11, a2->f0x10_64);
    } else {
        sub_140d65b40(a1, *(uint32_u *)v11, a2->f0x10_64, v29 == 1);
    }
    v1 = sub_140c46840(a1, sub_140467610(&local_1c8, (void *)a1 + 304), 0) /* likely */;
    return v1;
}
