/* class_141e41fb8::vf84 @ 0x140dc6900
 * name: class_141e41fb8::vf84 (vtable); C name class_141e41fb8__vf84
 * 753 bytes, 31 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc6944 sub_140324c10
 *   0x140dc698a sub_1402ef3a0
 *   0x140dc699e sub_140555620
 *   0x140dc69b4 wcslen (import)
 *   0x140dc69e0 sub_140324c10
 *   0x140dc69ff memcpy (import)
 *   0x140dc6a53 sub_140396190
 *   0x140dc6a65 sub_140377160
 *   0x140dc6a7c sub_140398300
 *   0x140dc6a8f sub_140324820
 *   0x140dc6ae0 sub_140324c10
 *   0x140dc6aff memcpy (import)
 *   0x140dc6b21 _wcsicmp (import)
 *   0x140dc6b38 sub_140324820
 *   0x140dc6b6f sub_140324820
 *   0x140dc6b80 sub_140324820
 *   0x140dc6b97 sub_140324820
 *   0x140dc6ba9 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e41a78 u"GameName"
 *   0x141e41a90 u"URL"
 *   0x141e41a98 u"UnrealEd"
 *   0x141e41ab0 "PlayInEditor_RHI_F"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 * class: class_141e41fb8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: i64@rax class_141e41fb8__vf84()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc6900_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6900_32) == 6, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140dc6900_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6900_33) == 8, "");

struct s_140dc6900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6900_34) == 220, "");

// 0x140dc6900 class_141e41fb8__vf84 (753 bytes)
// likely: the result (heuristic)
uint64_t class_141e41fb8__vf84(void)
{
    struct s_140dc6900_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v18, v19, v20;
    int32_t v9, v11, v17;
    struct s_140dc6900_34 *v10;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    local_48 = 0;
    local_40 = 3;
    local_3c = 3;
    v1 = (struct s_140dc6900_32 *)sub_140324c10(0, 6, 8) /* likely */;
    local_48 = (uint64_t)v1;
    v1->f0x0_32 = 0x340036;
    v1->f0x4_16 = 0;
    sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_68, u"URL", u"GameName", &g_1423b9700);
    v2 = (void *)sub_140555620(*(uint32_u *)&g_1422c2a40, 1, 1);
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2, 1) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v3;
    local_2c = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_38 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v6 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    sub_140398300(&local_78, sub_140377160(*(uint64_u *)sub_140396190(&local_58, "PlayInEditor_RHI_F", u"UnrealEd", 0)), v6, v1, (uint32_t)v3 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (*(int32_u *)&g_142510818 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + *(uint64_u *)&g_142510810);
            v11 = v10->f0xd8_32;
            local_58 = 0;
            *(uint32_u *)local_50 = v11;
            *(uint32_u *)&local_50[4] = v11;
            if (v11 < 1) {
                v12 = 0;
                v13 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                v13 = v12;
            }
            if (v11 != 0) {
                memcpy(v12, v10->f0xd0_64, (int64_t)v11 << 1) /* likely */;
            }
            v14 = _wcsicmp(v11 != 0 ? v12 : (uint64_t)&g_141a682c0, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_58 = 0;
            }
            if ((uint32_t)v14 == 0) {
                v15 = *(uint64_u *)(*(uint64_u *)&g_142510810 + ((int64_t)v9 << 3));
                v16 = v15 == 0 ? 0 : v15 + 8;
                goto L_b21;
            }
            v17 = v9 + 1;
            v8 = v8 + 8;
            v9 = v17;
        } while (v9 < *(int32_u *)&g_142510818);
    }
    v16 = 0;
L_b21:
    *(uint64_u *)local_70 = 0;
    v18 = local_78;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_78 = 0;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v19 = local_68;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_68 = 0;
    }
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return v16;
}
