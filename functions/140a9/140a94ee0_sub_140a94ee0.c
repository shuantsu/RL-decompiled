/* sub_140a94ee0 @ 0x140a94ee0
 * 523 bytes, 28 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a94f0e sub_140398300
 *   0x140a94f33 wcslen (import)
 *   0x140a94f5f sub_140324c10
 *   0x140a94f7b memcpy (import)
 *   0x140a94f95 sub_1403a6150
 *   0x140a94fc2 sub_14032f7f0
 *   0x140a94fd5 sub_140324820
 *   0x140a94fe8 sub_140324820
 *   0x140a94ffc sub_140398300
 *   0x140a9501a wcslen (import)
 *   0x140a95043 sub_140324c10
 *   0x140a9505f memcpy (import)
 *   0x140a95079 sub_1403a6150
 *   0x140a950a6 sub_14032f7f0
 *   0x140a950b9 sub_140324820
 *   0x140a950cc sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141d2deb0 u"PERSPECTIVE_CORRECT_DEPTH"
 *   0x141d2dee8 u"ONEPASS_POINTLIGHT_SHADOW"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140a94ee0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a94ee0 sub_140a94ee0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140a94ee0(uint64_t a1, void *a2)
{
    void *v1, *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    sub_140398300(&local_68, u"%u", 0) /* likely */;
    if (*(uint32_u *)local_60 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)local_68;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v3;
    *(uint32_u *)&local_70[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_78 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"PERSPECTIVE_CORRECT_DEPTH", 1);
    local_58 = shadow_2;
    local_50 = v4;
    local_78 = 0;
    *(uint32_u *)local_48 = v3;
    *(uint32_u *)&local_48[4] = v3;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v5 = local_50;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v6 = local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    sub_140398300(&local_68, u"%u", 0) /* likely */;
    if (*(uint32_u *)local_60 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)local_68;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v8;
    *(uint32_u *)&local_70[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_78 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"ONEPASS_POINTLIGHT_SHADOW", 1);
    local_58 = shadow_2;
    local_50 = v9;
    local_78 = 0;
    *(uint32_u *)local_48 = v8;
    *(uint32_u *)&local_48[4] = v8;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v10 = local_50;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v11 = local_68;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
