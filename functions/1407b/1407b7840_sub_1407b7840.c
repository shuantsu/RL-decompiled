/* sub_1407b7840 @ 0x1407b7840
 * 1637 bytes, 44 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b7887 sub_14080a340
 *   0x1407b78a6 powf (import)
 *   0x1407b7909 (indirect)
 *   0x1407b7976 sub_14080a340
 *   0x1407b7984 sub_14080a340
 *   0x1407b7a1b sub_14073d160
 *   0x1407b7a2a sub_1407db970
 *   0x1407b7a8f sub_1407e70a0
 *   0x1407b7aaa sub_14080a340
 *   0x1407b7ade sub_1407d4190
 *   0x1407b7b1d sub_14080a340
 *   0x1407b7b61 sub_14080a340
 *   0x1407b7bcb sub_1407fe0d0
 *   0x1407b7c03 acosf (import)
 *   0x1407b7c08 tanf (import)
 *   0x1407b7ce3 sub_14073d160
 *   0x1407b7d66 sub_1407a5430
 *   0x1407b7d84 sub_14080a340
 *   0x1407b7d9f sub_14094d1d0
 *   0x1407b7ded void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407b7df7 sub_14094d1d0
 *   0x1407b7e36 (indirect)
 *   0x1407b7e69 (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424fe0e0 g_1424fe0e0 read 4
 *   0x1424fe0e4 g_1424fe0e4 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1407b7840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b7840_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_3) == 12, "");

struct s_1407b7840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_0) == 8, "");

struct s_1407b7840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_32) == 1372, "");

struct s_1407b7840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_33) == 652, "");

struct s_1407b7840_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[60];
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_34) == 104, "");

struct s_1407b7840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_35) == 1376, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b7840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_36) == 1388, "");

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b7840_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_37) == 12, "");

struct s_1407b7840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_38) == 1388, "");

struct s_1407b7840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_39) == 1376, "");

struct s_1407fe0d0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407b7840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7840_40) == 1388, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b7840 sub_1407b7840 (1637 bytes)
// likely: the result (heuristic)
uint64_t sub_1407b7840(struct s_1407b7840_0 *a1, void *a2, uint64_t a3, struct s_1407b7840_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_1407b7840_32 *v1;
    int32_t v2;
    uint128_t v3, v10, v21;
    float v4, v8, v9, v13, v14, v15, v18, v20, v22, v23, v24, v25, v27, v28, v29;
    struct s_1407b7840_33 *v5;
    struct s_1407b7840_34 *v6;
    bool v7;
    uint32_t v11, v17, v26;
    void *v12, *v30;
    struct s_1407b7840_37 *v16;
    uint64_t v19, v31, v34, v35;
    struct s_1407b7840_40 *v32;
    struct s_14094d1d0_0 *v33;
    uint8_t local_208;
    uint8_t local_200;
    uint32_t local_1f8;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint128_t local_168;
    uint8_t local_158[16];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1407b7840_32 *)sub_14080a340();
    v2 = a8;
    v3 = powf(2.0f, v_sitof32x4((uint128_t)(uint32_t)v2)) /* likely */;
    v4 = v1->f0x558_f32 / as_f32((uint32_t)v3);
    local_1b8 = *(uint64_u *)a2;
    local_1b0 = a4->f0x8_32;
    shadow_0 = 0;
    v5 = (struct s_1407b7840_33 *)a6;
    v6 = (struct s_1407b7840_34 *)a5;
    if ((uint32_t)VCALL(a1, 230)(a1, &local_1b8, v6, v5, v2, &shadow_0) /* likely */ == 0) {
        v7 = a9 == 0;
    } else {
        local_f8 = 0;
        local_e8 = 0;
        local_d8 = 0;
        local_d0 = 0x3f800000;
        local_cc = 0xffffffff;
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0xffffffff;
        local_94 = 0;
        local_1a8 = as_u32(v4);
        local_1a4 = as_u32(v4);
        local_1a0 = as_u32(v4);
        sub_14080a340();
        v8 = v4 + v4;
        v9 = f32_max_x86(*(float_u *)(sub_14080a340() + 1372), v8);
        local_188 = as_u32(a4->f0x0_f32 + 0.0f);
        local_184 = as_u32(a4->f0x4_f32 + 0.0f);
        local_180 = as_u32(v9 + a4->f0x8_f32);
        local_178 = as_u32(v6->f0x10_f32 + 0.0f);
        local_174 = as_u32(v6->f0x14_f32 + 0.0f);
        local_170 = as_u32(v9 + v6->f0x18_f32);
        a8 = (uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_f8, v5, &local_178, &local_188, 8414, &local_1a8, 0);
        sub_1407db970(/*out xmm0*/ &v10);
        if (v6->f0x64_32 != 0 || v6->f0x8_64 == 0) {
            return 0;
        }
        *(uint64_u *)local_1e8 = v6->f0x10_64;
        local_1e0 = v6->f0x18_32;
        local_198 = v6->f0x1c_64;
        v11 = v6->f0x24_32;
        local_190 = v11;
        v12 = (void *)a10;
        if (v12 == NULL || v2 < 1 || *(uint32_u *)&g_1424fe0e4 != 0) {
            v13 = as_f32(v11);
        } else {
            v14 = as_f32((uint32_t)sub_1407e70a0(v12, (void *)v6 + 16));
            local_1e0 = as_u32(v14);
            v15 = v14 - v6->f0x18_f32;
            if (as_f32(as_u32(v15) & 0x7fffffff) > *(float_u *)(sub_14080a340() + 1384)) {
                *(uint64_u *)local_1e8 = v6->f0x10_64;
                local_1e0 = v6->f0x18_32;
            }
            v16 = (struct s_1407b7840_37 *)sub_1407d4190(a10, local_1c8, 1);
            local_198 = v16->f0x0_64;
            v17 = v16->f0x8_32;
            local_190 = v17;
            v13 = as_f32(v17);
        }
        v18 = as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_1e0) - a4->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v6->f0x24_f32 >= v5->f0x288_f32) {
            if (*(float_u *)(sub_14080a340() + 1384) > v18 && shadow_0 == 0) {
                v19 = a8 != 0;
                goto L_b16;
            }
        }
        if (a8 != 0 && as_f32((uint32_t)v10) > v18) {
            v20 = *(float_u *)(sub_14080a340() + 1372);
            *(float_u *)local_1d8 = v6->f0x10_f32 + 0.0f;
            *(float_u *)&local_1d8[4] = v6->f0x14_f32 + 0.0f;
            local_1d0 = as_u32(v20 + v6->f0x18_f32);
            v19 = sub_1407fe0d0(a1, v5, local_1d8, shadow_2, v4, &a8, a10);
        L_b16:
            if ((uint32_t)v19 != 0) {
                if (v2 >= 1) {
                    if (-1.0f > v13) {
                        v21 = 0xbf800000;
                    } else {
                        v21 = (uint128_t)as_u32(f32_min_x86(v13, 1.0f));
                    }
                    acosf(v21) /* likely */;
                    v22 = as_f32((uint32_t)tanf() /* likely */) * v8 + v4;
                    v23 = *(float_u *)local_1e8 + 0.0f;
                    *(float_u *)local_1c8 = v23;
                    v24 = *(float_u *)&local_1e8[4] + 0.0f;
                    *(float_u *)&local_1c8[4] = v24;
                    v25 = v22 + as_f32(local_1e0);
                    local_1c0 = as_u32(v25);
                    local_168 = 0;
                    *(uint128_u *)local_158 = 0;
                    local_148 = 0;
                    local_140 = 0x3f800000;
                    local_13c = 0xffffffff;
                    local_138 = 0;
                    local_128 = 0;
                    local_118 = 0;
                    local_110 = 0;
                    local_108 = 0xffffffff;
                    local_104 = 0;
                    *(float_u *)local_1d8 = v23 + 0.0f;
                    *(float_u *)&local_1d8[4] = v24 + 0.0f;
                    local_1d0 = as_u32(v4 + v25);
                    v26 = (uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_168, v5, local_1c8, local_1d8, 8414, &local_1a8, 0);
                    if (v26 == 0) {
                        v27 = *(float_u *)local_158 - 0.0f;
                        v28 = *(float_u *)&local_158[4] - 0.0f;
                        v29 = *(float_u *)&local_158[8] - as_f32(local_1a0);
                        if (!(as_f32(local_140) > 0.0f) || local_104 != v26) {
                            return 0;
                        }
                        if (!(v22 > as_f32((uint32_t)((uint128_t)as_u32(v29 - as_f32(local_1e0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            return 0;
                        }
                        *(float_u *)local_1e8 = v27;
                        *(float_u *)&local_1e8[4] = v28;
                        local_1e0 = as_u32(v29);
                    }
                }
                v30 = (void *)a7;
                v31 = sub_1407a5430(a1, local_1e8, &local_198, v30, v2);
                if (*(uint32_u *)&g_1424fe0e0 == 0) {
                    if (v31 != 0) {
                        return v31;
                    }
                } else if (v31 != 0) {
                    v32 = (struct s_1407b7840_40 *)sub_14080a340();
                    v33 = *(ptr_u *)&g_1424ffc98;
                    if (!(v32->f0x568_f32 > v18)) {
                        sub_14094d1d0(v33, 0);
                        local_1f8 = 1;
                        local_200 = 0;
                    } else {
                        sub_14094d1d0(v33, 0);
                        local_1f8 = 1;
                        local_200 = 255;
                    }
                    v34 = a4->f0x0_64;
                    local_1c0 = a4->f0x8_32;
                    *(uint64_u *)local_1c8 = v34;
                    v35 = *(uint64_u *)local_1e8;
                    local_1d0 = local_1e0;
                    *(uint64_u *)local_1d8 = v35;
                    local_208 = 255;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v31;
                }
                if (*(uint32_u *)v30 != 0 || a9 != 0 || v2 != 0) {
                    return v31;
                }
                VCALL(a1, 239)(a1, v5, a4, &local_1b8) /* likely */;
                return v31;
            }
        }
        v7 = a9 == 0;
    }
    if (v7 && v2 == 0) {
        VCALL(a1, 239)(a1, v5, a4, &local_1b8) /* likely */;
    }
    return 0;
}
