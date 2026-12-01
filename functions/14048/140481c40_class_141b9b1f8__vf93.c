/* class_141b9b1f8::vf93 @ 0x140481c40
 * name: class_141b9b1f8::vf93 (vtable); C name class_141b9b1f8__vf93
 * 937 bytes, 42 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140481cde sub_140386110
 *   0x140481d1c sub_140386110
 *   0x140481d33 sub_1404850b0
 *   0x140481d8b sub_140324c10
 *   0x140481db6 memcpy (import)
 *   0x140481dc2 sub_14094ca00
 *   0x140481e00 sub_140469720
 *   0x140481e2f (indirect)
 *   0x140481e4c (indirect)
 *   0x140481e6f (indirect)
 *   0x140481e8c (indirect)
 *   0x140481e96 sub_14038f7b0
 *   0x140481ea2 sub_140412b90
 *   0x140481eef sub_140324c10
 *   0x140481f0f memcpy (import)
 *   0x140481f35 sub_140324c10
 *   0x140481fa3 sub_140396550
 *   0x140481fb1 sub_140324820
 *   0x140481fc8 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b96dd0 u"[%.3f]: PlayerString[%d]: Player: %s String: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141ba01f8 g_141ba01f8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf93(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140481c40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_3) == 12, "");

struct s_140481c40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_140481c40_32 * */
    uint64_t f0x288_64; /* struct s_140481c40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_2) == 656, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140481c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_32) == 168, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140481c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_33) == 84, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140481c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_34) == 660, "");

struct s_140481c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481c40_35) == 30, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140481c40 class_141b9b1f8__vf93 (937 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf93(struct class_141b9b1f8 *this, uint32_t a2, struct s_140481c40_2 *a3, struct s_140481c40_3 *a4)
{
    bool v1, v6;
    uint16_t v2;
    struct s_140481c40_32 *v3;
    int32_t v4, v8, v14, v18, v19, v21, v22, v25;
    uint64_t v5, v9, v11, v17, v20, v23, v28;
    uint32_t v7, v10, v13, v15, v27;
    uint128_t v12;
    struct s_140481c40_33 *v16;
    struct s_140481c40_34 *v24;
    struct s_140481c40_35 *v26;
    uint8_t local_98[8];
    uint8_t local_90[4];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (this->f0x60_64 == 0) {
        return;
    }
    local_68 = (uint64_t)&g_141ba01f8;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)local_90 = 0;
    v1 = a3 == NULL;
    if (v1) {
        local_48 = 0;
        local_40 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_140481c40_32 *)a3->f0x280_64;
        if (v3 == NULL) {
            local_48 = a3->f0x90_64;
            local_40 = a3->f0x98_32;
            *(uint64_u *)local_98 = a3->f0x9c_64;
            *(uint32_u *)local_90 = a3->f0xa4_32;
            sub_140386110(local_98);
            v2 = *(uint32_u *)&local_98[4];
        } else {
            local_48 = v3->f0x90_64;
            local_40 = v3->f0x98_32;
            *(uint64_u *)local_98 = v3->f0x9c_64;
            *(uint32_u *)local_90 = v3->f0xa4_32;
            sub_140386110(local_98);
            v2 = *(uint32_u *)&local_98[4];
        }
    }
    *(uint32_u *)local_60 = ((uint32_t)sub_1404850b0(this, a3) << 16) | v2;
    *(uint32_u *)local_5c = (*(uint32_u *)local_98 << 16) | *(uint16_u *)local_90;
    if ((void *)&local_58 != a4) {
        v4 = a4->f0x8_32;
        *(uint32_u *)&local_50[4] = v4;
        *(uint32_u *)local_50 = v4;
        v5 = local_58;
        if (v5 == 0) {
            if (v4 < 1) {
                v6 = v4 == 0;
                v7 = v4;
                v8 = v4;
                v9 = 0;
                goto L_b10;
            }
        }
        v9 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        local_58 = v9;
        v10 = *(uint32_u *)local_50;
        v6 = v10 == 0;
        v7 = a4->f0x8_32;
        v8 = v10;
    L_b10:
        if (!v6) {
            if (v7 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a4->f0x0_64;
            }
            memcpy(v9, v11, (int64_t)v8 << 1) /* likely */;
        }
    }
    v12 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_78 = 5;
    local_74 = (uint16_t)a2;
    local_70 = v12;
    v13 = *(uint32_u *)local_50;
    v14 = v13 == 0 ? 0 : v13 - 1;
    if (v14 > 0) {
        v15 = ((uint64_t)(uint32_t)v14 << 1) + 26;
    } else {
        v15 = 24;
    }
    local_6c = v15;
    sub_140469720(this->f0x60_64, &local_78);
    v16 = (struct s_140481c40_33 *)this->f0x60_64;
    if (v16->f0x50_32 == 0) {
        VCALL(v16, 1)(v16, local_60, 4) /* likely */;
    } else {
        v17 = (uint64_t)&local_60[3];
        v18 = 3;
        do {
            VCALL(v16, 1)(v16, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (v16->f0x50_32 == 0) {
        VCALL(v16, 1)(v16, local_5c, 4) /* likely */;
    } else {
        v20 = (uint64_t)&local_5c[3];
        v21 = 3;
        do {
            VCALL(v16, 1)(v16, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    sub_140412b90(sub_14038f7b0(v16, &local_58), &local_48) /* likely */;
    if (a4->f0x8_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = a4->f0x0_64;
    }
    if (!v1) {
        v24 = (struct s_140481c40_34 *)a3->f0x288_64;
        if (v24 != NULL) {
            v25 = v24->f0x290_32;
            local_88 = 0;
            local_80 = v25;
            local_7c = v25;
            if (v25 < 1) {
                v26 = NULL;
            } else {
                v26 = (struct s_140481c40_35 *)sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                local_88 = (uint64_t)v26;
            }
            if (v25 == 0) {
                v27 = v25;
                goto L_b37;
            }
            memcpy(v26, v24->f0x288_64, (int64_t)v25 << 1) /* likely */;
            v27 = v25;
            goto L_b37;
        }
    }
    local_88 = 0;
    local_80 = 15;
    local_7c = 15;
    v26 = (struct s_140481c40_35 *)sub_140324c10(0, 30, 8) /* likely */;
    local_88 = (uint64_t)v26;
    *(uint64_u *)v26 = 0x410056004e0049;
    *(uint64_u *)((void *)v26 + 8) = 0x2000440049004c;
    v26->f0x10_64 = 0x590041004c0050;
    v26->f0x18_32 = 0x520045;
    v26->f0x1c_16 = 0;
    v27 = 15;
L_b37:
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerString[%d]: Player: %s String: %s", (uint64_t)v_fconvert32to64x2((uint64_t)local_70), shadow_1, v27 != 0 ? (uint64_t)v26 : (uint64_t)&g_141a682c0, v23) /* likely */;
    if (v26 != NULL) {
        sub_140324820(v26) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v28 = local_58;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
