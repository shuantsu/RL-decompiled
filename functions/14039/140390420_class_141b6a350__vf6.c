/* class_141b6a350::vf6 @ 0x140390420
 * name: class_141b6a350::vf6 (vtable); C name class_141b6a350__vf6
 * 588 bytes, 37 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039045a wcslen (import)
 *   0x140390482 sub_140324c10
 *   0x14039049e memcpy (import)
 *   0x1403904d6 sub_140324c10
 *   0x1403904f9 memcpy (import)
 *   0x14039050e sub_140324820
 *   0x14039051e sub_140396720
 *   0x14039053c wcslen (import)
 *   0x14039056c sub_140324c10
 *   0x140390584 memcpy (import)
 *   0x1403905c1 sub_140324c10
 *   0x1403905de memcpy (import)
 *   0x1403905f8 sub_140390060
 *   0x14039060b sub_140324820
 *   0x140390621 sub_140324820
 *   0x140390634 sub_140324820
 *   0x14039064a sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b6a350 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i32@rax class_141b6a350__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x140390420 class_141b6a350__vf6 (588 bytes)
// likely: the result (heuristic)
int32_t class_141b6a350__vf6(struct class_141b6a350 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v4;
    int32_t v7, v8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)&local_98;
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v1;
    *(uint32_u *)&local_90[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_98 = v2;
        v1 = *(uint32_u *)local_90;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
        v1 = *(uint32_u *)local_90;
        v2 = local_98;
    }
    shadow_0 = (uint64_t)&local_98;
    shadow_1 = (uint64_t)&local_78;
    local_78 = 0;
    *(uint32_u *)local_70 = v1;
    *(uint32_u *)&local_70[4] = v1;
    if ((int32_t)v1 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_78 = v3;
        v1 = *(uint32_u *)local_70;
        v2 = local_98;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v3, v2, (int64_t)(int32_t)v1 << 1) /* likely */;
        v2 = local_98;
    }
    local_68 = a3;
    *(uint64_u *)local_90 = 0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_98 = 0;
    }
    sub_140396720(&local_88, a2);
    if (*(uint32_u *)local_80 == 0) {
        v4 = (void *)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = (void *)local_88;
        if (v4 == NULL) {
            v5 = 0;
        } else if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
    }
    local_98 = 0;
    *(uint32_u *)local_90 = v5;
    *(uint32_u *)&local_90[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    local_60 = v6;
    local_98 = 0;
    *(uint32_u *)local_58 = v5;
    *(uint32_u *)&local_58[4] = v5;
    *(uint64_u *)local_90 = 0;
    shadow_0 = (uint64_t)&local_50;
    local_50 = 0;
    v7 = *(uint32_u *)local_70;
    *(uint32_u *)local_48 = v7;
    *(uint32_u *)&local_48[4] = v7;
    if (v7 < 1) {
        v8 = v7;
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_50 = v9;
        v8 = *(uint32_u *)local_48;
    }
    if (v8 != 0) {
        memcpy(v9, local_78, (int64_t)v8 << 1) /* likely */;
    }
    local_40 = local_68;
    sub_140390060((void *)this + 88, shadow_2, &local_60, 0);
    *(uint64_u *)local_48 = 0;
    v10 = local_50;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v11 = local_60;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v12 = local_88;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v13 = local_78;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return 1;
}
