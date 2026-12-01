/* class_141b9b1f8::vf95 @ 0x140480400
 * name: class_141b9b1f8::vf95 (vtable); C name class_141b9b1f8__vf95
 * 634 bytes, 18 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048048f sub_140386110
 *   0x1404804cd sub_140386110
 *   0x1404804e4 sub_1404850b0
 *   0x140480511 sub_14094ca00
 *   0x140480538 sub_140469720
 *   0x140480545 sub_140485f40
 *   0x14048057e sub_140324c10
 *   0x14048059e memcpy (import)
 *   0x1404805c1 sub_140324c10
 *   0x14048062f sub_140396550
 *   0x14048063d sub_140324820
 *   0x140480654 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b96e30 u"[%.3f]: PlayerLogin[%d]: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba0298 g_141ba0298 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf95(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140480400_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_140480400_32 * */
    uint64_t f0x288_64; /* struct s_140480400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480400_2) == 656, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140480400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480400_32) == 168, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140469720_0; /* likely: accessed elsewhere (types.h) */

struct s_140480400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480400_33) == 660, "");

struct s_140480400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480400_34) == 30, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140480400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480400_35) == 64, "");

// 0x140480400 class_141b9b1f8__vf95 (634 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf95(struct class_141b9b1f8 *this, uint32_t a2, struct s_140480400_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    bool v1;
    uint16_t v2;
    struct s_140480400_32 *v3;
    uint128_t v4;
    struct s_140480400_33 *v5;
    int32_t v6;
    struct s_140480400_34 *v7;
    uint32_t v8;
    struct s_140480400_35 *v9;
    uint64_t v10;
    uint8_t local_68[8];
    uint8_t local_60[4];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;

    if (this->f0x60_64 != 0) {
        local_38 = (uint64_t)&g_141ba0298;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)local_60 = 0;
        v1 = a3 == NULL;
        if (v1) {
            local_28 = 0;
            local_20 = 0;
            v2 = 0;
        } else {
            v3 = (struct s_140480400_32 *)a3->f0x280_64;
            if (v3 == NULL) {
                local_28 = a3->f0x90_64;
                local_20 = a3->f0x98_32;
                *(uint64_u *)local_68 = a3->f0x9c_64;
                *(uint32_u *)local_60 = a3->f0xa4_32;
                sub_140386110(local_68);
                v2 = *(uint32_u *)&local_68[4];
            } else {
                local_28 = v3->f0x90_64;
                local_20 = v3->f0x98_32;
                *(uint64_u *)local_68 = v3->f0x9c_64;
                *(uint32_u *)local_60 = v3->f0xa4_32;
                sub_140386110(local_68);
                v2 = *(uint32_u *)&local_68[4];
            }
        }
        local_30 = ((uint32_t)sub_1404850b0(this, a3) << 16) | v2;
        local_2c = (*(uint32_u *)local_68 << 16) | *(uint16_u *)local_60;
        local_1c = a6;
        v4 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        local_48 = 7;
        local_44 = (uint16_t)a2;
        local_40 = v4;
        local_3c = 21;
        sub_140469720(this->f0x60_64, &local_48);
        sub_140485f40(&local_38, this->f0x60_64);
        if (!v1) {
            v5 = (struct s_140480400_33 *)a3->f0x288_64;
            if (v5 != NULL) {
                v6 = v5->f0x290_32;
                local_58 = 0;
                local_50 = v6;
                local_4c = v6;
                if (v6 < 1) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_140480400_34 *)sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                    local_58 = (uint64_t)v7;
                }
                if (v6 == 0) {
                    v8 = v6;
                    goto L_b13;
                }
                memcpy(v7, v5->f0x288_64, (int64_t)v6 << 1) /* likely */;
                v8 = v6;
                goto L_b13;
            }
        }
        local_58 = 0;
        local_50 = 15;
        local_4c = 15;
        v7 = (struct s_140480400_34 *)sub_140324c10(0, 30, 8) /* likely */;
        local_58 = (uint64_t)v7;
        *(uint64_u *)v7 = 0x410056004e0049;
        *(uint64_u *)((void *)v7 + 8) = 0x2000440049004c;
        v7->f0x10_64 = 0x590041004c0050;
        v7->f0x18_32 = 0x520045;
        v7->f0x1c_16 = 0;
        v8 = 15;
    L_b13:
        sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerLogin[%d]: %s", (uint64_t)v_fconvert32to64x2((uint64_t)local_40), a2, v8 != 0 ? (uint64_t)v7 : (uint64_t)&g_141a682c0) /* likely */;
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
    }
    v9 = (struct s_140480400_35 *)a5;
    v9->f0x38_64 = 0;
    v10 = v9->f0x30_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        v9->f0x30_64 = 0;
    }
    return;
}
