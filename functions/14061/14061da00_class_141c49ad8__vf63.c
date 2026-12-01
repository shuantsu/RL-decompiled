/* class_141c49ad8::vf63 @ 0x14061da00
 * name: class_141c49ad8::vf63 (vtable); C name class_141c49ad8__vf63
 * 734 bytes, 34 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061da3b GetOutermost
 *   0x14061da64 sub_140324c10
 *   0x14061da85 memcpy (import)
 *   0x14061da96 sub_1403ad960
 *   0x14061dac2 (indirect)
 *   0x14061dad3 sub_140324820
 *   0x14061db06 sub_140324c10
 *   0x14061db3f sub_1403a4e40
 *   0x14061dbdb sub_140324c10
 *   0x14061dc01 sub_140324e20
 *   0x14061dc33 sub_1403963c0
 *   0x14061dc5c sub_140395700
 *   0x14061dc6a sub_140324820
 *   0x14061dc83 sub_140324820
 *   0x14061dcbd sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * class: class_141c49ad8 (slot 63, overrides sub_1402d9d50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 63 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 63 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i32@rax class_141c49ad8__vf63(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x470_32 */

struct s_14061da00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061da00_32) == 24, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_14061da00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061da00_33) == 18, "");

struct s_14061da00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061da00_34) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14061da00 class_141c49ad8__vf63 (734 bytes)
// likely: the result (heuristic)
int32_t class_141c49ad8__vf63(struct class_141c49ad8 *this)
{
    uint64_t v1, v4, v6, v7, v9, v12, v14, v20;
    struct s_1403ad810_0 *v2;
    uint32_t v3, v8, v13, v19, v24;
    int32_t v5, v16, v17, v21, v22, v23;
    struct s_14061da00_33 *v10;
    bool v11;
    int64_t v15;
    struct s_14061da00_34 *v18;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
    v2 = (struct s_1403ad810_0 *)GetOutermost(this);
    if (v2 != NULL) {
        sub_1403ad960(v2, &local_58, 0);
        v3 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_58 = v4;
        v5 = *(uint32_u *)local_50;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_50;
        }
    }
    v6 = ((fn_t)v1)(*(uint64_u *)&g_1423e7a08, v3 != 0 ? local_58 : (uint64_t)&g_141a682c0, 0, &local_68, 0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if ((uint32_t)v6 == 0) {
        v8 = 0;
        v9 = local_68;
    } else {
        local_48 = 0;
        local_40 = 9;
        local_3c = 9;
        v10 = (struct s_14061da00_33 *)sub_140324c10(0, 18, 8) /* likely */;
        local_48 = (uint64_t)v10;
        *(uint64_u *)v10 = 0x75006f0053005c;
        *(uint64_u *)((void *)v10 + 8) = 0x5c00730064006e;
        v10->f0x10_16 = 0;
        v11 = v10 == NULL;
        if (v11) {
            v8 = 0;
            v9 = local_68;
        } else {
            v12 = sub_1403a4e40(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, v10);
            if (v12 == 0) {
                v8 = 0;
                v9 = local_68;
            } else {
                v9 = local_68;
                v13 = *(uint32_u *)local_60;
                v14 = v13 != 0 ? v9 : (uint64_t)&g_141a682c0;
                v15 = v12 - v14;
                if ((int32_t)(uint32_t)((uint64_t)v15 >> 1) < 0) {
                    v8 = 0;
                } else {
                    v16 = (v15 >> 1) + 8;
                    v17 = v13 == 0 ? 0 : v13 - 1;
                    if (v16 < 0 || v16 > v17) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v16, 4, v14, v17) /* likely */;
                        local_58 = 0;
                        *(uint64_u *)local_50 = 0;
                        v18 = NULL;
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v21 = v17 - v16;
                        v22 = v21 < 4 ? v21 : 4;
                        shadow_2 = v14;
                        v23 = v22 == 0 ? 0 : v22 + 1;
                        local_58 = 0;
                        *(uint32_u *)local_50 = v23;
                        *(uint32_u *)&local_50[4] = v23;
                        shadow_1 = 0;
                        if (v23 < 1) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_14061da00_34 *)sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                            local_58 = (uint64_t)v18;
                            shadow_1 = (uint64_t)v18;
                            v14 = shadow_2;
                        }
                        if (v23 != 0) {
                            sub_140324e20(v18, v14 + ((int64_t)v16 << 1), (uint32_t)v23) /* likely */;
                        }
                        v19 = v23;
                        v20 = shadow_1;
                    }
                    if (v18->f0x6_16 != 92) {
                        v8 = 0;
                    } else {
                        v18->f0x6_16 = 0;
                        v8 = (int32_t)sub_140395700(v19 != 0 ? v20 : (uint64_t)&g_141a682c0) /* likely */ > -1;
                    }
                    sub_140324820(v18) /* likely */;
                    this = (struct class_141c49ad8 *)shadow_0;
                    v9 = local_68;
                }
            }
        }
        if (!v11) {
            sub_140324820(v10) /* likely */;
            v9 = local_68;
        }
    }
    if ((this->f0x10_32 >> 19) & 1 || (int32_t)this->f0x470_32 > 0 || v8 != 0) {
        v24 = 1;
    } else {
        v24 = 0;
    }
    *(uint64_u *)local_60 = 0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return v24;
}
