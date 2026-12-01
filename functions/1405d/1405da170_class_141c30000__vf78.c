/* class_141c30000::vf78 @ 0x1405da170
 * name: class_141c30000::vf78 (vtable); C name class_141c30000__vf78
 * 635 bytes, 25 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405da1aa sub_1405f6680
 *   0x1405da1c3 class_141c2fab0::vf78
 *   0x1405da1fa sub_1403378d0
 *   0x1405da260 sub_14073dc20
 *   0x1405da295 sub_1403a9c70
 *   0x1405da2ab (indirect)
 *   0x1405da2cc sub_1403a9c70
 *   0x1405da2e2 (indirect)
 *   0x1405da314 _wcsicmp (import)
 *   0x1405da358 sub_140324c10
 *   0x1405da37f memcpy (import)
 *   0x1405da39b sub_1403a9c70
 *   0x1405da3ae (indirect)
 *   0x1405da3c0 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c2b688 g_141c2b688 arg
 *   0x1424fc368 g_1424fc368 read 8
 *   0x1424fc6c0 g_1424fc6c0 read 8
 *   0x1424fc720 g_1424fc720 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c30000 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c30000 vtable_141c30000 [code]
 * interface:
 *   signature: i64@rax class_141c30000__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f6680_2; /* likely: accessed elsewhere (types.h) */

struct s_1405da170_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da170_2) == 12, "");

struct s_140738050_2; /* likely: accessed elsewhere (types.h) */

struct class_141c30000; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xc0_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405da170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da170_32) == 168, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1405da170_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    uint64_t f0x288_64; /* struct s_1405da170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da170_33) == 656, "");

struct s_1405da170_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da170_34) == 8, "");

// 0x1405da170 class_141c30000__vf78 (635 bytes)
// likely: the result (heuristic)
uint64_t class_141c30000__vf78(struct class_141c30000 *this, struct s_140738050_2 *a2, struct s_1405da170_2 *a3, struct s_1405f6680_2 *a4)
{
    uint64_t v1, v6, v7, v8, v13, v15, v16, v17;
    struct s_1403378d0_0 *v2;
    struct s_1405da170_32 *v3;
    uint32_t v4, v14;
    struct s_1405da170_33 *v5;
    struct s_1405da170_34 *v9;
    int32_t v10, v12;
    bool v11;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xa8_64 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1405f6680(__noarg, a2, a4) != 0) {
        return 0;
    }
    v1 = class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1403378d0_0 *)this->f0xa0_64;
    if (v2 == NULL) {
        return v1;
    }
    if (a3 == NULL) {
        v3 = (struct s_1405da170_32 *)sub_1403378d0(v2, 0);
        local_38 = v3->f0x9c_64;
        v4 = v3->f0xa4_32;
    } else {
        local_38 = a3->f0x0_64;
        v4 = a3->f0x8_32;
    }
    local_30 = v4;
    *(uint64_u *)shadow_0 = 0;
    v5 = (struct s_1405da170_33 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, this->f0xa0_64, 0, a2, &local_38, 0, 0, 0, 0, 0, 0, 0);
    if (v5 == NULL) {
        return v1;
    }
    *(uint32_u *)shadow_0 = this->f0xc0_32;
    v6 = *(uint64_u *)(v5->f0x0_64 + 536);
    ((fn_t)v6)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fc720, 0), shadow_0, 0) /* likely */;
    *(uint64_u *)shadow_0 = v1;
    v7 = *(uint64_u *)(v5->f0x0_64 + 536);
    ((fn_t)v7)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fc368, 0), shadow_0, 0) /* likely */;
    if (v5->f0x288_64 == 0) {
        return v1;
    }
    if (this->f0xb8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = this->f0xb0_64;
    }
    if ((uint32_t)_wcsicmp(v8, &g_141c2b688) /* likely */ == 0) {
        return v1;
    }
    v9 = (struct s_1405da170_34 *)v5->f0x288_64;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 != &this->f0xb0_64) {
        v10 = this->f0xb8_32;
        *(uint32_u *)&local_20[4] = v10;
        *(uint32_u *)local_20 = v10;
        if (v10 < 1) {
            v11 = v10 == 0;
            v12 = v10;
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_28 = v13;
            v14 = *(uint32_u *)local_20;
            v11 = v14 == 0;
            v12 = v14;
        }
        if (!v11) {
            if (this->f0xb8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = this->f0xb0_64;
            }
            memcpy(v13, v15, (int64_t)v12 << 1) /* likely */;
        }
    }
    v16 = *(uint64_u *)(v9->f0x0_64 + 536);
    ((fn_t)v16)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fc6c0, 0), &local_28, 0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v17 = local_28;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return v1;
}
