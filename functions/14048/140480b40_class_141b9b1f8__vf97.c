/* class_141b9b1f8::vf97 @ 0x140480b40
 * name: class_141b9b1f8::vf97 (vtable); C name class_141b9b1f8__vf97
 * 984 bytes, 33 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140480bfc sub_140386110
 *   0x140480c13 sub_1404850b0
 *   0x140480c9e sub_140386110
 *   0x140480cc6 sub_1404850b0
 *   0x140480cec sub_14094ca00
 *   0x140480d13 sub_140469720
 *   0x140480d20 sub_1404860c0
 *   0x140480d69 sub_140324c10
 *   0x140480d8e memcpy (import)
 *   0x140480db3 sub_140324c10
 *   0x140480e2f sub_140324c10
 *   0x140480e4f memcpy (import)
 *   0x140480e6d sub_140324c10
 *   0x140480edb sub_140396550
 *   0x140480ee9 sub_140324820
 *   0x140480ef7 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141b971d0 u"[%.3f]: PlayerPlayer[%d]: Player: %s Target: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba0310 g_141ba0310 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf97(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140480b40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_140480b40_33 * */
    uint64_t f0x288_64; /* struct s_140480b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_3) == 656, "");

struct s_140480b40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_140480b40_32 * */
    uint64_t f0x288_64; /* struct s_140480b40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_2) == 656, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140480b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_32) == 168, "");

struct s_140480b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_33) == 168, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140469720_0; /* likely: accessed elsewhere (types.h) */

struct s_140480b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_34) == 660, "");

struct s_140480b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_35) == 30, "");

struct s_140480b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_36) == 660, "");

struct s_140480b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480b40_37) == 30, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140480b40 class_141b9b1f8__vf97 (984 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf97(struct class_141b9b1f8 *this, uint32_t a2, struct s_140480b40_2 *a3, struct s_140480b40_3 *a4)
{
    bool v1, v5;
    uint16_t v2, v6;
    struct s_140480b40_32 *v3;
    uint32_t v4, v8, v14, v19;
    struct s_140480b40_33 *v7;
    uint128_t v9;
    struct s_140480b40_34 *v10;
    int32_t v11, v17;
    struct s_140480b40_35 *v12, *v13, *v15;
    struct s_140480b40_36 *v16;
    struct s_140480b40_37 *v18;
    uint8_t local_a8[8];
    uint8_t local_a0[4];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_44;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (this->f0x60_64 == 0) {
        return;
    }
    local_68 = (uint64_t)&g_141ba0310;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)local_a0 = 0;
    v1 = a3 == NULL;
    if (v1) {
        local_50 = 0;
        local_48 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_140480b40_32 *)a3->f0x280_64;
        if (v3 == NULL) {
            local_50 = a3->f0x90_64;
            local_48 = a3->f0x98_32;
            *(uint64_u *)local_a8 = a3->f0x9c_64;
            v4 = a3->f0xa4_32;
        } else {
            local_50 = v3->f0x90_64;
            local_48 = v3->f0x98_32;
            *(uint64_u *)local_a8 = v3->f0x9c_64;
            v4 = v3->f0xa4_32;
        }
        *(uint32_u *)local_a0 = v4;
        sub_140386110(local_a8);
        v2 = *(uint32_u *)&local_a8[4];
    }
    local_60 = ((uint32_t)sub_1404850b0(this, a3) << 16) | v2;
    local_5c = (*(uint32_u *)local_a8 << 16) | *(uint16_u *)local_a0;
    v5 = a4 == NULL;
    if (v5) {
        local_44 = 0;
        local_3c = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)local_a0 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_140480b40_33 *)a4->f0x280_64;
        if (v7 == NULL) {
            local_44 = a4->f0x90_64;
            local_3c = a4->f0x98_32;
            *(uint64_u *)local_a8 = a4->f0x9c_64;
            v8 = a4->f0xa4_32;
        } else {
            local_44 = v7->f0x90_64;
            local_3c = v7->f0x98_32;
            *(uint64_u *)local_a8 = v7->f0x9c_64;
            v8 = v7->f0xa4_32;
        }
        *(uint32_u *)local_a0 = v8;
        sub_140386110(local_a8);
        v6 = *(uint32_u *)&local_a8[4];
    }
    local_58 = v6 | ((uint32_t)sub_1404850b0(this, a4) << 16);
    local_54 = (*(uint32_u *)local_a8 << 16) | *(uint16_u *)local_a0;
    v9 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_78 = 10;
    local_74 = (uint16_t)a2;
    local_70 = v9;
    local_6c = 40;
    sub_140469720(this->f0x60_64, &local_78);
    sub_1404860c0(&local_68, this->f0x60_64);
    if (!v5) {
        v10 = (struct s_140480b40_34 *)a4->f0x288_64;
        if (v10 != NULL) {
            v11 = v10->f0x290_32;
            local_98 = 0;
            local_90 = v11;
            local_8c = v11;
            shadow_0 = 0;
            if (v11 < 1) {
                v12 = NULL;
                v13 = NULL;
            } else {
                v12 = (struct s_140480b40_35 *)sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_98 = (uint64_t)v12;
                shadow_0 = (uint64_t)v12;
                v13 = v12;
            }
            if (v11 != 0) {
                memcpy(v12, v10->f0x288_64, (int64_t)v11 << 1) /* likely */;
            }
            v14 = v11;
            v15 = (struct s_140480b40_35 *)shadow_0;
            goto L_b21;
        }
    }
    local_98 = 0;
    local_90 = 15;
    local_8c = 15;
    v15 = (struct s_140480b40_35 *)sub_140324c10(0, 30, 8) /* likely */;
    local_98 = (uint64_t)v15;
    *(uint64_u *)v15 = 0x410056004e0049;
    *(uint64_u *)((void *)v15 + 8) = 0x2000440049004c;
    v15->f0x10_64 = 0x590041004c0050;
    v15->f0x18_32 = 0x520045;
    v15->f0x1c_16 = 0;
    v14 = 15;
    v13 = v15;
L_b21:
    if (!v1) {
        v16 = (struct s_140480b40_36 *)a3->f0x288_64;
        if (v16 != NULL) {
            v17 = v16->f0x290_32;
            local_88 = 0;
            local_80 = v17;
            local_7c = v17;
            if (v17 < 1) {
                v18 = NULL;
            } else {
                v18 = (struct s_140480b40_37 *)sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                local_88 = (uint64_t)v18;
            }
            if (v17 == 0) {
                v19 = v17;
                goto L_b28;
            }
            memcpy(v18, v16->f0x288_64, (int64_t)v17 << 1) /* likely */;
            v19 = v17;
            goto L_b28;
        }
    }
    local_88 = 0;
    local_80 = 15;
    local_7c = 15;
    v18 = (struct s_140480b40_37 *)sub_140324c10(0, 30, 8) /* likely */;
    local_88 = (uint64_t)v18;
    *(uint64_u *)v18 = 0x410056004e0049;
    *(uint64_u *)((void *)v18 + 8) = 0x2000440049004c;
    v18->f0x10_64 = 0x590041004c0050;
    v18->f0x18_32 = 0x520045;
    v18->f0x1c_16 = 0;
    v19 = 15;
L_b28:
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerPlayer[%d]: Player: %s Target: %s", (uint64_t)v_fconvert32to64x2((uint64_t)local_70), shadow_1, v19 != 0 ? (uint64_t)v18 : (uint64_t)&g_141a682c0, v14 != 0 ? (uint64_t)v15 : (uint64_t)&g_141a682c0) /* likely */;
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
