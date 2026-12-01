/* class_141e2b528::vf86 @ 0x140d6e970
 * name: class_141e2b528::vf86 (vtable); C name class_141e2b528__vf86
 * 485 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6e99a sub_140446820
 *   0x140d6ea4f EOS_Auth_CopyUserAuthToken (import)
 *   0x140d6ea6b sub_14038eaa0
 *   0x140d6ea86 wcslen (import)
 *   0x140d6eaae sub_140324c10
 *   0x140d6eacc memcpy (import)
 *   0x140d6eada sub_14044d290
 *   0x140d6eaf1 sub_140324820
 *   0x140d6eb1d sub_14038f780
 *   0x140d6eb27 EOS_Auth_Token_Release (import)
 *   0x140d6eb3b __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * class: class_141e2b528 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf86(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140d6e970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e970_32) == 104, "");

struct s_140d6e970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e970_33) == 56, "");

struct s_140d6e970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e970_34) == 264, "");

// 0x140d6e970 class_141e2b528__vf86 (485 bytes)
// likely: the result (heuristic)
uint64_t class_141e2b528__vf86(struct class_141e2b528 *this, uint8_t a2)
{
    uint64_t v1, v4, v10, v12, v13, v14;
    struct s_140d6e970_32 *v2;
    int32_t v3, v7;
    uint32_t v5, v9;
    void *v6, *v8, *v11, *v15;
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = sub_140446820();
    v2 = (struct s_140d6e970_32 *)this->f0xc8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint64_u *)&g_14250f3c8;
    if (v3 == 0) {
        return v1;
    }
    v4 = *(uint64_u *)&g_14250f3c0;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v4) + ((((int64_t)v3 - 1) & (uint64_t)a2) << 2));
    if (v5 == -1) {
        return v1;
    }
    v6 = *(ptr_u *)&g_14250f380;
    v7 = v5;
    for (;;) {
        v8 = v6 + (int64_t)v7 * 24;
        if (*(uint32_u *)v8 == a2) break;
        v9 = *(uint32_u *)(v8 + 16);
        if (v9 == -1) {
            return v1;
        }
        v7 = v9;
    }
    v10 = v8 == NULL ? 0 : (uint64_t)v8 + 8;
    if (v10 == 0) {
        return v1;
    }
    local_130 = 0;
    local_138 = 1;
    if ((uint32_t)EOS_Auth_CopyUserAuthToken(v2->f0x60_64, &local_138, *(uint64_u *)v10, &local_130) /* likely */ != 0) {
        return v1;
    }
    v11 = *(ptr_u *)(sub_14038eaa0(local_128, *(uint64_u *)(local_130 + 48)) + 256);
    if (v11 == NULL || *(uint16_u *)v11 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)wcslen(v11) /* likely */ + 1;
    }
    local_148 = 0;
    *(uint32_u *)local_140 = v12;
    *(uint32_u *)&local_140[4] = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_148 = v13;
        v12 = *(uint32_u *)local_140;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    v1 = sub_14044d290(v1, &local_148);
    *(uint64_u *)local_140 = 0;
    v14 = local_148;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_148 = 0;
    }
    v15 = (void *)local_28;
    if (v15 != NULL) {
        *(uint16_u *)v15 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    EOS_Auth_Token_Release(local_130) /* likely */;
    return v1;
}
