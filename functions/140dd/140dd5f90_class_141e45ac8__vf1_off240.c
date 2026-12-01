/* class_141e45ac8::vf1_off240 @ 0x140dd5f90
 * name: class_141e45ac8::vf1_off240 (vtable); C name class_141e45ac8__vf1_off240
 * 759 bytes, 46 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd5fca sub_1403e4270
 *   0x140dd5feb sub_1403e2b20
 *   0x140dd600e sub_1403974b0
 *   0x140dd6028 sub_140312940
 *   0x140dd6054 _wcsicmp (import)
 *   0x140dd6077 sub_140324820
 *   0x140dd60b2 sub_140324c10
 *   0x140dd60e1 memcpy (import)
 *   0x140dd60f4 sub_1403963c0
 *   0x140dd612b sub_1403963c0
 *   0x140dd6161 sub_140324c10
 *   0x140dd617c memcpy (import)
 *   0x140dd618e sub_14054b290
 *   0x140dd619d sub_1402d3fe0
 *   0x140dd61c5 sub_1403a9c70
 *   0x140dd61da (indirect)
 *   0x140dd6202 sub_140324820
 *   0x140dd6222 sub_140324820
 *   0x140dd6238 sub_140324820
 *   0x140dd624e sub_140324820
 *   0x140dd6264 sub_140324820
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e45078 u"\r\n"
 *   0x141e45080 "error"
 *   0x141e45090 u"Failed to read response from external Facebook Auth process ..."
 *   0x141e45158 u"    %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e45168 g_141e45168 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510da0 g_142510da0 read 8
 * class: class_141e45ac8 (slot 1 of its table at +0xf0, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e45d60 vtable_141e45d60 [code]
 * interface:
 *   signature: void class_141e45ac8__vf1_off240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd5f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5f90_32) == 12, "");

struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140dd5f90 class_141e45ac8__vf1_off240 (759 bytes)
// likely: that there is no result (heuristic)
void class_141e45ac8__vf1_off240(struct class_141c070c0 *this)
{
    void *v1, *v8, *v20, *v22;
    uint8_t v2, v3;
    struct s_140dd5f90_32 *v4;
    uint64_t v5, v6, v7, v9, v11, v14, v15, v17, v18, v21, v23, v26, v27, v28, v29, v30, v31, v32, v33;
    int32_t v10, v12, v16, v19, v24, v25;
    uint32_t v13;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_58;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)this + 8;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    if ((uint32_t)sub_1403e4270() != 0) {
        return;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    sub_1403e2b20(&local_88);
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    sub_1403974b0(&local_88, &local_98, u"\r\n", 1);
    if (*(uint32_u *)local_90 == 0) {
        v2 = 0;
        v3 = 1;
    } else {
        v4 = (struct s_140dd5f90_32 *)local_98;
        sub_140312940(&local_78, "error");
        v5 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        if (v4->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v4->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v6, v5) /* likely */ == 0) {
            v2 = 1;
            v3 = 1;
        } else {
            v2 = 1;
            v3 = 0;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_70 = 0;
        v7 = local_78;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    if (v3 == 0) {
        sub_1402d3fe0((void *)this - 32, local_98);
        local_68 = local_68 | 1;
        v8 = (void *)this - 240;
        v9 = *(uint64_u *)(*(uint64_u *)v8 + 536);
        ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_142510da0, 0), 0, 0) /* likely */;
    } else {
        local_68 = local_68 & 0xfffffffe;
        local_58 = 3;
        v10 = *(uint32_u *)local_80;
        *(uint32_u *)&local_40[4] = v10;
        *(uint32_u *)local_40 = v10;
        v11 = local_48;
        if (v11 == 0) {
            if (v10 < 1) {
                v12 = v10;
                v13 = v10;
                v14 = 0;
                goto L_b16;
            }
        }
        v14 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
        local_48 = v14;
        v12 = *(uint32_u *)local_40;
        v13 = *(uint32_u *)local_80;
    L_b16:
        if (v12 != 0) {
            memcpy(v14, v13 != 0 ? local_88 : (uint64_t)&g_141a682c0, (int64_t)v12 << 1) /* likely */;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to read response from external Facebook Auth process (passed via clipboard). Returned data:") /* likely */;
        if (*(int32_u *)local_90 >= 1) {
            v15 = 0;
            v16 = 0;
            do {
                v17 = v15 + local_98;
                if (*(uint32_u *)(v17 + 8) == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = *(uint64_u *)v17;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"    %s", v18) /* likely */;
                v19 = v16 + 1;
                v15 = v15 + 16;
                v16 = v19;
            } while (v16 < *(int32_u *)local_90);
        }
        v20 = (void *)this - 32;
        v21 = *(uint64_u *)v20;
        if (v21 != (uint64_t)&g_141e45168) {
            v22 = (void *)this - 24;
            *(uint64_u *)v22 = 0;
            if (v21 != 0) {
                v23 = sub_140324c10(v21, 0, 8) /* likely */;
                *(uint64_u *)v20 = v23;
            } else {
                v23 = 0;
            }
            v24 = *(uint32_u *)v22;
            if (v24 != 0) {
                memcpy(v23, &g_141e45168, (int64_t)v24 << 1) /* likely */;
            }
        }
        sub_14054b290((void *)this - 240, 0, &local_68) /* likely */;
    }
    *(uint64_u *)v1 = 0;
    v25 = *(uint32_u *)local_90;
    if (v25 >= 1) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = local_98 + v26;
            *(uint64_u *)(v28 + 8) = 0;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v26 = v26 + 16;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v30 = local_98;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v31 = local_88;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_88 = 0;
    }
    local_30 = 0;
    v32 = local_38;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v33 = local_48;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
