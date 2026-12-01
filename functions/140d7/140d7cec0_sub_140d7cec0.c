/* sub_140d7cec0 @ 0x140d7cec0
 * 714 bytes, 26 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7cf16 sub_140d6f8c0
 *   0x140d7cf25 sub_14038f5c0
 *   0x140d7cf8c sub_140324c10
 *   0x140d7cfa8 memcpy (import)
 *   0x140d7cfb7 sub_14038f5c0
 *   0x140d7d005 sub_140324c10
 *   0x140d7d022 memcpy (import)
 *   0x140d7d035 sub_140d87340
 *   0x140d7d051 (indirect)
 *   0x140d7d062 sub_140324820
 *   0x140d7d095 sub_140324c10
 *   0x140d7d0b3 memcpy (import)
 *   0x140d7d0dc sub_14038e7a0
 *   0x140d7d0f3 sub_140324e50
 *   0x140d7d112 sub_14038f780
 *   0x140d7d11b EOS_ProductUserId_FromString (import)
 *   0x140d7d133 sub_140324820
 *   0x140d7d15c EOS_Reports_SendPlayerBehaviorReport (import)
 *   0x140d7d169 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2d9e8 g_141e2d9e8 stored
 * interface:
 *   signature: void sub_140d7cec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7cec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7cec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cec0_1) == 12, "");

struct s_140d7cec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140d7cec0_32 * */
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cec0_0) == 160, "");

struct s_140d7cec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cec0_32) == 188, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2d9e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct s_140d7cec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7cec0_33) == 136, "");

// 0x140d7cec0 sub_140d7cec0 (714 bytes)
// likely: that there is no result (heuristic)
void sub_140d7cec0(struct s_140d7cec0_0 *a1, struct s_140d7cec0_1 *a2)
{
    struct class_141e2a168 *v1;
    int32_t v2, v3, v6, v9, v12, v13;
    uint64_t v4, v7, v8, v11, v16, v17;
    struct class_141e2d9e8 *v5;
    void *v10, *v14, *v15;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint128_t local_144;
    uint32_t local_134;
    uint8_t local_128[56];
    uint64_t local_f0;
    uint8_t local_e8[128];
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_160 = 2;
    local_144 = 0;
    local_134 = 0;
    local_158 = sub_140d6f8c0(__noarg, *(uint32_u *)(a1->f0x68_64 + 184));
    v1 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->vt = (void *)&g_141e2a168;
        v1->f0x40_64 = 0;
    }
    local_58 = (uint64_t)a1;
    local_178 = (uint64_t)&local_50;
    v2 = a2->f0x8_32;
    local_50 = 0;
    *(uint32_u *)local_48 = v2;
    *(uint32_u *)&local_48[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_50 = v4;
        v3 = *(uint32_u *)local_48;
    }
    if (v3 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    local_f0 = 0;
    v5 = (struct class_141e2d9e8 *)sub_14038f5c0(32) /* likely */;
    local_178 = (uint64_t)v5;
    v5->vt = (void *)&g_141e2d9e8;
    v5->f0x8_64 = local_58;
    local_168 = (uint64_t)&v5->f0x10_64;
    v6 = *(uint32_u *)local_48;
    v5->f0x10_64 = 0;
    v5->f0x18_32 = v6;
    v5->f0x1c_32 = v6;
    v7 = v5->f0x10_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        v5->f0x10_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = v5->f0x18_32;
    if (v9 != 0) {
        memcpy(v8, local_50, (int64_t)v9 << 1) /* likely */;
    }
    local_f0 = (uint64_t)v5;
    sub_140d87340(local_128, (void *)v1 + 8);
    v10 = (void *)local_f0;
    if (v10 != NULL) {
        VCALL(v10, 4)(v10, (void *)v10 != local_128) /* likely */;
    }
    *(uint64_u *)local_48 = 0;
    v11 = local_50;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    local_168 = (uint64_t)&local_178;
    v12 = a2->f0x8_32;
    local_178 = 0;
    *(uint32_u *)local_170 = v12;
    *(uint32_u *)&local_170[4] = v12;
    if (v12 < 1) {
        v13 = v12;
        v14 = NULL;
    } else {
        v14 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_178 = (uint64_t)v14;
        v13 = *(uint32_u *)local_170;
    }
    if (v13 != 0) {
        memcpy(v14, a2->f0x0_64, (int64_t)v13 << 1) /* likely */;
        v13 = *(uint32_u *)local_170;
        v14 = (void *)local_178;
    }
    local_168 = (uint64_t)&local_178;
    sub_140324e50(&local_58, *(uint64_u *)(sub_14038e7a0(local_e8, v13 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0) + 128), 33) /* likely */;
    v15 = (void *)local_68;
    if (v15 != NULL) {
        *(uint8_t *)v15 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    v16 = EOS_ProductUserId_FromString(&local_58) /* likely */;
    *(uint64_u *)local_170 = 0;
    v17 = local_178;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    local_150 = v16;
    local_148 = 1;
    EOS_Reports_SendPlayerBehaviorReport(a1->f0x98_64, &local_160, v1, sub_140d68e10) /* likely */;
    return;
}
