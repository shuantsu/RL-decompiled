/* sub_1406e93b0 @ 0x1406e93b0
 * 709 bytes, 28 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e93da sub_1403ab830
 *   0x1406e9406 sub_1402d2f70
 *   0x1406e9421 sub_1402d7bd0
 *   0x1406e943f sub_140324c10
 *   0x1406e949f sub_1402d2f70
 *   0x1406e94ba sub_1402d7bd0
 *   0x1406e94d8 sub_140324c10
 *   0x1406e9513 sub_1402d4340
 *   0x1406e9521 sub_140324820
 *   0x1406e952f sub_140324820
 *   0x1406e9567 (indirect)
 *   0x1406e9587 sub_1403963c0
 *   0x1406e95a4 sub_14031dd10
 *   0x1406e95d5 (indirect)
 *   0x1406e95f6 sub_1403963c0
 *   0x1406e9615 sub_14031dd10
 *   0x1406e9628 sub_140324820
 *   0x1406e963e sub_140324820
 *   0x1406e9654 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c767e8 u"Issuing preload for %s"
 *   0x141c76818 u"Issuing preload for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_1406e93b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1bf0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1406e93b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e93b0_1) == 12, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e93b0 sub_1406e93b0 (709 bytes)
// likely: that there is no result (heuristic)
void sub_1406e93b0(void *a1, struct s_1406e93b0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v6, *v8, *v14, *v19;
    int32_t v2, v4, v5, v10, v12, v13;
    uint32_t v3, v11;
    uint64_t v7, v9, v15, v16, v20, v21, v22, v23;
    struct class_141b6a350 *v17;
    struct class_141b6a350 *v18;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)sub_1403ab830();
    v2 = a2->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 5;
    sub_1402d2f70(&local_98, a2, v3);
    v4 = local_90 + v3;
    local_90 = v4;
    v5 = local_8c;
    if (v4 <= v5) {
        v6 = (void *)local_98;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_8c = v7;
        v6 = (void *)local_98;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_98 = (uint64_t)v6;
        }
    }
    v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
    *(uint64_u *)v8 = 0x43004f004c005f;
    *(uint16_u *)(v8 + 8) = 0;
    v9 = local_98;
    local_58 = v9;
    v10 = local_90;
    local_50 = v10;
    local_4c = local_8c;
    v11 = (int32_t)-(int32_t)(v10 != 0) + 2;
    sub_1402d2f70(&local_98, &local_58, v11);
    v12 = local_90 + v11;
    local_90 = v12;
    v13 = local_8c;
    if (v12 <= v13) {
        v14 = (void *)local_98;
    } else {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
        local_8c = v15;
        v14 = (void *)local_98;
        if (v14 != NULL || (int32_t)v15 >= 1) {
            v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 1), 8) /* likely */;
            local_98 = (uint64_t)v14;
        }
    }
    *(uint32_u *)(v14 + ((int64_t)(v10 == 0 ? v10 : v10 - 1) << 1)) = 95;
    v16 = local_98;
    local_48 = v16;
    local_40 = local_90;
    local_3c = local_8c;
    sub_1402d4340(&local_48, &local_68, v1);
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v17 = *(ptr_u *)&g_1423e7a08;
    if ((uint32_t)v17->vt->vf2(v17, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, &local_78, 0) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Issuing preload for %s", *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
        shadow_1 = 0;
        sub_14031dd10(&local_78, a4, a1, 0, 0);
    }
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v18 = *(ptr_u *)&g_1423e7a08;
    v19 = (void *)(uint64_t)v18->vt;
    if (a2->f0x8_32 == 0) {
        v20 = (uint64_t)&g_141a682c0;
    } else {
        v20 = a2->f0x0_64;
    }
    if ((uint32_t)((struct class_141b6a350_vtbl *)v19)->vf2(v18, v20, 0, &local_88, 0) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Issuing preload for %s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        shadow_1 = 0;
        sub_14031dd10(&local_88, shadow_2, a1, 0, 0);
    }
    *(uint64_u *)local_80 = 0;
    v21 = local_88;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v22 = local_78;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v23 = local_68;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
