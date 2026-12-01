/* class_141e19ec0::vf21 @ 0x140d476f0
 * name: class_141e19ec0::vf21 (vtable); C name class_141e19ec0__vf21
 * 694 bytes, 33 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d47758 sub_1402d86e0
 *   0x140d477b7 (indirect)
 *   0x140d477f5 sub_14061dce0
 *   0x140d47837 (indirect)
 *   0x140d47842 sub_140374230
 *   0x140d4785a sub_1402d86e0
 *   0x140d47887 sub_1408fe890
 *   0x140d47891 QueryPerformanceCounter (import)
 *   0x140d478e9 sub_1402d86e0
 *   0x140d47933 sub_140d3f070
 *   0x140d4794b sub_1402d86e0
 *   0x140d47975 sub_140b69e90
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141e19ec0 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: void class_141e19ec0__vf21(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0xe0_32 */

struct s_140374230_0; /* likely: accessed elsewhere (types.h) */

struct s_140d476f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_32) == 28, "");

struct s_140d476f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_140d476f0_34 * */
    uint8_t _pad_0xa8[560];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_33) == 744, "");

struct s_140d476f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140d476f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_34) == 120, "");

struct s_140d476f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_35) == 112, "");

struct s_140d476f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_36) == 1228, "");

struct s_140d476f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_37) == 56, "");

struct s_140d3f070_0; /* likely: accessed elsewhere (types.h) */

struct s_140d476f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_38) == 28, "");

struct s_140d476f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d476f0_39) == 56, "");

// 0x140d476f0 class_141e19ec0__vf21 (694 bytes)
// likely: that there is no result (heuristic)
void class_141e19ec0__vf21(struct class_141e19ec0 *this, float a2)
{
    struct s_140374230_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140d476f0_33 *v4;
    struct s_140d476f0_34 *v5;
    struct s_140d476f0_35 *v6;
    struct s_140d476f0_36 *v7;
    struct s_140d476f0_37 *v8;
    double v9;
    struct s_140d3f070_0 *v10;
    int64_t v11;
    struct s_140d476f0_39 *v12;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 40;
    local_88 = (uint64_t)v1;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)this + 56;
    local_70 = 0xffffffff;
    *(uint64_u *)local_6c = 0;
    if (this->f0x50_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v2 = *(uint32_u *)local_6c;
    }
    local_60 = (uint64_t)v1;
    local_58 = (uint64_t)v1;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if ((int32_t)v2 < 0 || (int32_t)v2 >= *(int32_u *)(local_78 + 24)) break;
        v3 = (int32_t)v2;
        v4 = *(ptr_u *)(*(uint64_u *)local_88 + v3 * 24 + 8);
        if (v4 != NULL) {
            if ((uint32_t)VCALL(v4, 14)(v4, v3 * 3) /* likely */ == 0 && (v4->f0x10_64 & 0x200000000) == 0) {
                v5 = (struct s_140d476f0_34 *)v4->f0xa0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140d476f0_35 *)v5->f0x70_64;
                    if (v6 != NULL) {
                        v7 = *(ptr_u *)v6->f0x68_64;
                        if (v7 != NULL) {
                            if (!(v7->f0x4c8_f32 > 5.0f)) {
                                if ((uint32_t)sub_14061dce0(v4) != 0) {
                                    v7->f0x4c8_32 = 0;
                                    goto continue_b17;
                                }
                                v7->f0x4c8_f32 = a2 + v7->f0x4c8_f32;
                                goto continue_b17;
                            }
                        }
                    }
                }
                v4->f0x2d8_64 = 0;
                shadow_0 = 0;
                v4->f0x2e0_64 = 0;
                VCALL(v4, 93)(v4) /* likely */;
            }
        }
        sub_140374230(v1, v2);
        *(uint32_u *)local_50 = 1;
    continue_b17:
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v2 = *(uint32_u *)local_6c;
        v1 = (struct s_140374230_0 *)local_60;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v8 = (struct s_140d476f0_37 *)local_58;
        sub_1408fe890(v8, v8->f0x8_32 - v8->f0x34_32, 1);
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v9 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v10 = (void *)this + 184;
    local_88 = (uint64_t)v10;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)this + 200;
    local_70 = 0xffffffff;
    *(uint32_u *)local_6c = 0;
    *(uint32_u *)&local_6c[4] = 0;
    if (this->f0xe0_32 == 0) {
        v11 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v11 = *(uint32_u *)local_6c;
    }
    local_60 = (uint64_t)v10;
    local_58 = (uint64_t)v10;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if ((int32_t)v11 < 0) break;
        if ((int32_t)v11 >= *(int32_u *)(local_78 + 24)) break;
        if (v9 - *(double_u *)(((int64_t)(int32_t)v11 << 6) + *(uint64_u *)local_88 + 32) >= 1.0) {
            sub_140d3f070(v10, v11);
            *(uint32_u *)local_50 = 1;
        }
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v11 = *(uint32_u *)local_6c;
        v10 = (struct s_140d3f070_0 *)local_60;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v12 = (struct s_140d476f0_39 *)local_58;
        sub_140b69e90(v12, v12->f0x8_32 - v12->f0x34_32, 1);
    }
    return;
}
