/* sub_1405c0130 @ 0x1405c0130
 * 871 bytes, 42 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c0175 wcslen (import)
 *   0x1405c019e sub_140324c10
 *   0x1405c01ba memcpy (import)
 *   0x1405c01d4 sub_1403a6150
 *   0x1405c0201 sub_14032f7f0
 *   0x1405c0214 sub_140324820
 *   0x1405c0234 wcslen (import)
 *   0x1405c025d sub_140324c10
 *   0x1405c0279 memcpy (import)
 *   0x1405c0293 sub_1403a6150
 *   0x1405c02c0 sub_14032f7f0
 *   0x1405c02d3 sub_140324820
 *   0x1405c02e8 sub_140398300
 *   0x1405c0306 wcslen (import)
 *   0x1405c0336 sub_140324c10
 *   0x1405c0352 memcpy (import)
 *   0x1405c036c sub_1403a6150
 *   0x1405c0399 sub_14032f7f0
 *   0x1405c03ac sub_140324820
 *   0x1405c03bf sub_140324820
 *   0x1405c03d7 wcslen (import)
 *   0x1405c0400 sub_140324c10
 *   0x1405c041c memcpy (import)
 *   0x1405c0436 sub_1403a6150
 *   0x1405c0463 sub_14032f7f0
 *   0x1405c0476 sub_140324820
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141c2a7f8 u"MOTION_BLUR"
 *   0x141c2a810 u"USE_DOF_BLUR_BUFFER"
 *   0x141c2a838 u"DOF_HALFRES_MODE"
 *   0x141c2a860 u"USE_SOFTEDGE_MOTIONBLUR"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b83ccc g_141b83ccc addr
 *   0x141b859c8 g_141b859c8 addr
 * interface:
 *   signature: void sub_1405c0130(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405c0130 sub_1405c0130 (871 bytes)
// likely: that there is no result (heuristic)
void sub_1405c0130(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v2, *v6, *v10, *v15;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    v2 = a3 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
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
    sub_1403a6150(&shadow_1, u"MOTION_BLUR", 1);
    local_88 = shadow_1;
    *(uint64_u *)local_80 = v4;
    local_98 = 0;
    *(uint32_u *)local_78 = v3;
    *(uint32_u *)&local_78[4] = v3;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, shadow_2, &local_88, 0);
    *(uint64_u *)local_78 = 0;
    v5 = *(uint64_u *)local_80;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v6 = a4 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v7;
    *(uint32_u *)&local_90[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_98 = v8;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_DOF_BLUR_BUFFER", 1);
    local_88 = shadow_1;
    *(uint64_u *)local_80 = v8;
    local_98 = 0;
    *(uint32_u *)local_78 = v7;
    *(uint32_u *)&local_78[4] = v7;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, shadow_2, &local_88, 0);
    *(uint64_u *)local_78 = 0;
    v9 = *(uint64_u *)local_80;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    sub_140398300(&local_88, u"%u", a5) /* likely */;
    if (*(uint32_u *)local_80 == 0) {
        v10 = (void *)&g_141a682c0;
        v11 = 0;
    } else {
        v10 = (void *)local_88;
        if (v10 == NULL) {
            v11 = 0;
        } else if (*(uint16_u *)v10 == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)(wcslen(v10) /* likely */ + 1);
        }
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v11;
    *(uint32_u *)&local_90[4] = v11;
    if ((int32_t)v11 < 1) {
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_98 = v12;
    }
    if ((uint32_t)v11 != 0) {
        memcpy(v12, v10, (int64_t)(int32_t)v11 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"DOF_HALFRES_MODE", 1);
    local_70 = shadow_1;
    local_68 = v12;
    local_98 = 0;
    *(uint32_u *)local_60 = v11;
    *(uint32_u *)&local_60[4] = v11;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_70, 0);
    *(uint64_u *)local_60 = 0;
    v13 = local_68;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v14 = local_88;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v15 = a6 != 0 ? (void *)&g_141b83ccc : (void *)&g_141b859c8;
    if (*(uint16_u *)v15 == 0) {
        v16 = 0;
    } else {
        v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v16;
    *(uint32_u *)&local_90[4] = v16;
    if ((int32_t)v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_98 = v17;
    }
    if ((uint32_t)v16 != 0) {
        memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"USE_SOFTEDGE_MOTIONBLUR", 1);
    local_70 = shadow_1;
    local_68 = v17;
    local_98 = 0;
    *(uint32_u *)local_60 = v16;
    *(uint32_u *)&local_60[4] = v16;
    *(uint64_u *)local_90 = 0;
    sub_14032f7f0(v1, &a5, &local_70, 0);
    *(uint64_u *)local_60 = 0;
    v18 = local_68;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
