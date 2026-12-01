/* sub_1405c04a0 @ 0x1405c04a0
 * 1100 bytes, 55 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c04cf sub_140398300
 *   0x1405c04f4 wcslen (import)
 *   0x1405c0520 sub_140324c10
 *   0x1405c053c memcpy (import)
 *   0x1405c0556 sub_1403a6150
 *   0x1405c0583 sub_14032f7f0
 *   0x1405c0596 sub_140324820
 *   0x1405c05a9 sub_140324820
 *   0x1405c05d1 wcslen (import)
 *   0x1405c05f7 sub_140324c10
 *   0x1405c0613 memcpy (import)
 *   0x1405c062d sub_1403a6150
 *   0x1405c065d sub_14032f7f0
 *   0x1405c0670 sub_140324820
 *   0x1405c0684 sub_140398300
 *   0x1405c06a2 wcslen (import)
 *   0x1405c06cb sub_140324c10
 *   0x1405c06e7 memcpy (import)
 *   0x1405c0701 sub_1403a6150
 *   0x1405c072e sub_14032f7f0
 *   0x1405c0741 sub_140324820
 *   0x1405c0754 sub_140324820
 *   0x1405c0775 wcslen (import)
 *   0x1405c079e sub_140324c10
 *   0x1405c07ba memcpy (import)
 *   0x1405c07d4 sub_1403a6150
 *   0x1405c0801 sub_14032f7f0
 *   0x1405c0814 sub_140324820
 *   0x1405c082c wcslen (import)
 *   0x1405c0855 sub_140324c10
 *   0x1405c0871 memcpy (import)
 *   0x1405c088b sub_1403a6150
 *   0x1405c08b8 sub_14032f7f0
 *   0x1405c08cb sub_140324820
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141b87420 u"USE_SEPARATE_TRANSLUCENCY"
 *   0x141c2a570 u"DOF_FULLRES_MODE"
 *   0x141c2a598 u"USE_IMAGEGRAIN"
 *   0x141c2a5b8 u"USE_TONEMAPPERTYPE"
 *   0x141c2a5e0 u"USE_TEMPORAL_AA"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b83ccc g_141b83ccc addr
 *   0x141b859c8 g_141b859c8 addr
 * interface:
 *   signature: void sub_1405c04a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused, likely), i32 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405c04a0 sub_1405c04a0 (1100 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1405c04a0(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v2, *v7, *v11, *v16, *v20;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    sub_140398300(&local_88, u"%u") /* likely */;
    if (*(uint32_u *)local_80 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)local_88;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v3;
    *(uint32_u *)&local_90[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_98 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"DOF_FULLRES_MODE", 1);
    local_78 = shadow_1;
    local_70 = v4;
    local_98 = 0;
    *(uint32_u *)local_68 = v3;
    *(uint32_u *)&local_68[4] = v3;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, shadow_2, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v5 = local_70;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v6 = local_88;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = a5 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v8;
    *(uint32_u *)&local_90[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_98 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_IMAGEGRAIN", 1);
    local_78 = shadow_1;
    local_70 = v9;
    local_98 = 0;
    *(uint32_u *)local_68 = v8;
    *(uint32_u *)&local_68[4] = v8;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v10 = local_70;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    sub_140398300(&local_88, u"%u", a4) /* likely */;
    if (*(uint32_u *)local_80 == 0) {
        v11 = (void *)&g_141a682c0;
        v12 = 0;
    } else {
        v11 = (void *)local_88;
        if (v11 == NULL) {
            v12 = 0;
        } else if (*(uint16_u *)v11 == 0) {
            v12 = 0;
        } else {
            v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
        }
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v12;
    *(uint32_u *)&local_90[4] = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_98 = v13;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_TONEMAPPERTYPE", 1);
    local_78 = shadow_1;
    local_70 = v13;
    local_98 = 0;
    *(uint32_u *)local_68 = v12;
    *(uint32_u *)&local_68[4] = v12;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v14 = local_70;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v15 = local_88;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = a6 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v16 == 0) {
        v17 = 0;
    } else {
        v17 = (uint32_t)(wcslen(v16) /* likely */ + 1);
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v17;
    *(uint32_u *)&local_90[4] = v17;
    if ((int32_t)v17 < 1) {
        v18 = 0;
    } else {
        v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
        local_98 = v18;
    }
    if ((uint32_t)v17 != 0) {
        memcpy(v18, v16, (int64_t)(int32_t)v17 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_SEPARATE_TRANSLUCENCY", 1);
    local_78 = shadow_1;
    local_70 = v18;
    local_98 = 0;
    *(uint32_u *)local_68 = v17;
    *(uint32_u *)&local_68[4] = v17;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v19 = local_70;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    v20 = a7 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v20 == 0) {
        v21 = 0;
    } else {
        v21 = (uint32_t)(wcslen(v20) /* likely */ + 1);
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v21;
    *(uint32_u *)&local_90[4] = v21;
    if ((int32_t)v21 < 1) {
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
        local_98 = v22;
    }
    if ((uint32_t)v21 != 0) {
        memcpy(v22, v20, (int64_t)(int32_t)v21 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_TEMPORAL_AA", 1);
    local_78 = shadow_1;
    local_70 = v22;
    local_98 = 0;
    *(uint32_u *)local_68 = v21;
    *(uint32_u *)&local_68[4] = v21;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_78, 0);
    *(uint64_u *)local_68 = 0;
    v23 = local_70;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
