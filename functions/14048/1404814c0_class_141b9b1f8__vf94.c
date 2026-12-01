/* class_141b9b1f8::vf94 @ 0x1404814c0
 * name: class_141b9b1f8::vf94 (vtable); C name class_141b9b1f8__vf94
 * 676 bytes, 20 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048154f sub_140386110
 *   0x14048158d sub_140386110
 *   0x1404815a4 sub_1404850b0
 *   0x1404815c9 sub_140484f30
 *   0x1404815fe (indirect)
 *   0x140481618 sub_14094ca00
 *   0x14048163f sub_140469720
 *   0x14048164c sub_140486250
 *   0x14048167e sub_140324c10
 *   0x14048169e memcpy (import)
 *   0x1404816c1 sub_140324c10
 *   0x140481734 sub_140396550
 *   0x140481742 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b96f30 u"[%.3f]: PlayerSpawn[%d]: Player: %s Team: %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba0270 g_141ba0270 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 94, introduced)
 * vtable slots:
 *   slot 94 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf94(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140484f30_1; /* likely: accessed elsewhere (types.h) */

struct s_1404814c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_1404814c0_32 * */
    uint64_t f0x288_64; /* struct s_1404814c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404814c0_2) == 656, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1404814c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404814c0_32) == 168, "");

struct s_1404814c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[28];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404814c0_33) == 696, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140469720_0; /* likely: accessed elsewhere (types.h) */

struct s_1404814c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404814c0_34) == 30, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404814c0 class_141b9b1f8__vf94 (676 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf94(struct class_141b9b1f8 *this, uint32_t a2, struct s_1404814c0_2 *a3, struct s_140484f30_1 *a4, uint32_t a5)
{
    bool v1;
    uint16_t v2;
    struct s_1404814c0_32 *v3;
    uint64_t v4, v5, v7;
    struct s_1404814c0_33 *v6, *v10;
    uint32_t v8, v13;
    uint128_t v9;
    int32_t v11;
    struct s_1404814c0_34 *v12;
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
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;

    if (this->f0x60_64 == 0) {
        return;
    }
    local_58 = (uint64_t)&g_141ba0270;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)local_80 = 0;
    v1 = a3 == NULL;
    if (v1) {
        local_40 = 0;
        local_38 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_1404814c0_32 *)a3->f0x280_64;
        if (v3 == NULL) {
            local_40 = a3->f0x90_64;
            local_38 = a3->f0x98_32;
            *(uint64_u *)local_88 = a3->f0x9c_64;
            *(uint32_u *)local_80 = a3->f0xa4_32;
            sub_140386110(local_88);
            v2 = *(uint32_u *)&local_88[4];
        } else {
            local_40 = v3->f0x90_64;
            local_38 = v3->f0x98_32;
            *(uint64_u *)local_88 = v3->f0x9c_64;
            *(uint32_u *)local_80 = v3->f0xa4_32;
            sub_140386110(local_88);
            v2 = *(uint32_u *)&local_88[4];
        }
    }
    local_50 = ((uint32_t)sub_1404850b0(this, a3) << 16) | v2;
    local_4c = (*(uint32_u *)local_88 << 16) | *(uint16_u *)local_80;
    local_48 = (uint32_t)sub_140484f30(this, a4);
    v4 = (uint64_t)this->vt->vf99;
    if (v1) {
        v5 = 0;
    } else {
        v6 = (struct s_1404814c0_33 *)a3->f0x288_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x2b0_64;
        }
    }
    v7 = ((fn_t)v4)(this, v5) /* likely */;
    v8 = a5;
    local_44 = (uint32_t)v7 != -1 ? (uint32_t)v7 : v8;
    v9 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    local_68 = 6;
    local_64 = (uint16_t)a2;
    local_60 = v9;
    local_5c = 28;
    sub_140469720(this->f0x60_64, &local_68);
    sub_140486250(&local_58, this->f0x60_64);
    if (!v1) {
        v10 = (struct s_1404814c0_33 *)a3->f0x288_64;
        if (v10 != NULL) {
            v11 = v10->f0x290_32;
            local_78 = 0;
            local_70 = v11;
            local_6c = v11;
            if (v11 < 1) {
                v12 = NULL;
            } else {
                v12 = (struct s_1404814c0_34 *)sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_78 = (uint64_t)v12;
            }
            if (v11 == 0) {
                v13 = v11;
                goto L_b17;
            }
            memcpy(v12, v10->f0x288_64, (int64_t)v11 << 1) /* likely */;
            v13 = v11;
            goto L_b17;
        }
    }
    local_78 = 0;
    local_70 = 15;
    local_6c = 15;
    v12 = (struct s_1404814c0_34 *)sub_140324c10(0, 30, 8) /* likely */;
    local_78 = (uint64_t)v12;
    *(uint64_u *)v12 = 0x410056004e0049;
    *(uint64_u *)((void *)v12 + 8) = 0x2000440049004c;
    v12->f0x10_64 = 0x590041004c0050;
    v12->f0x18_32 = 0x520045;
    v12->f0x1c_16 = 0;
    v13 = 15;
L_b17:
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerSpawn[%d]: Player: %s Team: %d", (uint64_t)v_fconvert32to64x2((uint64_t)local_60), a2, v13 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0, v8) /* likely */;
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
