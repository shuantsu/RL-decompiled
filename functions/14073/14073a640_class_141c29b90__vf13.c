/* class_141c29b90::vf13 @ 0x14073a640
 * name: class_141c29b90::vf13 (vtable); C name class_141c29b90__vf13
 * 832 bytes, 61 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073a665 sub_1403b6a50
 *   0x14073a6c5 sub_1402d86e0
 *   0x14073a713 (indirect)
 *   0x14073a726 (indirect)
 *   0x14073a739 (indirect)
 *   0x14073a74c (indirect)
 *   0x14073a75f (indirect)
 *   0x14073a76e sub_1402d86e0
 *   0x14073a801 sub_140739bb0
 *   0x14073a83f sub_1402d86e0
 *   0x14073a88a (indirect)
 *   0x14073a89d (indirect)
 *   0x14073a8b0 (indirect)
 *   0x14073a8c3 (indirect)
 *   0x14073a8d6 (indirect)
 *   0x14073a8e5 sub_1402d86e0
 *   0x14073a95c sub_140739bb0
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c29b90 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: void class_141c29b90__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073a640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[96];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a640_1) == 112, "");

struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0x3ec_32, f0xa48_32, f0xa98_32 */

struct s_14073a640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a640_32) == 28, "");

struct s_14073a640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a640_33) == 76, "");

struct s_14073a640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a640_34) == 28, "");

struct s_14073a640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a640_35) == 76, "");

// 0x14073a640 class_141c29b90__vf13 (832 bytes)
// likely: that there is no result (heuristic)
void class_141c29b90__vf13(struct class_141c29b90 *this, struct s_14073a640_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v14, *v17, *v18, *v19, *v20, *v21;
    int32_t v2, v11, v13, v15, v24, v26;
    uint64_t v3, v16;
    struct s_14073a640_33 *v9;
    uint32_t v10, v12, v23, v25;
    struct s_14073a640_35 *v22;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 599) {
        this->f0x3ec_32 = this->f0x3ec_32 & 0xfffffeff;
    }
    if (a2->f0x6c_32 == 0) {
        return;
    }
    v1 = (void *)this + 2592;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 2608;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0xa48_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        v3 = ((int64_t)v2 << 6) + *(uint64_u *)local_68;
        v4 = (void *)(v3 + 16);
        if (*(uint64_u *)v4 != 0) {
            VCALL(a2, 7)(a2, v4) /* likely */;
        }
        v5 = (void *)(v3 + 24);
        if (*(uint64_u *)v5 != 0) {
            VCALL(a2, 7)(a2, v5) /* likely */;
        }
        v6 = (void *)(v3 + 32);
        if (*(uint64_u *)v6 != 0) {
            VCALL(a2, 7)(a2, v6) /* likely */;
        }
        v7 = (void *)(v3 + 40);
        if (*(uint64_u *)v7 != 0) {
            VCALL(a2, 7)(a2, v7) /* likely */;
        }
        v8 = (void *)(v3 + 48);
        if (*(uint64_u *)v8 != 0) {
            VCALL(a2, 7)(a2, v8) /* likely */;
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v9 = (struct s_14073a640_33 *)local_38;
        v10 = v9->f0x8_32 - v9->f0x34_32;
        if (v10 < 4) {
            v11 = 1;
        } else {
            v12 = v10 >> 1;
            v11 = (uint32_t)1 << ((uint8_t)((32 - clz32(v12 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v12 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v10 >= 1) {
            v13 = v9->f0x48_32;
            if (v13 != 0) {
                if (v13 >= v11 && v13 <= v11) goto L_b29;
            }
            v9->f0x48_32 = v11;
            sub_140739bb0(v9);
        }
    }
L_b29:
    v14 = (void *)this + 2672;
    local_68 = (uint64_t)v14;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 2688;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0xa98_32 == 0) {
        v15 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v15 = local_4c;
    }
    local_40 = (uint64_t)v14;
    local_38 = (uint64_t)v14;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v15 < 0) break;
        if (v15 >= *(int32_u *)(local_58 + 24)) break;
        v16 = ((int64_t)v15 << 6) + *(uint64_u *)local_68;
        v17 = (void *)(v16 + 16);
        if (*(uint64_u *)v17 != 0) {
            VCALL(a2, 7)(a2, v17) /* likely */;
        }
        v18 = (void *)(v16 + 24);
        if (*(uint64_u *)v18 != 0) {
            VCALL(a2, 7)(a2, v18) /* likely */;
        }
        v19 = (void *)(v16 + 32);
        if (*(uint64_u *)v19 != 0) {
            VCALL(a2, 7)(a2, v19) /* likely */;
        }
        v20 = (void *)(v16 + 40);
        if (*(uint64_u *)v20 != 0) {
            VCALL(a2, 7)(a2, v20) /* likely */;
        }
        v21 = (void *)(v16 + 48);
        if (*(uint64_u *)v21 != 0) {
            VCALL(a2, 7)(a2, v21) /* likely */;
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v15 = local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v22 = (struct s_14073a640_35 *)local_38;
    v23 = v22->f0x8_32 - v22->f0x34_32;
    if (v23 < 4) {
        v24 = 1;
    } else {
        v25 = v23 >> 1;
        v24 = (uint32_t)1 << ((uint8_t)((32 - clz32(v25 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v25 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v23 < 1) {
        return;
    }
    v26 = v22->f0x48_32;
    if (v26 != 0) {
        if (v26 >= v24 && v26 <= v24) {
            return;
        }
    }
    v22->f0x48_32 = v24;
    sub_140739bb0(v22);
    return;
}
