/* sub_140958650 @ 0x140958650
 * 695 bytes, 36 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409586b7 sub_140959a90
 *   0x1409586de sub_140396550
 *   0x1409586f1 sub_140324820
 *   0x140958702 sub_1406e9340
 *   0x14095872c sub_1402d2f70
 *   0x140958747 sub_1402d7bd0
 *   0x140958765 sub_140324c10
 *   0x1409587d3 (indirect)
 *   0x1409587f8 wcslen (import)
 *   0x14095881e sub_140324c10
 *   0x14095883a memcpy (import)
 *   0x140958855 sub_14031dd10
 *   0x140958868 sub_140324820
 *   0x14095887b sub_140324820
 *   0x14095888c sub_140324820
 *   0x1409588c8 sub_14031dd10
 *   0x1409588e9 sub_140396550
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cecbc0 u"LoadMap: %s: issuing load request for shared gametype resour..."
 *   0x141cecc50 u"Called StartLoadingDestination() when not ready! bTransition..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140958650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409484c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140958650_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958650_0) == 124, "");

struct s_140958650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958650_32) == 1108, "");

struct s_140958650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958650_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e1bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d2f70_1; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x140958650 sub_140958650 (695 bytes)
// likely: that there is no result (heuristic)
void sub_140958650(struct s_140958650_0 *a1)
{
    uint32_t v1, v8, v15;
    struct s_1402d2f70_1 *v2;
    void *v3, *v11, *v13, *v14, *v17;
    struct s_140958650_33 *v4;
    uint64_t v5, v6, v12, v18, v19, v20, v21;
    int32_t v7, v9, v10;
    struct class_141b6a350 *v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_32;
    if (v1 == 0 || a1->f0x78_32 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Called StartLoadingDestination() when not ready! bTransitionInProgress: %u bSwitchedToDefaultMap: %u", v1, a1->f0x78_32) /* likely */;
    } else {
        if (*(uint32_u *)&g_1423c1778 == 0) {
            v2 = (void *)a1 + 48;
        } else {
            if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40000000) != 0) {
                v3 = (void *)a1 + 8;
                v4 = (struct s_140958650_33 *)sub_140959a90(v3, &local_58, 0);
                if (v4->f0x8_32 == 0) {
                    v5 = (uint64_t)&g_141a682c0;
                } else {
                    v5 = v4->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"LoadMap: %s: issuing load request for shared gametype resources", v5) /* likely */;
                *(uint64_u *)local_50 = 0;
                v6 = local_58;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                }
                sub_1406e9340(*(uint64_u *)&g_1424fb810, v3);
            }
            v2 = (void *)a1 + 48;
            v7 = a1->f0x38_32;
            v8 = (int32_t)-(int32_t)(v7 != 0) + 5;
            sub_1402d2f70(&local_58, v2, v8);
            v9 = *(uint32_u *)local_50 + v8;
            *(uint32_u *)local_50 = v9;
            v10 = *(uint32_u *)&local_50[4];
            if (v9 <= v10) {
                v11 = (void *)local_58;
            } else {
                v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
                *(uint32_u *)&local_50[4] = v12;
                v11 = (void *)local_58;
                if (v11 != NULL || (int32_t)v12 >= 1) {
                    v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_58 = (uint64_t)v11;
                }
            }
            v13 = v11 + ((int64_t)(v7 == 0 ? v7 : v7 - 1) << 1);
            *(uint64_u *)v13 = 0x43004f004c005f;
            *(uint16_u *)(v13 + 8) = 0;
            v14 = (void *)local_58;
            local_38 = (uint64_t)v14;
            v15 = *(uint32_u *)local_50;
            local_30 = v15;
            local_2c = *(uint32_u *)&local_50[4];
            local_48 = 0;
            local_40 = 0;
            v16 = *(ptr_u *)&g_1423e7a08;
            if ((uint32_t)v16->vt->vf2(v16, v15 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, 0, &local_48, 0) /* likely */ != 0) {
                shadow_0 = 0;
                if (v15 == 0) {
                    v17 = (void *)&g_141a682c0;
                    v18 = 0;
                } else if (v14 == NULL) {
                    v17 = v14;
                    v18 = 0;
                } else if (*(uint16_u *)v14 == 0) {
                    v17 = v14;
                    v18 = 0;
                } else {
                    v18 = (uint32_t)wcslen(v14) /* likely */ + 1;
                    v17 = v14;
                }
                local_58 = 0;
                *(uint32_u *)local_50 = v18;
                *(uint32_u *)&local_50[4] = v18;
                if ((int32_t)v18 < 1) {
                    v19 = 0;
                } else {
                    v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_58 = v19;
                    v18 = *(uint32_u *)local_50;
                }
                if ((uint32_t)v18 != 0) {
                    memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
                }
                sub_14031dd10(&local_58, 0, 0, 0, shadow_0);
                *(uint64_u *)local_50 = 0;
                v20 = local_58;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
            }
            local_40 = 0;
            v21 = local_48;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_48 = 0;
            }
            if (v14 != NULL) {
                sub_140324820(v14) /* likely */;
            }
        }
        shadow_0 = 0;
        sub_14031dd10(v2, sub_140957100, a1, (a1->f0x74_32 | a1->f0x70_32 | a1->f0x6c_32 | a1->f0x68_32) == 0 ? 0 : (uint64_t)&a1->f0x68_32, 0);
    }
    return;
}
