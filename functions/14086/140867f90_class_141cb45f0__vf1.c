/* class_141cb45f0::vf1 @ 0x140867f90
 * name: class_141cb45f0::vf1 (vtable); C name class_141cb45f0__vf1
 * 1305 bytes, 43 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ced10, unwind sub_1419ced30
 * calls:
 *   0x140867feb sub_14058ff30
 *   0x140868017 (indirect)
 *   0x14086809b sub_140a4b580
 *   0x1408680cd sub_140a53b70
 *   0x1408680e3 sub_1402e5da0
 *   0x140868115 sub_14094d1d0
 *   0x140868132 (indirect)
 *   0x14086813d sub_14038f5c0
 *   0x140868181 (indirect)
 *   0x140868194 (indirect)
 *   0x1408682ae class_141b5d378::class_141b5d378
 *   0x1408682cd sub_140324820
 *   0x1408682ee sub_1402d7bd0
 *   0x140868310 sub_140324c10
 *   0x140868348 sub_140a741a0
 *   0x140868382 sub_140a7ec90
 *   0x1408683b1 (indirect)
 *   0x1408683cf (indirect)
 *   0x1408683d5 sub_140a742a0
 *   0x1408683e8 sub_140324820
 *   0x140868410 sub_140324c10
 *   0x140868435 sub_1402dae00
 *   0x140868444 sub_140324820
 *   0x14086845e sub_140324820
 *   0x14086846b sub_140a4e210
 *   0x14086847a __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422dd420 g_1422dd420 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb45f0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb45f0 vtable_141cb45f0 [code]
 * interface:
 *   signature: void class_141cb45f0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140867f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f90_1) == 68, "");

struct class_141cb45f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64, f0x50_32, f0x54_32, f0x5c_32, f0x60_32, f0x70_32, f0x78_64, f0x80_32 */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140867f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f90_32) == 112, "");

struct s_140867f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f90_33) == 80, "");

struct class_141d26d38; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140867f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f90_34) == 1496, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_140867f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f90_35) == 300, "");

// 0x140867f90 class_141cb45f0__vf1 (1305 bytes)
// likely: that there is no result (heuristic)
void class_141cb45f0__vf1(struct class_141cb45f0 *this, struct s_140867f90_1 *a2)
{
    struct s_14058ff30_0 *v1;
    struct s_140867f90_32 *v2;
    struct class_141d26d38 *v3;
    struct s_140867f90_34 *v4;
    void *v5, *v11, *v16, *v23;
    struct class_141b5d378 *v6;
    uint8_t v7;
    struct class_141b5d378 *v8;
    float v9, v10, v19;
    uint64_t v12, v17, v21, v22, v24, v25, v26, v27;
    int32_t v13, v14, v15;
    struct s_140867f90_35 *v18;
    uint32_t v20;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;

    *(uint32_u *)local_1d0 = 0;
    v1 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140867f90_32 *)sub_14058ff30(v1);
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x10_32 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf2(this, (void *)a2 + 8) /* likely */ == 0) {
        return;
    }
    this->f0x60_32 = a2->f0x38_32;
    *(uint128_u *)local_1b8 = *(uint128_u *)((void *)this + 16);
    sub_140a4b580(&local_108, (void *)v2 + 104, a2->f0x0_64, local_1b8, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, 0, 0, 0, 1, 1, 0x3f800000, 0, 1);
    if (this->f0x50_32 == 0) {
        local_1c8 = 0;
    } else {
        local_1c8 = *(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 72);
    }
    if (this->f0x80_32 == 0) {
        if (*(uint32_u *)&g_1422dd420 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct class_141d26d38 *)sub_140a53b70();
        }
        *(ptr_u *)local_1d0 = v3;
        sub_1402e5da0((void *)this + 120, local_1d0);
    }
    *(ptr_u *)local_1d0 = &local_178;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    local_148 = 0;
    local_138 = 0;
    local_130 = 0;
    v4 = (struct s_140867f90_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x5d0_64;
        if (v5 != NULL) {
            VCALL(v5, 211)(v5, &local_178) /* likely */;
        }
    }
    v6 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
    local_1a8 = (uint64_t)v6;
    if (v6 == NULL) {
        v7 = 0;
        v8 = NULL;
    } else {
        *(uint64_u *)local_118 = 0;
        local_110 = 0;
        *(uint32_u *)local_1d0 = 1;
        local_198 = 0;
        local_1d8 = local_1d8 | 0x1f;
        local_188 = 0;
        v9 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 11)(v2, 0.0) /* likely */;
        v10 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 10)(v2) /* likely */;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0;
        v11 = (void *)this->f0x78_64;
        local_1e8 = 0;
        local_1f0 = (uint64_t)&local_128;
        local_1f8 = 0;
        local_200 = (uint64_t)&local_198;
        local_208 = 1;
        local_210 = (uint64_t)local_1b8;
        local_218 = 0;
        local_220 = 0x3f800000;
        local_228 = (uint64_t)&local_1d8;
        v8 = (struct class_141b5d378 *)class_141b5d378__ctor(v6, &local_108, *(uint64_u *)v11, 0xffffffff, (void *)a2 + 8, 0, this->f0x8_64, this->f0x48_64, local_1c8, 0, 0, 0, v10, v9, (void *)this + 144, (void *)this + 208, (void *)this + 40, &local_188, &g_1422b1520, &local_178, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
        v7 = 1;
    }
    if ((v7 & 1) != 0) {
        v12 = *(uint64_u *)local_118;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            *(uint64_u *)local_118 = 0;
        }
    }
    v13 = local_100;
    v14 = v13 + 1;
    local_100 = v14;
    v15 = local_fc;
    if (v14 <= v15) {
        v16 = (void *)local_108;
    } else {
        v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
        local_fc = v17;
        v16 = (void *)local_108;
        if (v16 != NULL || (int32_t)v17 >= 1) {
            v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 3), 8) /* likely */;
            local_108 = (uint64_t)v16;
        }
    }
    *(ptr_u *)(v16 + ((int64_t)v13 << 3)) = v8;
    v18 = (struct s_140867f90_35 *)sub_140a741a0(v8, &local_108, (void *)this + 56, 0, (void *)a2 + 208, 1);
    v19 = this->f0x70_f32;
    if (v19 > 0.0f) {
        v20 = as_u32(v19);
    } else {
        v20 = 0x7f7fffff;
    }
    v18->f0x128_32 = v20;
    v18->f0x11c_32 = this->f0x5c_32 == 0;
    v21 = v2->f0x38_64;
    sub_140a7ec90(v18);
    if (this->f0x54_32 != 0) {
        v2->f0x38_64 = v21;
    }
    local_128 = u128(0xffffffffffffffff, 0xffffffff00000000);
    *(uint32_u *)local_118 = 0xffffffff;
    local_110 = 0;
    v22 = VCALL(&v2->f0x68_64, 1)((void *)v2 + 104) /* likely */;
    v23 = *(ptr_u *)&g_1424f43b0;
    VCALL(v23, 63)(v23, *(uint64_u *)v22, 0, &local_128) /* likely */;
    sub_140a742a0(v18);
    local_130 = 0;
    v24 = local_138;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_138 = 0;
    }
    *(uint32_u *)local_170 = 0;
    if (*(uint32_u *)&local_170[4] != 0) {
        *(uint32_u *)&local_170[4] = 0;
        v25 = local_178;
        if (v25 != 0) {
            local_178 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    local_148 = 0;
    *(uint32_u *)local_150 = 0;
    if (*(uint32_u *)&local_150[4] != 0) {
        *(uint32_u *)&local_150[4] = 0;
        sub_1402dae00(local_168, 0);
    }
    v26 = local_158;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_158 = 0;
    }
    *(uint64_u *)local_170 = 0;
    v27 = local_178;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_178 = 0;
    }
    sub_140a4e210(&local_108);
    return;
}
