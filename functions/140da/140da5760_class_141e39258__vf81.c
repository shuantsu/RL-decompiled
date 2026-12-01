/* class_141e39258::vf81 @ 0x140da5760
 * name: class_141e39258::vf81 (vtable); C name class_141e39258__vf81
 * 433 bytes, 31 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5786 sub_1403c4d50
 *   0x140da57aa wcslen (import)
 *   0x140da57d9 sub_140324c10
 *   0x140da57f6 memcpy (import)
 *   0x140da580b sub_140324820
 *   0x140da5822 sub_1403c4d50
 *   0x140da5840 wcslen (import)
 *   0x140da5871 sub_140324c10
 *   0x140da5891 memcpy (import)
 *   0x140da58a6 sub_140324820
 *   0x140da58d0 enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 *   0x140da58e3 sub_140324820
 *   0x140da58f1 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142510000 g_142510000 read 1
 * class: class_141e39258 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141e39258 vtable_141e39258 [code]
 * interface:
 *   signature: i8@rax class_141e39258__vf81(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5760_32) == 12, "");

struct s_140da5760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5760_33) == 12, "");

// 0x140da5760 class_141e39258__vf81 (433 bytes)
// likely: the result (heuristic)
int8_t class_141e39258__vf81(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_140da5760_32 *v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12, v13;
    struct s_140da5760_33 *v7;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (struct s_140da5760_32 *)sub_1403c4d50(&shadow_1, &local_68);
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
        v3 = 0;
    } else {
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = 0;
        } else if (*(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
    }
    local_48 = 0;
    local_40 = v3;
    local_3c = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_48 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v6 = local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_68 = 0;
    }
    v7 = (struct s_140da5760_33 *)sub_1403c4d50(&shadow_2, &local_58);
    if (v7->f0x8_32 == 0) {
        v8 = (void *)&g_141a682c0;
        v9 = 0;
    } else {
        v8 = (void *)v7->f0x0_64;
        if (v8 == NULL) {
            v9 = 0;
        } else if (*(uint16_u *)v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v9;
    *(uint32_u *)&local_60[4] = v9;
    if ((int32_t)v9 < 1) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        local_68 = v10;
        v11 = v10;
    }
    if ((uint32_t)v9 != 0) {
        memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
    }
    local_50 = 0;
    v12 = local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_58 = 0;
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        v13 = 1;
    } else {
        v13 = AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr((uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0, (uint32_t)v9 != 0 ? v10 : (uint64_t)&g_141a682c0);
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return (uint32_t)v13 == 1;
}
