/* class_141b9b1f8::vf96 @ 0x14047dcc0
 * name: class_141b9b1f8::vf96 (vtable); C name class_141b9b1f8__vf96
 * 519 bytes, 17 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047dd18 sub_14094d1d0
 *   0x14047dd7b sub_140386110
 *   0x14047dd89 sub_1404850b0
 *   0x14047ddbf sub_1402d7bd0
 *   0x14047dde3 sub_140324c10
 *   0x14047de25 sub_14094ca00
 *   0x14047de55 sub_140469720
 *   0x14047de62 sub_14046a9a0
 *   0x14047de90 sub_140396550
 *   0x14047dea3 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97230 u"[%.3f]: PlayerLocationPoll[%d]: %d players"
 * globals:
 *   0x141ba02c0 g_141ba02c0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14047dcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14047dcc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047dcc0_32) == 1608, "");

struct s_14047dcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14047dcc0_34 * */
    uint64_t f0x288_64;
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64; /* struct s_14047dcc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047dcc0_33) == 672, "");

struct s_14047dcc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047dcc0_34) == 168, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140469720_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047dcc0 class_141b9b1f8__vf96 (519 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf96(struct class_141b9b1f8 *this, uint32_t a2)
{
    struct s_14047dcc0_33 *v1;
    struct s_14047dcc0_34 *v2;
    uint32_t v3;
    uint16_t v4;
    int32_t v5, v6, v7, v11;
    void *v8, *v10;
    uint64_t v9, v13;
    uint128_t v12;
    uint8_t local_58[8];
    uint8_t local_50[4];
    uint8_t local_48[16];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    if (this->f0x60_64 == 0) {
        return;
    }
    local_30 = (uint64_t)&g_141ba02c0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)local_50 = 0;
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v1 != NULL) {
        if (v1->f0x288_64 == 0) goto continue_b11;
        v2 = (struct s_14047dcc0_34 *)v1->f0x280_64;
        if (v2 == NULL) goto continue_b11;
        *(uint64_u *)&local_48[8] = v2->f0x90_64;
        v3 = v2->f0x98_32;
        *(uint64_u *)local_58 = v2->f0x9c_64;
        *(uint32_u *)local_50 = v2->f0xa4_32;
        sub_140386110(local_58);
        v4 = *(uint32_u *)&local_58[4];
        *(uint32_u *)local_48 = ((uint32_t)sub_1404850b0(this, v1) << 16) | v4;
        *(uint32_u *)&local_48[4] = (*(uint32_u *)local_58 << 16) | *(uint16_u *)local_50;
        v5 = *(uint32_u *)local_20;
        v6 = v5 + 1;
        *(uint32_u *)local_20 = v6;
        v7 = *(uint32_u *)&local_20[4];
        if (v6 <= v7) {
            v8 = (void *)local_28;
        } else {
            v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 20);
            *(uint32_u *)&local_20[4] = v9;
            v8 = (void *)local_28;
            if (v8 != NULL || (int32_t)v9 >= 1) {
                v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 * 5) << 2, 8) /* likely */;
                local_28 = (uint64_t)v8;
            }
        }
        v10 = v8 + (int64_t)v5 * 20;
        *(uint128_u *)v10 = *(uint128_u *)local_48;
        *(uint32_u *)(v10 + 16) = v3;
    continue_b11:
        v1 = (struct s_14047dcc0_33 *)v1->f0x298_64;
    }
    v11 = *(uint32_u *)local_20;
    if (v11 >= 1) {
        v12 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        *(uint32_u *)local_48 = 8;
        *(uint32_u *)&local_48[4] = (uint16_t)a2;
        *(uint32_u *)&local_48[8] = v12;
        *(uint32_u *)&local_48[12] = ((uint64_t)(*(uint32_u *)local_20 * 5) << 2) + 4;
        sub_140469720(this->f0x60_64, local_48);
        sub_14046a9a0(this->f0x60_64, &local_28);
        sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"[%.3f]: PlayerLocationPoll[%d]: %d players", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_48[8]), a2, v11) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
