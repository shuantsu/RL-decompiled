/* class_141e75880::vf79 @ 0x140e2de00
 * name: class_141e75880::vf79 (vtable); C name class_141e75880__vf79
 * 596 bytes, 29 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2de6c sub_140324c10
 *   0x140e2de83 memcpy (import)
 *   0x140e2deac sub_1402d7bd0
 *   0x140e2dec9 sub_140324c10
 *   0x140e2dee6 sub_14038eaa0
 *   0x140e2df01 wcslen (import)
 *   0x140e2df36 sub_140324c10
 *   0x140e2df53 memcpy (import)
 *   0x140e2df74 sub_14038f780
 *   0x140e2df8c sub_1403963c0
 *   0x140e2dfa2 sub_140e34490
 *   0x140e2dfcd sub_1403ab3f0
 *   0x140e2dff2 sub_1403963c0
 *   0x140e2e00b sub_140324820
 *   0x140e2e019 sub_140324820
 *   0x140e2e027 sub_140324820
 *   0x140e2e034 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5c720 u"UJSONSerializer_X::DecodeObject: Object Target is null"
 *   0x141e5c790 u"UJSONSerializer_X::DecodeObject() Failed: Object=%s\nJson:\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e75880 (slot 79, overrides class_141e75600::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e75880 vtable_141e75880 [code]
 * interface:
 *   signature: void class_141e75880__vf79(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2de00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2de00_2) == 12, "");

struct s_140e2de00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2de00_1) == 88, "");

struct s_140e2de00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2de00_32) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2de00 class_141e75880__vf79 (596 bytes)
// likely: that there is no result (heuristic)
void class_141e75880__vf79(uint64_t a1, struct s_140e2de00_1 *a2, struct s_140e2de00_2 *a3)
{
    uint64_t v1, v10, v11, v12, v14, v15, v16;
    int32_t v2, v6, v8;
    uint32_t v3, v7;
    void *v4, *v5, *v9, *v13;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_158[256];
    uint64_t local_58;

    local_198 = 0;
    local_18c = 0;
    if ((void *)&local_198 == a3) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = a3->f0x8_32;
        if (v6 < 1) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = NULL;
            v5 = NULL;
        } else {
            local_190 = 0;
            local_18c = v6;
            v4 = (void *)sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
            local_198 = (uint64_t)v4;
            memcpy(v4, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
            v1 = a3->f0x8_32;
            v2 = v6;
            v3 = v6;
            v5 = v4;
        }
    }
    v7 = v1 + 1;
    local_190 = v7;
    if ((int32_t)v7 > v2) {
        v8 = (uint32_t)sub_1402d7bd0(v7, v3, 1);
        local_18c = v8;
        if (v4 != NULL || v8 >= 1) {
            v5 = (void *)sub_140324c10(v4, (uint32_t)v8, 8) /* likely */;
            local_198 = (uint64_t)v5;
        }
    }
    *(uint8_t *)(v5 + (int32_t)v1) = 0;
    v9 = *(ptr_u *)(sub_14038eaa0(local_158, v5) + 256);
    if (v9 == NULL || *(uint16_u *)v9 == 0) {
        v10 = 0;
    } else {
        v10 = (uint32_t)(wcslen(v9) /* likely */ + 1);
    }
    local_188 = 0;
    local_180 = v10;
    local_17c = v10;
    if ((int32_t)v10 < 1) {
        v11 = 0;
        v12 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_188 = v11;
        v12 = v11;
    }
    if ((uint32_t)v10 != 0) {
        memcpy(v11, v9, (int64_t)(int32_t)v10 << 1) /* likely */;
    }
    v13 = (void *)local_58;
    if (v13 != NULL) {
        *(uint16_u *)v13 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    if (a2 != NULL) {
        v14 = sub_140e34490(a2->f0x50_64, a2, &local_188, 0);
        v12 = local_188;
        if ((uint32_t)v14 == 0) {
            v15 = local_180 != (uint32_t)v14 ? v12 : (uint64_t)&g_141a682c0;
            sub_1403ab3f0(a2, &local_178, 0);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UJSONSerializer_X::DecodeObject() Failed: Object=%s\nJson:\n%s", *(uint32_u *)local_170 != 0 ? local_178 : (uint64_t)&g_141a682c0, v15) /* likely */;
            *(uint64_u *)local_170 = 0;
            v16 = local_178;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UJSONSerializer_X::DecodeObject: Object Target is null") /* likely */;
    }
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
