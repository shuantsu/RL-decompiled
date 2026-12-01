/* sub_14097ebb0 @ 0x14097ebb0
 * 1724 bytes, 45 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097ec55 sub_14040a3c0
 *   0x14097ec65 (indirect)
 *   0x14097ed3c (indirect)
 *   0x14097ee08 sub_140969ff0
 *   0x14097ee8a (indirect)
 *   0x14097ee92 (indirect)
 *   0x14097ee9e class_141cf49c0::class_141cf49c0
 *   0x14097eeae (indirect)
 *   0x14097efb2 (indirect)
 *   0x14097efd4 (indirect)
 *   0x14097efe3 (indirect)
 *   0x14097f053 sqrt (import)
 *   0x14097f0af sub_140969ff0
 *   0x14097f0e8 sub_1403a9c70
 *   0x14097f0fb (indirect)
 *   0x14097f12a sub_1408db2a0
 *   0x14097f136 sub_1408ddd90
 *   0x14097f1ae (indirect)
 *   0x14097f206 (indirect)
 *   0x14097f223 __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fc250 g_1424fc250 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_14097ebb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140969ff0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14097ebb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_14097ebb0_33 * */
            uint8_t _pad_0x68[56];
            uint64_t f0xa0_64; /* pointer */
            uint64_t f0xa8_64; /* pointer */
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[19];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_0) == 200, "");

struct s_14097ebb0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_32) == 12, "");

struct s_14097ebb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14097ebb0_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_14097ebb0_34 * */
    uint8_t _pad_0x98[608];
    uint64_t f0x2f8_64; /* struct s_14097ebb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_33) == 768, "");

struct s_14097ebb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14097ebb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14097ebb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_35) == 136, "");

struct s_14097ebb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_36) == 124, "");

struct s_14097ebb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_37) == 144, "");

struct s_14097ebb0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ebb0_38) == 12, "");

// 0x14097ebb0 sub_14097ebb0 (1724 bytes)
// likely: the result (heuristic)
uint64_t sub_14097ebb0(struct s_14097ebb0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v27, *v28, *v42;
    uint32_t v4, v5, v6, v7, v8, v9, v36;
    uint128_t v10, v15, v16, v35;
    float v11, v12, v13, v17, v18, v19, v20, v21, v22, v29, v30, v31, v32, v33;
    int64_t v14, v23, v25;
    uint64_t v24, v26, v38, v40, v46;
    double v34;
    struct s_14097ebb0_33 *v37;
    struct s_14097ebb0_36 *v39;
    int32_t v41, v44;
    struct s_14097ebb0_38 *v43;
    struct s_14097ebb0_34 *v45;
    uint8_t local_368[32];
    uint8_t local_348[8];
    uint32_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint32_t local_32c;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint64_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint8_t local_268[16];
    uint8_t local_258[44];
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;

    v1 = (void *)a1->f0xa0_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_368;
    }
    *(uint128_u *)local_308 = *(uint128_u *)a2;
    *(uint128_u *)local_2f8 = *(uint128_u *)(a2 + 16);
    *(uint128_u *)local_2e8 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)local_2d8 = *(uint128_u *)(a2 + 48);
    sub_14040a3c0(local_308, 1e-8f);
    v2 = (void *)VCALL(v1, 21)(v1, 9) /* likely */;
    v3 = (void *)a1->f0xa8_64;
    if (v3 == NULL) {
        class_141cf49c0__ctor((struct class_141cf49c0 *)local_258);
        VCALL(v2, 26)(v2, local_258) /* likely */;
        v4 = *(uint32_u *)local_308;
        v5 = *(uint32_u *)&local_308[4];
        v6 = *(uint32_u *)&local_308[8];
        v7 = *(uint32_u *)local_2f8;
        v8 = *(uint32_u *)&local_2f8[4];
        v9 = *(uint32_u *)&local_2f8[8];
        if ((!(0.0001f > as_f32(v4 & 0x7fffffff)) || !(0.0001f > as_f32(v5 & 0x7fffffff)) || !(0.0001f > as_f32(v6 & 0x7fffffff))) && (!(0.0001f > as_f32(v7 & 0x7fffffff)) || !(0.0001f > as_f32(v8 & 0x7fffffff)) || !(0.0001f > as_f32(v9 & 0x7fffffff)))) {
            v10 = v5;
        } else {
            v4 = 0x3f800000;
            v10 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0x3f800000;
            v9 = 0;
        }
        v11 = *(float_u *)local_2d8;
        local_1fc = as_u32(v11 * 0.02f);
        v12 = *(float_u *)&local_2d8[4];
        local_1f8 = as_u32(v12 * 0.02f);
        v13 = *(float_u *)&local_2d8[8];
        local_1f4 = as_u32(v13 * 0.02f);
        local_214 = v4;
        local_210 = v10;
        local_20c = v6;
        local_22c = v7;
        local_228 = v8;
        local_224 = v9;
        v14 = VCALL(v2, 25)(v2, local_258, v10, 0.0001f) /* likely */;
        v15 = (uint128_t)as_u32(v12);
        v16 = (uint128_t)as_u32(v13);
        v17 = 0.02f;
    } else {
        local_338 = *(uint32_u *)local_308;
        local_334 = *(uint32_u *)local_2f8;
        local_330 = *(uint32_u *)local_2e8;
        local_32c = *(uint32_u *)&local_308[4];
        local_328 = *(uint32_u *)&local_2f8[4];
        local_324 = *(uint32_u *)&local_2e8[4];
        local_320 = *(uint32_u *)&local_308[8];
        local_31c = *(uint32_u *)&local_2f8[8];
        local_318 = *(uint32_u *)&local_2e8[8];
        v11 = *(float_u *)local_2d8;
        local_314 = as_u32(v11 * 0.02f);
        v18 = *(float_u *)&local_2d8[4];
        local_310 = as_u32(v18 * 0.02f);
        v19 = *(float_u *)&local_2d8[8];
        local_30c = as_u32(v19 * 0.02f);
        VCALL(v3, 9)(v3, local_308) /* likely */;
        v20 = as_f32(local_328);
        v21 = as_f32(local_324);
        v22 = as_f32(local_32c);
        if (0.0001f > v20 * as_f32(local_338) * as_f32(local_318) + v21 * as_f32(local_334) * as_f32(local_320) + v22 * as_f32(local_330) * as_f32(local_31c) - v20 * as_f32(local_330) * as_f32(local_320) - v22 * as_f32(local_334) * as_f32(local_318) - v21 * as_f32(local_338) * as_f32(local_31c)) {
            local_2b8 = *(uint128_u *)&g_1422b4bf0;
            local_2a8 = *(uint128_u *)&g_1422b4c00;
            local_298 = *(uint128_u *)&g_1422b4c10;
            local_288 = *(uint128_u *)&g_1422b4c20;
            v14 = sub_140969ff0(a1, 0, 0, &local_2b8) /* likely */;
            return v14;
        }
        v23 = 0;
        v24 = 0;
        do {
            v14 = v23;
            v25 = 0;
            do {
                v26 = (uint64_t)local_368 + v14;
                if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v26 + 48) - *(float_u *)(v26 + 96)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) goto continue_14097ee44;
            L_b11:
                v27 = *(ptr_u *)v3;
                if (a3 == 0) {
                    v14 = VTCALL(v27, 13)(v3, &local_338, v24) /* likely */;
                    v15 = (uint128_t)as_u32(v18);
                    v16 = (uint128_t)as_u32(v19);
                    v17 = 0.02f;
                    goto L_b22;
                }
                v14 = VTCALL(v27, 5)(v3, &local_338, v24) /* likely */;
                v15 = (uint128_t)as_u32(v18);
                v16 = (uint128_t)as_u32(v19);
                v17 = 0.02f;
                goto L_b22;
            continue_14097ee44:
                v25 = v25 + 1;
                v14 = v14 + 4;
            } while (v25 < 3);
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(local_368 + v24 + 84) - *(float_u *)(local_268 + v24 - 124)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) goto L_b11;
            v23 = v23 + 12;
            v24 = v24 + 4;
        } while (v23 < 36);
        v15 = (uint128_t)as_u32(v18);
        v16 = (uint128_t)as_u32(v19);
        v17 = 0.02f;
    }
L_b22:
    if ((a1->f0xb0_8 & 0x14) == 0) {
        return v14;
    }
    VCALL(v1, 1)(v1, &local_2c8, local_278) /* likely */;
    v28 = (void *)local_2c8;
    v14 = VCALL(v28, 10)(v28, local_348) /* likely */;
    v29 = v11 - *(float_u *)v14 * 50.0f;
    v30 = as_f32((uint32_t)v15) - *(float_u *)(v14 + 4) * 50.0f;
    v31 = as_f32((uint32_t)v16) - *(float_u *)(v14 + 8) * 50.0f;
    v32 = v31 * v31;
    v33 = v30 * v30 + v29 * v29 + v32;
    v34 = (double)v33;
    if (0.0 > v34) {
        v14 = sqrt(v34, insert128(v16, as_u32(v32), 0, 32), insert128(v15, as_u32(v33), 0, 32), /*out xmm0*/ &v35) /* likely */;
    } else {
        v35 = v_fsqrt64x2((uint128_t)as_u64(v34));
    }
    if (!((float)as_f64((uint64_t)v35) > a1->f0xc4_f32)) {
        return v14;
    }
    v36 = a1->f0xb0_32;
    if (((uint8_t)v36 & 4) == 0) {
        if (((uint8_t)v36 & 0x10) == 0) {
            return v36;
        }
        v37 = (struct s_14097ebb0_33 *)a1->f0x60_64;
        if (v37 == NULL) {
            return v36;
        }
        v38 = *(uint64_u *)&g_1424ff820;
        if (v38 == 0) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            v14 = sub_1408ddd90();
            v38 = *(uint64_u *)&g_1424ff820;
            if (v38 == 0) goto L_b38;
        }
        v14 = v37->f0x50_64;
        if (v14 == 0) {
            return v14;
        }
        while ((uint64_t)v14 != v38) {
            v14 = *(uint64_u *)(v14 + 128);
            if (v14 == 0) {
                return v14;
            }
        }
    L_b38:
        v39 = (struct s_14097ebb0_36 *)v37->f0x2f8_64;
        if (v39 == NULL) {
            return v14;
        }
        if ((int32_t)v39->f0x78_32 < 1) {
            return v14;
        }
        v40 = 0;
        v41 = 0;
        do {
            v14 = v39->f0x70_64;
            v42 = *(ptr_u *)(*(uint64_u *)(v14 + v40) + 136);
            if (v42 != NULL) {
                v43 = (struct s_14097ebb0_38 *)VCALL(v42, 10)(v42, local_270) /* likely */;
                *(float_u *)local_348 = (v43->f0x0_f32 * 50.0f + v29) * v17;
                *(float_u *)&local_348[4] = (v43->f0x4_f32 * 50.0f + v30) * v17;
                local_340 = as_u32((v43->f0x8_f32 * 50.0f + v31) * v17);
                v14 = VCALL(v42, 6)(v42, local_348) /* likely */;
            }
            v44 = v41 + 1;
            v40 = v40 + 8;
            v41 = v44;
        } while (v41 < (int32_t)v39->f0x78_32);
    } else {
        local_2b8 = *(uint128_u *)&g_1422b4bf0;
        local_2a8 = *(uint128_u *)&g_1422b4c00;
        local_298 = *(uint128_u *)&g_1422b4c10;
        local_288 = *(uint128_u *)&g_1422b4c20;
        v14 = sub_140969ff0(a1, 0, 0, &local_2b8) /* likely */;
        if ((a1->f0xb0_8 & 8) != 0) {
            v45 = *(ptr_u *)(a1->f0x60_64 + 144);
            *(ptr_u *)local_348 = a1;
            v46 = *(uint64_u *)(v45->f0x0_64 + 536);
            v14 = ((fn_t)v46)(v45, sub_1403a9c70(v45, *(uint64_u *)&g_1424fc250, 0), local_348, 0) /* likely */;
        }
    }
    return v14;
}
