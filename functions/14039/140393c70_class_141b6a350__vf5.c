/* class_141b6a350::vf5 @ 0x140393c70
 * name: class_141b6a350::vf5 (vtable); C name class_141b6a350__vf5
 * 690 bytes, 37 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba350
 * calls:
 *   0x140393cd6 sub_1402d86e0
 *   0x140393d1c sub_1402d7bd0
 *   0x140393d3b sub_140324c10
 *   0x140393d7d sub_140324c10
 *   0x140393d9a memcpy (import)
 *   0x140393dab sub_1402d86e0
 *   0x140393dd4 sub_1403342f0
 *   0x140393e0d sub_1402d86e0
 *   0x140393e4d sub_1402d7bd0
 *   0x140393e6c sub_140324c10
 *   0x140393eae sub_140324c10
 *   0x140393ecb memcpy (import)
 *   0x140393edc sub_1402d86e0
 *   0x140393f05 sub_1402ea0c0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b6a350 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i64@rax class_141b6a350__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140393c70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393c70_1) == 16, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x80_32 */

struct s_140393c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393c70_32) == 28, "");

struct s_140393c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393c70_33) == 56, "");

struct s_140393c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393c70_34) == 28, "");

struct s_140393c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393c70_35) == 56, "");

// 0x140393c70 class_141b6a350__vf5 (690 bytes)
// likely: the result (heuristic)
struct s_140393c70_1 *class_141b6a350__vf5(struct class_141b6a350 *this, struct s_140393c70_1 *a2)
{
    void *v1, *v11, *v15, *v25;
    int32_t v2, v3, v4, v5, v6, v10, v13, v16, v17, v18, v19, v20, v24, v27;
    uint64_t v7, v8, v9, v12, v21, v22, v23, v26;
    struct s_140393c70_33 *v14;
    struct s_140393c70_35 *v28;
    uint32_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_78 = 1;
    v1 = (void *)this + 88;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 104;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (this->f0x80_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = *(uint32_u *)local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        v3 = a2->f0x8_32;
        v4 = v3 + 1;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
            }
        }
        v8 = ((int64_t)v3 << 4) + a2->f0x0_64;
        shadow_0 = v8;
        if (v8 == 0) goto continue_b14;
        v9 = (int64_t)v2 * 48 + *(uint64_u *)local_68;
        v10 = *(uint32_u *)(v9 + 24);
        *(uint64_u *)v8 = 0;
        v11 = (void *)(v8 + 8);
        *(uint32_u *)v11 = v10;
        *(uint32_u *)(v8 + 12) = v10;
        if (v10 < 1) {
            v12 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            *(uint64_u *)v8 = v12;
        }
        v13 = *(uint32_u *)v11;
        if (v13 != 0) {
            memcpy(v12, *(uint64_u *)(v9 + 16), (int64_t)v13 << 1) /* likely */;
        }
    continue_b14:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = *(uint32_u *)local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v14 = (struct s_140393c70_33 *)local_38;
        sub_1403342f0(v14, v14->f0x8_32 - v14->f0x34_32, 1);
    }
    v15 = (void *)this + 8;
    local_68 = (uint64_t)v15;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 24;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (this->f0x30_32 == 0) {
        v16 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v16 = *(uint32_u *)local_4c;
    }
    local_40 = (uint64_t)v15;
    local_38 = (uint64_t)v15;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v16 < 0 || v16 >= *(int32_u *)(local_58 + 24)) break;
        v17 = a2->f0x8_32;
        v18 = v17 + 1;
        a2->f0x8_32 = v18;
        v19 = a2->f0xc_32;
        if (v18 > v19) {
            v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
            a2->f0xc_32 = v20;
            v21 = a2->f0x0_64;
            if (v21 != 0 || v20 >= 1) {
                a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
            }
        }
        v22 = ((int64_t)v17 << 4) + a2->f0x0_64;
        shadow_0 = v22;
        if (v22 == 0) goto continue_b32;
        v23 = *(uint64_u *)local_68 + (int64_t)v16 * 40;
        v24 = *(uint32_u *)(v23 + 24);
        *(uint64_u *)v22 = 0;
        v25 = (void *)(v22 + 8);
        *(uint32_u *)v25 = v24;
        *(uint32_u *)(v22 + 12) = v24;
        if (v24 < 1) {
            v26 = 0;
        } else {
            v26 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            *(uint64_u *)v22 = v26;
        }
        v27 = *(uint32_u *)v25;
        if (v27 != 0) {
            memcpy(v26, *(uint64_u *)(v23 + 16), (int64_t)v27 << 1) /* likely */;
        }
    continue_b32:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v16 = *(uint32_u *)local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v28 = (struct s_140393c70_35 *)local_38;
        sub_1402ea0c0(v28, v28->f0x8_32 - v28->f0x34_32, 1);
    }
    return a2;
}
