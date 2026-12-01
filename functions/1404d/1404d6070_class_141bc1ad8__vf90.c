/* class_141bc1ad8::vf90 @ 0x1404d6070
 * name: class_141bc1ad8::vf90 (vtable); C name class_141bc1ad8__vf90
 * 554 bytes, 19 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d60b4 sub_140324c10
 *   0x1404d60ef sub_1402d4220
 *   0x1404d6113 sub_1402d2f70
 *   0x1404d612e sub_1402d7bd0
 *   0x1404d614c sub_140324c10
 *   0x1404d61a7 sub_1402d4340
 *   0x1404d61cb sub_1402d2f70
 *   0x1404d61e6 sub_1402d7bd0
 *   0x1404d6204 sub_140324c10
 *   0x1404d6240 sub_140324820
 *   0x1404d6251 sub_140324820
 *   0x1404d6264 sub_140324820
 *   0x1404d6275 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422be330 g_1422be330 read|addr|indexed 8
 * class: class_141bc1ad8 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: i64@rax class_141bc1ad8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d6070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6070_1) == 16, "");

struct class_141bc1ad8; /* likely: a class, its layout is in types.h; fields used here: f0x128_8 */

struct s_1404d6070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6070_32) == 14, "");

struct s_1404d6070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6070_33) == 12, "");

struct s_1404d6070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d6070_34) == 12, "");

// 0x1404d6070 class_141bc1ad8__vf90 (554 bytes)
// likely: the result (heuristic)
struct s_1404d6070_1 *class_141bc1ad8__vf90(struct class_141bc1ad8 *this, struct s_1404d6070_1 *a2)
{
    struct s_1404d6070_32 *v1;
    struct s_1404d6070_33 *v2;
    int32_t v3, v5, v6, v12, v14, v15;
    uint32_t v4, v13;
    void *v7, *v9, *v16;
    uint64_t v8, v10, v17, v18, v19;
    struct s_1404d6070_34 *v11;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    local_70 = 0;
    local_68 = 7;
    local_64 = 7;
    v1 = (struct s_1404d6070_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_70 = (uint64_t)v1;
    v1->f0x0_64 = 0x750070006e0049;
    v1->f0x8_32 = 0x200074;
    v1->f0xc_16 = 0;
    v2 = (struct s_1404d6070_33 *)sub_1402d4220(&local_70, &local_50, (void *)this + 248);
    v3 = v2->f0x8_32;
    v4 = (int32_t)-(int32_t)(v3 != 0) + 3;
    sub_1402d2f70(&local_80, v2, v4);
    v5 = local_78 + v4;
    local_78 = v5;
    v6 = local_74;
    if (v5 <= v6) {
        v7 = (void *)local_80;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        local_74 = v8;
        v7 = (void *)local_80;
        if (v7 != NULL || (int32_t)v8 >= 1) {
            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
            local_80 = (uint64_t)v7;
        }
    }
    v9 = v7 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
    *(uint32_u *)v9 = 0x280020;
    *(uint16_u *)(v9 + 4) = 0;
    v10 = local_80;
    local_40 = v10;
    local_38 = local_78;
    local_34 = local_74;
    v11 = (struct s_1404d6070_34 *)sub_1402d4340(&local_40, &local_60, *(uint64_u *)(g_1422be330 + ((uint64_t)this->f0x128_8 << 3)));
    v12 = v11->f0x8_32;
    v13 = (int32_t)-(int32_t)(v12 != 0) + 2;
    sub_1402d2f70(&local_80, v11, v13);
    v14 = local_78 + v13;
    local_78 = v14;
    v15 = local_74;
    if (v14 <= v15) {
        v16 = (void *)local_80;
    } else {
        v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
        local_74 = v17;
        v16 = (void *)local_80;
        if (v16 != NULL || (int32_t)v17 >= 1) {
            v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
            local_80 = (uint64_t)v16;
        }
    }
    *(uint32_u *)(v16 + ((int64_t)(v12 == 0 ? v12 : v12 - 1) << 1)) = 41;
    a2->f0x0_64 = local_80;
    a2->f0x8_32 = local_78;
    a2->f0xc_32 = local_74;
    local_58 = 0;
    v18 = local_60;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_60 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_48 = 0;
    v19 = local_50;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_50 = 0;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
