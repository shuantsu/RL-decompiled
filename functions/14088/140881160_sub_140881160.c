/* sub_140881160 @ 0x140881160
 * 900 bytes, 47 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408811d6 (indirect)
 *   0x1408811e3 sub_140617710
 *   0x14088121a sub_1402d86e0
 *   0x140881278 sub_1403c4d50
 *   0x14088129c sub_140398300
 *   0x1408812af sub_140324820
 *   0x14088130e sub_14094c2b0
 *   0x14088137b sub_140398300
 *   0x14088138e sub_140324820
 *   0x1408813b1 wcslen (import)
 *   0x1408813e0 sub_140324c10
 *   0x1408813fe memcpy (import)
 *   0x140881410 sub_1402db540
 *   0x140881425 sub_140324820
 *   0x14088143e sub_140324820
 *   0x140881457 sub_140324820
 *   0x14088146d sub_1402d86e0
 *   0x140881496 sub_1402d6180
 *   0x1408814a8 sub_140324820
 *   0x1408814b5 sub_1402d3ad0
 *   0x1408814c1 __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141cae9d0 u"SC_%s"
 *   0x141cae9e0 u"SoundClass"
 *   0x141caea00 u"EXEC AddRunData @RunID=%i, @StatGroupName='%s', @StatName='%..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b144c g_1422b144c read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e80 g_1423b8e80 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140881160()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140881160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881160_32) == 1888, "");

struct s_140881160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881160_33) == 28, "");

struct s_140881160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881160_34) == 12, "");

struct s_140881160_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881160_35) == 12, "");

struct s_1402db540_0; /* likely: accessed elsewhere (types.h) */

struct s_140881160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881160_36) == 56, "");

// 0x140881160 sub_140881160 (900 bytes)
// likely: that there is no result (heuristic)
void sub_140881160(void)
{
    struct s_140881160_32 *v1;
    void *v2, *v13, *v20;
    uint64_t v3, v6, v7, v9, v10, v11, v17, v19, v21, v22, v23, v24, v25, v27;
    int32_t v4, v8, v14;
    struct s_140881160_34 *v5;
    uint32_t v12, v15;
    struct s_140881160_35 *v16;
    uint128_t v18;
    struct s_140881160_36 *v26;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    local_118 = (uint64_t)&local_78;
    local_78 = 0;
    local_70 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    VCALL(v2, 85)(v2, /*out rax*/ &v3) /* likely */;
    sub_140617710(v3, &local_78);
    local_d8 = (uint64_t)&local_78;
    local_d0 = 0;
    local_cc = 1;
    local_c8 = (uint64_t)local_68;
    local_c0 = 0xffffffff;
    local_bc = 0;
    local_b8 = 0;
    if (*(uint32_u *)local_50 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_d0);
        v4 = local_bc;
    }
    local_b0 = (uint64_t)&local_78;
    local_a8 = (uint64_t)&local_78;
    *(uint64_u *)local_a0 = 0;
    for (;;) {
        if (v4 < 0 || v4 >= *(int32_u *)(local_c8 + 24)) break;
        local_118 = *(uint64_u *)(((int64_t)v4 << 5) + *(uint64_u *)local_d8);
        v5 = (struct s_140881160_34 *)sub_1403c4d50(&local_118, &local_98);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140398300(&local_f0, u"SC_%s", v6) /* likely */;
        local_90 = 0;
        v7 = local_98;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_98 = 0;
        }
        v8 = local_30;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = local_118;
            v11 = local_38;
            v12 = *(uint32_u *)(((v11 != 0 ? 0 : (uint64_t)local_40) | v11) + ((((int64_t)v8 - 1) & (int32_t)v10) << 2));
            if (v12 == -1) {
                v9 = 0;
            } else {
                v13 = (void *)local_78;
                v14 = v12;
                for (;;) {
                    v9 = ((int64_t)v14 << 5) + (uint64_t)v13;
                    if (*(uint64_u *)v9 == v10) break;
                    v15 = *(uint32_u *)(v9 + 24);
                    if (v15 == -1) {
                        v9 = 0;
                        break;
                    }
                    v14 = v15;
                }
            }
        }
        v16 = (struct s_140881160_35 *)sub_14094c2b0(&local_88);
        if (v16->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = v16->f0x0_64;
        }
        v18 = v_sitof32x4((uint128_t)*(uint32_u *)(v9 == 0 ? 4 : v9 + 12));
        sub_140398300(&local_100, u"EXEC AddRunData @RunID=%i, @StatGroupName='%s', @StatName='%s', @StatValue=%f, @SubLevelName='%s'", *(uint32_u *)&g_1422b144c, u"SoundClass", *(uint32_u *)local_e8 != 0 ? local_f0 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v18, as_u32(as_f32((uint32_t)v18) * 0.0009765625f), 0, 32)), v17) /* likely */;
        local_80 = 0;
        v19 = local_88;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_88 = 0;
        }
        if (*(uint32_u *)local_f8 == 0) {
            v20 = (void *)&g_141a682c0;
            v21 = 0;
        } else {
            v20 = (void *)local_100;
            if (v20 == NULL) {
                v21 = 0;
            } else if (*(uint16_u *)v20 == 0) {
                v21 = 0;
            } else {
                v21 = (uint32_t)wcslen(v20) /* likely */ + 1;
            }
        }
        local_110 = 0;
        *(uint32_u *)local_108 = v21;
        *(uint32_u *)&local_108[4] = v21;
        if ((int32_t)v21 < 1) {
            v22 = 0;
        } else {
            v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            local_110 = v22;
            v21 = *(uint32_u *)local_108;
        }
        if ((uint32_t)v21 != 0) {
            memcpy(v22, v20, (int64_t)(int32_t)v21 << 1) /* likely */;
        }
        sub_1402db540(*(uint64_u *)&g_1423b8e80, &local_110);
        *(uint64_u *)local_108 = 0;
        v23 = local_110;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_110 = 0;
        }
        *(uint64_u *)local_f8 = 0;
        v24 = local_100;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_100 = 0;
        }
        *(uint64_u *)local_e8 = 0;
        v25 = local_f0;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_f0 = 0;
        }
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v4 = local_bc;
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v26 = (struct s_140881160_36 *)local_a8;
        sub_1402d6180(v26, v26->f0x8_32 - v26->f0x34_32, 1);
    }
    local_30 = 0;
    v27 = local_38;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_38 = 0;
    }
    sub_1402d3ad0(&local_78);
    return;
}
