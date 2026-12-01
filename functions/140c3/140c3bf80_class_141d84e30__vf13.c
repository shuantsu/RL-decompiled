/* class_141d84e30::vf13 @ 0x140c3bf80
 * name: class_141d84e30::vf13 (vtable); C name class_141d84e30__vf13
 * 718 bytes, 39 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3bfa2 sub_1403b6a50
 *   0x140c3bfea sub_1402d86e0
 *   0x140c3c02c (indirect)
 *   0x140c3c03b sub_1402d86e0
 *   0x140c3c0ce sub_140c362a0
 *   0x140c3c10d sub_1402d86e0
 *   0x140c3c149 (indirect)
 *   0x140c3c158 sub_1402d86e0
 *   0x140c3c17e sub_1402d6370
 *   0x140c3c1bd sub_1402d86e0
 *   0x140c3c1f9 (indirect)
 *   0x140c3c208 sub_1402d86e0
 *   0x140c3c22e sub_1402d6370
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d84e30 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d84e30 vtable_141d84e30 [code]
 * interface:
 *   signature: void class_141d84e30__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3bf80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_1) == 48, "");

struct class_141d84e30; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xe8_32, f0x138_32 */

struct s_140c3bf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_32) == 28, "");

struct s_140c3bf80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_33) == 76, "");

struct s_140c3bf80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_34) == 28, "");

struct s_140c3bf80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_35) == 56, "");

struct s_140c3bf80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_36) == 28, "");

struct s_140c3bf80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bf80_37) == 56, "");

// 0x140c3bf80 class_141d84e30__vf13 (718 bytes)
// likely: that there is no result (heuristic)
void class_141d84e30__vf13(struct class_141d84e30 *this, struct s_140c3bf80_1 *a2)
{
    void *v1, *v8, *v11;
    int32_t v2, v5, v7, v9, v12;
    struct s_140c3bf80_33 *v3;
    uint32_t v4, v6;
    struct s_140c3bf80_35 *v10;
    struct s_140c3bf80_37 *v13;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return;
    }
    v1 = (void *)this + 112;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 128;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x98_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        VCALL(a2, 7)(a2, (int64_t)v2 * 96 + (*(uint64_u *)local_48 + 80)) /* likely */;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v3 = (struct s_140c3bf80_33 *)local_18;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b17;
            }
            v3->f0x48_32 = v5;
            sub_140c362a0(v3);
        }
    }
L_b17:
    v8 = (void *)this + 192;
    local_48 = (uint64_t)v8;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 208;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0xe8_32 == 0) {
        v9 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v9 = local_2c;
    }
    local_20 = (uint64_t)v8;
    local_18 = (uint64_t)v8;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v9 < 0 || v9 >= *(int32_u *)(local_38 + 24)) break;
        VCALL(a2, 7)(a2, ((int64_t)v9 << 5) + (*(uint64_u *)local_48 + 16)) /* likely */;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v9 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v10 = (struct s_140c3bf80_35 *)local_18;
        sub_1402d6370(v10, v10->f0x8_32 - v10->f0x34_32, 1);
    }
    v11 = (void *)this + 272;
    local_48 = (uint64_t)v11;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 288;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x138_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v12 = local_2c;
    }
    local_20 = (uint64_t)v11;
    local_18 = (uint64_t)v11;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v12 < 0) break;
        if (v12 >= *(int32_u *)(local_38 + 24)) break;
        VCALL(a2, 7)(a2, ((int64_t)v12 << 5) + (*(uint64_u *)local_48 + 16)) /* likely */;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v12 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v13 = (struct s_140c3bf80_37 *)local_18;
        sub_1402d6370(v13, v13->f0x8_32 - v13->f0x34_32, 1);
    }
    return;
}
