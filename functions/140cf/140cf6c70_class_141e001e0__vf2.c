/* class_141e001e0::vf2 @ 0x140cf6c70
 * name: class_141e001e0::vf2 (vtable); C name class_141e001e0__vf2
 * 866 bytes, 68 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf6cc5 wcslen (import)
 *   0x140cf6ceb sub_140324c10
 *   0x140cf6d07 memcpy (import)
 *   0x140cf6d2a sub_1403974b0
 *   0x140cf6d8a sub_140395780
 *   0x140cf6da2 sub_141379e50
 *   0x140cf6de3 sub_140395780
 *   0x140cf6dfb sub_141379e50
 *   0x140cf6e26 sub_140395780
 *   0x140cf6e45 sub_141379e50
 *   0x140cf6e58 sub_140324820
 *   0x140cf6e76 sub_14137fce0
 *   0x140cf6ea2 sub_140324820
 *   0x140cf6ec2 sub_140324820
 *   0x140cf6ef2 sub_140324820
 *   0x140cf6f12 sub_140324820
 *   0x140cf6f28 sub_140324820
 *   0x140cf6f4f sub_140395780
 *   0x140cf6f6e sub_141379e50
 *   0x140cf6f81 sub_140324820
 *   0x140cf6fa6 sub_14137fce0
 *   0x140cf6fb0 sub_141379dd0
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141e00200 u"Global"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfd014 g_141dfd014 arg
 * class: class_141e001e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e001e0 vtable_141e001e0 [code]
 * interface:
 *   signature: void class_141e001e0__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf6c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cf6c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_1) == 8, "");

struct s_140cf6c70_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_32) == 4, "");

struct s_140cf6c70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_33) == 44, "");

struct s_140cf6c70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_34) == 12, "");

struct s_140cf6c70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_35) == 12, "");

struct s_140cf6c70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_36) == 12, "");

struct s_140cf6c70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6c70_37) == 12, "");

// 0x140cf6c70 class_141e001e0__vf2 (866 bytes)
// likely: that there is no result (heuristic)
void class_141e001e0__vf2(uint64_t a1, struct s_140cf6c70_1 *a2)
{
    struct s_140cf6c70_32 *v1;
    struct s_140cf6c70_37 *v2;
    void *v3, *v16, *v17, *v19, *v20, *v22, *v24, *v25, *v27;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v23, v28, v29, v31, v32, v33, v34, v35, v36;
    uint32_t v8;
    int32_t v9, v30;
    struct s_140cf6c70_36 *v15;
    struct s_140cf6c70_33 *v18;
    struct s_140cf6c70_35 *v21;
    struct s_140cf6c70_34 *v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_140cf6c70_32 *)a2->f0x0_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if (v1->f0x0_16 != 36) {
        v2 = (struct s_140cf6c70_37 *)sub_140395780(&local_38, u"Global", v1, u"GFxUI", 0, 1);
        if (v2->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)v2->f0x0_64;
        }
        sub_141379e50(&local_28, v3);
        local_30 = 0;
        v4 = local_38;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        if (local_20 != 0) {
            v5 = local_28;
            sub_14137fce0(a2, v5 != 0 ? v5 : (uint64_t)&g_141a682c0, 0xffffffffffffffff);
        }
    } else {
        if ((uint64_t)v1 == 0xfffffffffffffffe || v1->f0x2_16 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)wcslen((void *)v1 + 2, a2, v1) /* likely */ + 1;
        }
        local_48 = 0;
        *(uint32_u *)local_40 = v6;
        *(uint32_u *)&local_40[4] = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_48 = v7;
            v6 = *(uint32_u *)local_40;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, (void *)v1 + 2, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v8 = (uint32_t)sub_1403974b0(&local_48, &local_58, &g_141dfd014, 1);
        if (v8 == 0) {
            v9 = *(uint32_u *)local_50;
            if (v9 >= 1) {
                v10 = 0;
                v11 = v9;
                do {
                    v12 = local_58 + v10;
                    *(uint64_u *)(v12 + 8) = 0;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        *(uint64_u *)v12 = 0;
                    }
                    v10 = v10 + 16;
                    v11 = v11 - 1;
                } while (v11 != 0);
            }
            *(uint64_u *)local_50 = 0;
            v14 = local_58;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
        } else {
            if (v8 == 1) {
                v15 = (struct s_140cf6c70_36 *)sub_140395780(&local_38, u"Global", (void *)v1 + 2, u"GFxUI", 0, 0);
                if (v15->f0x8_32 == 0) {
                    v16 = (void *)&g_141a682c0;
                } else {
                    v16 = (void *)v15->f0x0_64;
                }
                sub_141379e50(&local_28, v16);
                local_30 = 0;
                v17 = (void *)&g_141a682c0;
            } else {
                v18 = (struct s_140cf6c70_33 *)local_58;
                if (v8 == 2) {
                    if (v18->f0x18_32 == 0) {
                        v19 = (void *)&g_141a682c0;
                    } else {
                        v19 = (void *)v18->f0x10_64;
                    }
                    if (v18->f0x8_32 == 0) {
                        v20 = (void *)&g_141a682c0;
                    } else {
                        v20 = (void *)v18->f0x0_64;
                    }
                    v21 = (struct s_140cf6c70_35 *)sub_140395780(&local_38, v20, v19, u"GFxUI", 0, 0);
                    if (v21->f0x8_32 == 0) {
                        v22 = (void *)&g_141a682c0;
                    } else {
                        v22 = (void *)v21->f0x0_64;
                    }
                    sub_141379e50(&local_28, v22);
                    local_30 = 0;
                    v17 = (void *)&g_141a682c0;
                } else {
                    if (v18->f0x8_32 == 0) {
                        v23 = (uint64_t)&g_141a682c0;
                    } else {
                        v23 = v18->f0x0_64;
                    }
                    if (v18->f0x28_32 == 0) {
                        v24 = (void *)&g_141a682c0;
                    } else {
                        v24 = (void *)v18->f0x20_64;
                    }
                    if (v18->f0x18_32 == 0) {
                        v25 = (void *)&g_141a682c0;
                    } else {
                        v25 = (void *)v18->f0x10_64;
                    }
                    v26 = (struct s_140cf6c70_34 *)sub_140395780(&local_38, v25, v24, v23, 0, 0);
                    if (v26->f0x8_32 == 0) {
                        v27 = (void *)&g_141a682c0;
                    } else {
                        v27 = (void *)v26->f0x0_64;
                    }
                    sub_141379e50(&local_28, v27);
                    local_30 = 0;
                    v17 = (void *)&g_141a682c0;
                }
            }
            v28 = local_38;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            v29 = local_28;
            sub_14137fce0(a2, v29 != 0 ? v29 : (uint64_t)v17, 0xffffffffffffffff);
            v30 = *(uint32_u *)local_50;
            if (v30 >= 1) {
                v31 = 0;
                v32 = v30;
                do {
                    v33 = local_58 + v31;
                    *(uint64_u *)(v33 + 8) = 0;
                    v34 = *(uint64_u *)v33;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        *(uint64_u *)v33 = 0;
                    }
                    v31 = v31 + 16;
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
            *(uint64_u *)local_50 = 0;
            v35 = local_58;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
        }
        v36 = local_48;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
        }
    }
    sub_141379dd0(&local_28);
    return;
}
