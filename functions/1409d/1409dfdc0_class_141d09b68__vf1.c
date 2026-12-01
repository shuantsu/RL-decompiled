/* class_141d09b68::vf1 @ 0x1409dfdc0
 * name: class_141d09b68::vf1 (vtable); C name class_141d09b68__vf1
 * 1602 bytes, 53 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d29f0, unwind sub_1419d2a10, unwind sub_1419d2a30
 * calls:
 *   0x1409dfe1c sub_140550b30
 *   0x1409dfe2c sub_14094ca00
 *   0x1409dfe3b sub_14094ce20
 *   0x1409dfe4b sub_14094ba60
 *   0x1409dfe6f QueryPerformanceCounter (import)
 *   0x1409dfe9a QueryPerformanceCounter (import)
 *   0x1409dff03 sub_14038f5c0
 *   0x1409dff1e (indirect)
 *   0x1409dff7a sub_140a4b580
 *   0x1409dff90 sub_14038f5c0
 *   0x1409dfff7 (indirect)
 *   0x1409e000a (indirect)
 *   0x1409e00d8 sub_140a6e710
 *   0x1409e00fb sub_140324820
 *   0x1409e0121 sub_140324c10
 *   0x1409e0144 sub_1402dae00
 *   0x1409e0153 sub_140324820
 *   0x1409e016d sub_140324820
 *   0x1409e0176 sub_140550b60
 *   0x1409e0187 sub_1405a7c60
 *   0x1409e021d sub_1405ae6e0
 *   0x1409e0250 sub_140324820
 *   0x1409e0260 sub_1417096b8
 *   0x1409e0268 class_141d2a258::class_141d2a258 (2)
 *   0x1409e0275 sub_1417096b8
 *   0x1409e02a6 sub_140324820
 *   0x1409e02b7 sub_1417096b8
 *   0x1409e02f2 sub_140300220
 *   0x1409e0320 sub_1403029c0
 *   0x1409e0336 sub_140300220
 *   0x1409e0361 sub_140300650
 *   0x1409e038a sub_140300650
 *   0x1409e03af class_141d09b88::vf1
 *   0x1409e03ce __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d09b88 g_141d09b88 stored
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422b1540 g_1422b1540 stored
 *   0x1422b4bf0 g_1422b4bf0 stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142500b28 g_142500b28 read|write 8
 *   0x142500b30 g_142500b30 read|write 4
 *   0x142500b34 g_142500b34 read|write 4
 *   0x142501df8 g_142501df8 read 16
 * class: class_141d09b68 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09b68 vtable_141d09b68 [code]
 * interface:
 *   signature: i32@rax class_141d09b68__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409dfdc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_1) == 84, "");

struct class_141d09b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba60_0; /* likely: accessed elsewhere (types.h) */

struct s_140a4b580_0; /* likely: accessed elsewhere (types.h) */

struct s_1409dfdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409dfdc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_32) == 24, "");

struct s_1409dfdc0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_33) == 112, "");

struct s_1409dfdc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_34) == 16, "");

struct s_1409dfdc0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1409dfdc0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_35) == 32, "");

struct s_1409dfdc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1792 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfdc0_36) == 16, "");

struct class_141d09b88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

// 0x1409dfdc0 class_141d09b68__vf1 (1602 bytes)
// likely: the result (heuristic)
int32_t class_141d09b68__vf1(struct class_141d09b68 *this, struct s_1409dfdc0_1 *a2)
{
    float v1, v2, v3, v17, v18;
    uint32_t v4, v25, v27;
    double v5;
    uint128_t v6, v7, v8, v12;
    void *v9, *v29;
    struct s_140a4b580_0 *v10;
    struct s_140a4b580_0 *v11;
    uint64_t v13, v16, v19, v20, v21, v22, v23, v31, v33, v36, v38;
    uint8_t v14;
    struct s_1409dfdc0_32 *v15;
    bool v24;
    struct s_1409dfdc0_35 *v26;
    struct class_141d09b88 *v28;
    struct s_1409dfdc0_33 *v30, *v37;
    int32_t v32, v34;
    struct s_1409dfdc0_34 *v35;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_120[16];
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;

    *(uint32_u *)local_130 = 0;
    if (this->f0x10_32 != 0) {
        v1 = this->f0x14_f32;
        v2 = 0.0f;
        v3 = v1;
    } else if ((uint32_t)sub_140550b30() == 0) {
        v4 = *(uint32_u *)&g_142500b30;
        if (((uint8_t)v4 & 1) == 0) {
            *(uint32_u *)&g_142500b30 = v4 | 1;
            QueryPerformanceCounter(local_130) /* likely */;
            *(double_u *)&g_142500b28 = (double)*(int64_u *)local_130 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        }
        QueryPerformanceCounter(local_130) /* likely */;
        v5 = (double)*(int64_u *)local_130 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v2 = f32_min_x86(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v5 - *(double_u *)&g_142500b28))), 0.1f);
        v1 = *(float_u *)&g_142500b34 + v2;
        *(float_u *)&g_142500b34 = v1;
        *(double_u *)&g_142500b28 = v5;
        v3 = v1;
    } else {
        v6 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        v7 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v8);
        v1 = as_f32((uint32_t)v6);
        v2 = as_f32((uint32_t)v8);
        v3 = as_f32((uint32_t)v7);
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (struct s_140a4b580_0 *)sub_14038f5c0(144) /* likely */;
    *(ptr_u *)local_130 = v10;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v12 = VCALL(v9, 4)(v9) /* likely */;
        *(uint128_u *)local_f8 = *(uint128_u *)&g_142501df8;
        v11 = (struct s_140a4b580_0 *)sub_140a4b580(v10, v9, 0, local_f8, v3, v2, v1, 0, 0, 0, 1, 1, (uint32_t)v12, 0, 0);
    }
    v13 = sub_14038f5c0(5248) /* likely */;
    *(uint64_u *)local_f8 = v13;
    if (v13 == 0) {
        v14 = 0;
        v15 = NULL;
    } else {
        local_128 = local_128 | 0x1f;
        *(ptr_u *)local_130 = &local_d8;
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_90 = 0;
        *(uint32_u *)local_130 = 1;
        *(uint128_u *)local_120 = 0;
        v16 = this->f0x8_64 + 16;
        v17 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v9, 3)(v9) /* likely */;
        v18 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v9, 2)(v9) /* likely */;
        local_140 = 0x3f800000;
        local_148 = (uint64_t)&local_128;
        local_150 = (uint64_t)&local_d8;
        local_158 = (uint64_t)&g_1422b1520;
        v15 = (struct s_1409dfdc0_32 *)sub_140a6e710(v13, v11, 0, 0xffffffff, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, v18, v17, &g_1422b4bf0, v16, &g_1422b1540, local_120, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0));
        v14 = 1;
    }
    if ((v14 & 1) != 0) {
        local_90 = 0;
        v19 = local_98;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_98 = 0;
        }
        *(uint32_u *)local_d0 = 0;
        if (*(uint32_u *)&local_d0[4] != 0) {
            *(uint32_u *)&local_d0[4] = 0;
            v20 = local_d8;
            if (v20 != 0) {
                local_d8 = sub_140324c10(v20, 0, 8) /* likely */;
            }
        }
        local_a8 = 0;
        *(uint32_u *)local_b0 = 0;
        if (*(uint32_u *)&local_b0[4] != 0) {
            *(uint32_u *)&local_b0[4] = 0;
            sub_1402dae00(local_c8, 0);
        }
        v21 = local_b8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_b8 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v22 = local_d8;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_d8 = 0;
        }
    }
    if ((uint32_t)sub_140550b60() == 0) {
        v23 = this->f0x8_64;
        v24 = a2->f0x20_64 != 0;
        v25 = a2->f0x50_32;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            *(ptr_u *)local_120 = (void *)&g_141d09b88;
            *(ptr_u *)&local_120[8] = v15;
            *(uint64_u *)local_110 = v23;
            local_108 = v24;
            local_104 = v25;
            class_141d09b88__vf1((struct class_141d09b88 *)local_120);
        } else {
            sub_140300220(local_120, &g_1424f6f60, 32);
            v26 = *(ptr_u *)&local_120[8];
            v27 = *(uint32_u *)local_110 - (uint32_t)(uint64_t)v26;
            if (v27 > 31) {
                if (v26 != NULL) {
                    v26->f0x0_64 = (uint64_t)&g_141d09b88;
                    v26->f0x8_64 = (uint64_t)v15;
                    v26->f0x10_64 = v23;
                    v26->f0x18_32 = v24;
                    v26->f0x1c_32 = v25;
                }
            } else {
                if (v26 != NULL) {
                    v26->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v26->f0x8_32 = v27;
                }
                sub_1403029c0(local_120);
                v28 = *(ptr_u *)(sub_140300220(local_f8, &g_1424f6f60, 32) + 8);
                if (v28 != NULL) {
                    v28->vt = (void *)&g_141d09b88;
                    v28->f0x8_64 = (uint64_t)v15;
                    v28->f0x10_64 = v23;
                    v28->f0x18_32 = v24;
                    v28->f0x1c_32 = v25;
                }
                sub_140300650(local_f8);
            }
            sub_140300650(local_120);
        }
        v29 = (void *)a2 + 80;
    } else {
        sub_1405a7c60(local_138);
        v30 = (struct s_1409dfdc0_33 *)this->f0x8_64;
        if ((int32_t)v30->f0x68_32 >= 1) {
            v31 = 0;
            v32 = 0;
            do {
                v33 = v30->f0x60_64 + v31;
                sub_1405ae6e0(local_138, v15, v30->f0x0_64, *(uint32_u *)v33, *(uint32_u *)(v33 + 4), *(uint32_u *)(v33 + 8), *(uint32_u *)(v33 + 12), *(uint32_u *)(v33 + 16), *(uint32_u *)(v33 + 20), *(uint32_u *)(v33 + 24), *(uint32_u *)(v33 + 28), a2->f0x20_64 != 0, *(uint32_u *)(v33 + 32));
                v34 = v32 + 1;
                v30 = (struct s_1409dfdc0_33 *)this->f0x8_64;
                v31 = v31 + 36;
                v32 = v34;
            } while (v32 < (int32_t)v30->f0x68_32);
        }
        v35 = (struct s_1409dfdc0_34 *)v15->f0x10_64;
        if (v35 != NULL) {
            v35->f0x8_64 = 0;
            v36 = v35->f0x0_64;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                v35->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        class_141d2a258__ctor_2((struct class_141d2a258 *)v15);
        sub_14038f780();
        if ((a2->f0x50_8 & 8) == 0) {
            return 1;
        }
        v37 = (struct s_1409dfdc0_33 *)this->f0x8_64;
        if (v37 == NULL) {
            v29 = (void *)a2 + 80;
        } else {
            v37->f0x68_64 = 0;
            v38 = v37->f0x60_64;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                v37->f0x60_64 = 0;
            }
            sub_14038f780();
            v29 = (void *)a2 + 80;
        }
    }
    if ((*(uint8_t *)v29 & 8) == 0) {
        return 1;
    }
    this->f0x8_64 = 0;
    return 1;
}
