/* class_141e4bb10::vf19 @ 0x140de1cb0
 * name: class_141e4bb10::vf19 (vtable); C name class_141e4bb10__vf19
 * 879 bytes, 53 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de1cfd memset (import)
 *   0x140de1d25 sub_140324cb0
 *   0x140de1d4b sub_140324cb0
 *   0x140de1d8b sub_140324cb0
 *   0x140de1d95 sub_1403de730
 *   0x140de1da1 sub_1403de730
 *   0x140de1dd3 sub_1403c4d50
 *   0x140de1dfa (indirect)
 *   0x140de1e1d sub_140324cb0
 *   0x140de1e32 sub_140324820
 *   0x140de1e43 sub_1403c4d50
 *   0x140de1e6d sub_140324cb0
 *   0x140de1e82 sub_140324820
 *   0x140de1eac wcslen (import)
 *   0x140de1ed4 sub_140324c10
 *   0x140de1ef3 memcpy (import)
 *   0x140de1f02 sub_1402d5820
 *   0x140de1f12 sub_140324820
 *   0x140de1f27 wcslen (import)
 *   0x140de1f4f sub_140324c10
 *   0x140de1f6e memcpy (import)
 *   0x140de1f7d sub_1402d5820
 *   0x140de1f8d sub_140324820
 *   0x140de1f96 sub_1403de730
 *   0x140de1fa2 sub_1403de730
 *   0x140de1fb4 (indirect)
 *   0x140de1fcb (indirect)
 *   0x140de1fdf (indirect)
 *   0x140de1fe6 __acrt_iob_func (import)
 *   0x140de1fef fflush (import)
 *   0x140de1fff __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b78d38 u"%s"
 *   0x141e4bcf0 u"--------------------%s--------------------"
 *   0x141e4bd48 u"%s..."
 *   0x141e4bd58 u"%s : %s, %s"
 *   0x141e4bd70 u"%s, %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b79468 g_141b79468 arg
 *   0x141dfda7c g_141dfda7c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141e4bb10 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: void class_141e4bb10__vf19(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x58_64, f0x60_64 */

struct s_140de1cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1cb0_32) == 12, "");

struct s_140de1cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1cb0_33) == 12, "");

struct s_140de1cb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1cb0_34) == 12, "");

// 0x140de1cb0 class_141e4bb10__vf19 (879 bytes)
// likely: that there is no result (heuristic)
void class_141e4bb10__vf19(struct class_141e4bb10 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140de1cb0_34 *v2;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20;
    struct s_140de1cb0_32 *v4;
    void *v6, *v17, *v18, *v19;
    struct s_140de1cb0_33 *v7;
    uint8_t local_878[8];
    uint32_t local_870;
    uint32_t local_86c;
    uint64_t local_868;
    uint64_t local_860;
    uint64_t local_858;
    uint64_t local_850;
    uint16_t local_848;
    uint8_t local_846[2046];

    v1 = a3;
    local_848 = 0;
    memset(local_846, 0, 2046) /* likely */;
    if (a3 == 788) {
        return;
    }
    if (a3 != 790) {
        if (a3 != 791) {
            if (a3 == 789 || a3 - 767 < 3) {
                if (this->f0x38_32 != 0) {
                    v1 = a3 == 767 ? 789 : a3;
                }
                *(uint32_u *)local_878 = v1;
                *(uint32_u *)&local_878[4] = 0;
                if (this->f0x58_64 == 0) {
                    v2 = (struct s_140de1cb0_34 *)sub_1403c4d50(local_878, &local_868);
                    if (v2->f0x8_32 == 0) {
                        v3 = (uint64_t)&g_141a682c0;
                    } else {
                        v3 = v2->f0x0_64;
                    }
                    sub_140324cb0(&local_848, u"%s, %s", v3, a2) /* likely */;
                    local_860 = 0;
                } else {
                    v4 = (struct s_140de1cb0_32 *)sub_1403c4d50(local_878, &local_868);
                    if (v4->f0x8_32 == 0) {
                        v5 = (uint64_t)&g_141a682c0;
                    } else {
                        v5 = v4->f0x0_64;
                    }
                    v6 = (void *)this->f0x58_64;
                    v7 = (struct s_140de1cb0_33 *)VCALL(v6, 0)(v6, &local_858) /* likely */;
                    if (v7->f0x8_32 == 0) {
                        v8 = (uint64_t)&g_141a682c0;
                    } else {
                        v8 = v7->f0x0_64;
                    }
                    sub_140324cb0(&local_848, u"%s : %s, %s", v8, v5, a2) /* likely */;
                    local_850 = 0;
                    v9 = local_858;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        local_858 = 0;
                    }
                    local_860 = 0;
                }
                v10 = local_868;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                if (*(uint32_u *)&g_1423b8e18 == 0) {
                    a2 = (uint64_t)&local_848;
                } else if (v1 != 789) {
                    if (local_848 == 0) {
                        v11 = 0;
                    } else {
                        v11 = (uint32_t)(wcslen(&local_848) /* likely */ + 1);
                    }
                    *(uint64_u *)local_878 = 0;
                    local_870 = v11;
                    local_86c = v11;
                    if ((int32_t)v11 < 1) {
                        v12 = 0;
                    } else {
                        v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                        *(uint64_u *)local_878 = v12;
                    }
                    if ((uint32_t)v11 != 0) {
                        memcpy(v12, &local_848, (int64_t)(int32_t)v11 << 1) /* likely */;
                    }
                    sub_1402d5820((void *)this + 24, local_878);
                    v13 = *(uint64_u *)local_878;
                    if (v13 == 0) {
                        a2 = (uint64_t)&local_848;
                    } else {
                        sub_140324820(v13) /* likely */;
                        a2 = (uint64_t)&local_848;
                    }
                } else {
                    if (local_848 == 0) {
                        v14 = 0;
                    } else {
                        v14 = (uint32_t)(wcslen(&local_848) /* likely */ + 1);
                    }
                    *(uint64_u *)local_878 = 0;
                    local_870 = v14;
                    local_86c = v14;
                    if ((int32_t)v14 < 1) {
                        v15 = 0;
                    } else {
                        v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                        *(uint64_u *)local_878 = v15;
                    }
                    if ((uint32_t)v14 != 0) {
                        memcpy(v15, &local_848, (int64_t)(int32_t)v14 << 1) /* likely */;
                    }
                    sub_1402d5820((void *)this + 40, local_878);
                    v16 = *(uint64_u *)local_878;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                    }
                    a2 = (uint64_t)&local_848;
                }
            } else if (a3 == 793) {
                sub_140324cb0(&local_848, u"%s", a2) /* likely */;
                sub_1403de730(&local_848) /* likely */;
                sub_1403de730(&g_141dfda7c) /* likely */;
                goto L_b51;
            }
        } else {
            sub_140324cb0(&local_848, u"%s...", a2) /* likely */;
            a2 = (uint64_t)&local_848;
        }
    } else {
        sub_140324cb0(&local_848, u"--------------------%s--------------------", a2) /* likely */;
        a2 = (uint64_t)&local_848;
    }
    sub_1403de730(a2) /* likely */;
    sub_1403de730(&g_141b79468) /* likely */;
    v17 = *(ptr_u *)&g_1422b1420;
    if ((uint32_t)VCALL(v17, 6)(v17, this) /* likely */ == 0) {
        v18 = *(ptr_u *)&g_1422b1420;
        VCALL(v18, 0)(v18, a2, v1) /* likely */;
    }
    v19 = (void *)this->f0x60_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, a2, v1) /* likely */;
    }
L_b51:
    v20 = __acrt_iob_func(1) /* likely */;
    fflush(v20) /* likely */;
    return;
}
