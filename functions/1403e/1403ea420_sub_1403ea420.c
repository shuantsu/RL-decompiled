/* sub_1403ea420 @ 0x1403ea420
 * 818 bytes, 43 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ea458 sub_1403e9ed0
 *   0x1403ea47e (indirect)
 *   0x1403ea497 (indirect)
 *   0x1403ea4ab (indirect)
 *   0x1403ea4ea sub_1402d86e0
 *   0x1403ea542 sub_140324c10
 *   0x1403ea55e memcpy (import)
 *   0x1403ea580 sub_140324820
 *   0x1403ea5a4 (indirect)
 *   0x1403ea5d3 sub_1403963c0
 *   0x1403ea5ee sub_1403e9ed0
 *   0x1403ea5fa (indirect)
 *   0x1403ea61c _wcsicmp (import)
 *   0x1403ea62c (indirect)
 *   0x1403ea65f sub_1403963c0
 *   0x1403ea671 (indirect)
 *   0x1403ea69a sub_1403963c0
 *   0x1403ea6ac (indirect)
 *   0x1403ea6ba (indirect)
 *   0x1403ea6e2 sub_1403963c0
 *   0x1403ea6f7 sub_140324820
 *   0x1403ea70c sub_140324820
 *   0x1403ea728 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7b690 u"%s = %s"
 *   0x141b7b6a8 u"(ReadOnly)"
 *   0x141b7b6c8 u"HELP for '%s'%s:\n%s"
 *   0x141b7b6f0 u"Error: %s is read only!"
 *   0x141b7b720 u"%s = %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7b6a0 g_141b7b6a0 arg
 *   0x141b7b6c0 g_141b7b6c0 addr
 * class: class_141e4bf40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1403ea420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_1403ea420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea420_32) == 28, "");

struct s_1403ea420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea420_33) == 12, "");

struct s_1403ea420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea420_34) == 12, "");

struct s_1403ea420_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea420_35) == 12, "");

// 0x1403ea420 sub_1403ea420 (818 bytes)
// likely: the result (heuristic)
int32_t sub_1403ea420(struct class_141e4bf40 *this, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint32_t v1, v2, v6, v7, v11;
    void *v3, *v13;
    int32_t v4, v9;
    uint64_t v5, v8, v10, v12, v15, v17, v18, v19, v21, v22, v23;
    struct s_1403ea420_35 *v14;
    struct s_1403ea420_34 *v16;
    struct s_1403ea420_33 *v20;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    sub_1403e9ed0(&local_88, &shadow_1);
    v1 = *(uint32_u *)local_80;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->vt->vf7__purecall(this, local_88, 0) /* likely */;
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t)VCALL(v3, 1)(v3) /* likely */ & 1) != 0) {
            v2 = 0;
        } else if (((uint8_t)VCALL(v3, 1)(v3) /* likely */ & 8) != 0) {
            v2 = 0;
        } else {
            local_58 = (uint64_t)this + 8;
            local_50 = 0;
            local_4c = 1;
            local_48 = (uint64_t)this + 24;
            local_40 = 0xffffffff;
            local_3c = 0;
            local_38 = 0;
            if (this->f0x30_32 == 0) {
                v4 = 0;
            } else {
                sub_1402d86e0(&local_50);
                v4 = local_3c;
            }
            for (;;) {
                if (v4 < 0 || v4 >= *(int32_u *)(local_48 + 24)) {
                    local_78 = 0;
                    *(uint64_u *)local_70 = 0;
                    v5 = 0;
                    v6 = 0;
                    v7 = 0;
                    break;
                }
                v8 = ((int64_t)v4 << 5) + *(uint64_u *)local_58;
                if (*(uint64_u *)(v8 + 16) == (uint64_t)v3) {
                    v9 = *(uint32_u *)(v8 + 8);
                    local_78 = 0;
                    *(uint32_u *)local_70 = v9;
                    *(uint32_u *)&local_70[4] = v9;
                    if (v9 < 1) {
                        v5 = 0;
                    } else {
                        v5 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                        local_78 = v5;
                    }
                    if (v9 == 0) {
                        v6 = v9;
                        v7 = v9;
                        break;
                    }
                    memcpy(v5, *(uint64_u *)v8, (int64_t)v9 << 1) /* likely */;
                    v6 = v9;
                    v7 = v9;
                    break;
                }
                local_40 = local_40 & ~local_4c;
                sub_1402d86e0(&local_50);
                v4 = local_3c;
            }
            v10 = local_88;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            local_88 = v5;
            *(uint32_u *)local_80 = v6;
            *(uint32_u *)&local_80[4] = v7;
            if (*(uint16_u *)shadow_1 != 0) {
                sub_1403e9ed0(&local_78, &shadow_1);
                v11 = (uint32_t)VCALL(v3, 1)(v3) /* likely */ & 4;
                v12 = _wcsicmp(*(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, &g_141b7b6a0) /* likely */;
                v13 = *(ptr_u *)v3;
                if ((uint32_t)v12 != 0) {
                    if (v11 == 0) {
                        VTCALL(v13, 5)(v3, local_78) /* likely */;
                        v14 = (struct s_1403ea420_35 *)VCALL(v3, 10)(v3, &local_68) /* likely */;
                        if (v14->f0x8_32 == 0) {
                            v15 = (uint64_t)&g_141a682c0;
                        } else {
                            v15 = v14->f0x0_64;
                        }
                        sub_1403963c0(a3, u"%s = %s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, v15) /* likely */;
                        local_60 = 0;
                    } else {
                        v16 = (struct s_1403ea420_34 *)VTCALL(v13, 10)(v3, &local_68) /* likely */;
                        if (v16->f0x8_32 == 0) {
                            v17 = (uint64_t)&g_141a682c0;
                        } else {
                            v17 = v16->f0x0_64;
                        }
                        sub_1403963c0(a3, u"Error: %s is read only!", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, v17) /* likely */;
                        local_60 = 0;
                    }
                    v18 = local_68;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                    }
                } else {
                    v19 = VTCALL(v13, 3)(v3) /* likely */;
                    sub_1403963c0(a3, u"HELP for '%s'%s:\n%s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, v11 != 0 ? (uint64_t)u"(ReadOnly)" : (uint64_t)&g_141b7b6c0, v19) /* likely */;
                }
                *(uint64_u *)local_70 = 0;
            } else {
                v20 = (struct s_1403ea420_33 *)VCALL(v3, 10)(v3, &local_78) /* likely */;
                if (v20->f0x8_32 == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v20->f0x0_64;
                }
                sub_1403963c0(a3, u"%s = %s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, v21) /* likely */;
                *(uint64_u *)local_70 = 0;
            }
            v22 = local_78;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            v2 = 1;
        }
    }
    *(uint64_u *)local_80 = 0;
    v23 = local_88;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return v2;
}
