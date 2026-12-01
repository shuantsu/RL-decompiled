/* class_141b9b1f8::vf92 @ 0x14047f3a0
 * name: class_141b9b1f8::vf92 (vtable); C name class_141b9b1f8__vf92
 * 837 bytes, 31 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047f43a sub_140386110
 *   0x14047f478 sub_140386110
 *   0x14047f48f sub_1404850b0
 *   0x14047f4ba sub_14094ca00
 *   0x14047f4e1 sub_140469720
 *   0x14047f50f (indirect)
 *   0x14047f52c (indirect)
 *   0x14047f54f (indirect)
 *   0x14047f56c (indirect)
 *   0x14047f58f (indirect)
 *   0x14047f5ad (indirect)
 *   0x14047f5b7 sub_140412b90
 *   0x14047f5ed sub_140324c10
 *   0x14047f60d memcpy (import)
 *   0x14047f630 sub_140324c10
 *   0x14047f6ab sub_140396550
 *   0x14047f6b9 sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b96ed0 u"[%.3f]: PlayerFloat[%d]: Player: %s Value: %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba0248 g_141ba0248 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf92(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047f3a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_14047f3a0_32 * */
    uint64_t f0x288_64; /* struct s_14047f3a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047f3a0_2) == 656, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14047f3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047f3a0_32) == 168, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14047f3a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047f3a0_33) == 84, "");

struct s_14047f3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047f3a0_34) == 660, "");

struct s_14047f3a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047f3a0_35) == 30, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047f3a0 class_141b9b1f8__vf92 (837 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf92(struct class_141b9b1f8 *this, uint32_t a2, struct s_14047f3a0_2 *a3, float a4)
{
    bool v1;
    uint16_t v2;
    struct s_14047f3a0_32 *v3;
    uint128_t v4;
    struct s_14047f3a0_33 *v5;
    uint64_t v6, v9, v12;
    int32_t v7, v8, v10, v11, v13, v14, v16;
    struct s_14047f3a0_34 *v15;
    struct s_14047f3a0_35 *v17;
    uint32_t v18;
    uint8_t local_88[8];
    uint8_t local_80[4];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint64_t local_44;
    uint32_t local_3c;

    if (this->f0x60_64 == 0) {
        return;
    }
    local_58 = (uint64_t)&g_141ba0248;
    *(uint32_u *)local_88 = 0;
    *(uint32_u *)&local_88[4] = 0;
    *(uint32_u *)local_80 = 0;
    v1 = a3 == NULL;
    if (v1) {
        local_44 = 0;
        local_3c = 0;
        v2 = 0;
    } else {
        v3 = (struct s_14047f3a0_32 *)a3->f0x280_64;
        if (v3 == NULL) {
            local_44 = a3->f0x90_64;
            local_3c = a3->f0x98_32;
            *(uint64_u *)local_88 = a3->f0x9c_64;
            *(uint32_u *)local_80 = a3->f0xa4_32;
            sub_140386110(local_88);
            v2 = *(uint32_u *)&local_88[4];
        } else {
            local_44 = v3->f0x90_64;
            local_3c = v3->f0x98_32;
            *(uint64_u *)local_88 = v3->f0x9c_64;
            *(uint32_u *)local_80 = v3->f0xa4_32;
            sub_140386110(local_88);
            v2 = *(uint32_u *)&local_88[4];
        }
    }
    *(uint32_u *)local_50 = ((uint32_t)sub_1404850b0(this, a3) << 16) | v2;
    *(uint32_u *)local_4c = (*(uint32_u *)local_88 << 16) | *(uint16_u *)local_80;
    *(float_u *)local_48 = a4;
    v4 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_68 = 4;
    local_64 = (uint16_t)a2;
    local_60 = v4;
    local_5c = 24;
    sub_140469720(this->f0x60_64, &local_68);
    v5 = (struct s_14047f3a0_33 *)this->f0x60_64;
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, local_50, 4) /* likely */;
    } else {
        v6 = (uint64_t)&local_50[3];
        v7 = 3;
        do {
            VCALL(v5, 1)(v5, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, local_4c, 4) /* likely */;
    } else {
        v9 = (uint64_t)&local_4c[3];
        v10 = 3;
        do {
            VCALL(v5, 1)(v5, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, local_48, 4) /* likely */;
    } else {
        v12 = (uint64_t)&local_48[3];
        v13 = 3;
        do {
            VCALL(v5, 1)(v5, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    sub_140412b90(v5, &local_44) /* likely */;
    if (!v1) {
        v15 = (struct s_14047f3a0_34 *)a3->f0x288_64;
        if (v15 != NULL) {
            v16 = v15->f0x290_32;
            local_78 = 0;
            local_70 = v16;
            local_6c = v16;
            if (v16 < 1) {
                v17 = NULL;
            } else {
                v17 = (struct s_14047f3a0_35 *)sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                local_78 = (uint64_t)v17;
            }
            if (v16 == 0) {
                v18 = v16;
                goto L_b28;
            }
            memcpy(v17, v15->f0x288_64, (int64_t)v16 << 1) /* likely */;
            v18 = v16;
            goto L_b28;
        }
    }
    local_78 = 0;
    local_70 = 15;
    local_6c = 15;
    v17 = (struct s_14047f3a0_35 *)sub_140324c10(0, 30, 8) /* likely */;
    local_78 = (uint64_t)v17;
    *(uint64_u *)v17 = 0x410056004e0049;
    *(uint64_u *)((void *)v17 + 8) = 0x2000440049004c;
    v17->f0x10_64 = 0x590041004c0050;
    v17->f0x18_32 = 0x520045;
    v17->f0x1c_16 = 0;
    v18 = 15;
L_b28:
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerFloat[%d]: Player: %s Value: %d", (uint64_t)v_fconvert32to64x2((uint64_t)local_60), a2, v18 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0, (double)a4) /* likely */;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
