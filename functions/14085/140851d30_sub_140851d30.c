/* sub_140851d30 @ 0x140851d30
 * 1066 bytes, 29 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140851d6d sub_1405c9980
 *   0x140851d7e (indirect)
 *   0x140851db2 (indirect)
 *   0x140851e98 sub_14073d160
 *   0x140851eea sub_14073d160
 *   0x140851f18 (indirect)
 *   0x140851f76 sub_1405c9980
 *   0x140851f85 (indirect)
 *   0x140851fa5 (indirect)
 *   0x14085205e sqrt (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140851d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_64, f0x74_32, f0x78_64, f0x80_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

struct s_140851d30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[912];
    uint64_t f0x398_64;
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    uint8_t _pad_0x3a4[372];
    uint64_t f0x518_64; /* struct s_140851d30_32 * */
    uint32_t f0x520_32;
    uint8_t _pad_0x524[20];
    union { uint32_t f0x538_32; float f0x538_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851d30_1) == 1340, "");

struct s_140851d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851d30_32) == 16, "");

struct s_140851d30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[676];
            uint64_t f0x340_64; /* struct s_140851d30_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851d30_33) == 840, "");

struct s_140851d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851d30_34) == 156, "");

struct s_140851d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851d30_35) == 604, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140851d30 sub_140851d30 (1066 bytes)
// likely: the result (heuristic)
uint64_t sub_140851d30(struct class_141c13338 *a1, struct s_140851d30_1 *a2)
{
    struct s_140851d30_32 *v1;
    float v2, v3, v6, v9, v11, v19, v20, v28, v29, v30, v31, v34, v35, v36, v37, v38, v40;
    struct s_140851d30_33 *v4, *v5, *v7, *v22, *v27;
    struct s_140851d30_34 *v8, *v26;
    struct s_140737860_0 *v10;
    void *v12;
    struct s_140737860_0 *v13;
    uint64_t v14, v17, v21, v25, v39;
    uint32_t v15, v18, v23;
    int32_t v16, v24;
    uint128_t v32;
    double v33;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;

    v1 = (struct s_140851d30_32 *)a2->f0x518_64;
    v2 = v1->f0x8_f32;
    v3 = v1->f0xc_f32;
    sub_1405c9980(a2, v2, v3);
    v4 = (struct s_140851d30_33 *)a1->f0x78_64;
    if ((uint32_t)VCALL(v4, 223)(v4, a2) /* likely */ != 0) {
        v5 = (struct s_140851d30_33 *)a1->f0x78_64;
        local_d8 = 0;
        local_d0 = 0x3f800000;
        VCALL(v5, 220)(v5, &local_d8) /* likely */;
        v6 = as_f32(local_d0);
        a2->f0x398_64 = local_d8;
        a2->f0x3a0_f32 = v6;
        a2->f0x538_32 = 0;
        v7 = (struct s_140851d30_33 *)a1->f0x78_64;
        v8 = (struct s_140851d30_34 *)a1->f0x80_64;
        local_b8 = 0;
        local_88 = 0;
        local_a8 = 0;
        local_78 = 0;
        local_98 = 0;
        local_90 = 0x3f800000;
        local_8c = 0xffffffff;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0xffffffff;
        local_54 = 0;
        local_c8 = v7->f0x90_64;
        v9 = v7->f0x98_f32;
        local_c0 = as_u32(v9);
        v10 = *(ptr_u *)&g_1424ffc98;
        v11 = v9 + v6 * *(float_u *)(v7->f0x340_64 + 600);
        local_e8 = 0;
        local_e0 = 0;
        local_c0 = as_u32(v11);
        if ((uint32_t)sub_14073d160(v10, &local_b8, a2, (void *)v8 + 144, &local_c8, 8838, &local_e8, 0) == 0) {
            v12 = (void *)(a1->f0x80_64 + 144);
            v13 = *(ptr_u *)&g_1424ffc98;
            local_e8 = 0;
            local_e0 = 0;
            if ((uint32_t)sub_14073d160(v13, &local_b8, a2, v12, (void *)a2 + 144, 8838, &local_e8, 0) == 0) {
                return 0;
            }
        }
        v14 = VCALL(a2, 224)(a2, a1->f0x80_64, 1, 1) /* likely */;
        v15 = v14;
        if ((uint32_t)v14 == 0) {
            return v14;
        }
        v16 = f32_to_i32_trunc(a2->f0x538_f32);
        a1->f0xa0_32 = v14;
        a1->f0xa4_32 = v16;
        if ((int32_t)a2->f0x520_32 >= 2) {
            v17 = 24;
            v18 = 1;
            v19 = v2;
            v20 = v3;
            for (;;) {
                v21 = a2->f0x518_64 + v17;
                sub_1405c9980(a2, *(uint32_u *)(v21 + 8), *(uint32_u *)(v21 + 12));
                v22 = (struct s_140851d30_33 *)a1->f0x78_64;
                if ((uint32_t)VCALL(v22, 223)(v22, a2) /* likely */ == 0) {
                    v2 = v19;
                    v3 = v20;
                    break;
                }
                v23 = (uint32_t)VCALL(a2, 224)(a2, a1->f0x80_64, 1, 1) /* likely */;
                if (v23 == 0) {
                    v2 = v19;
                    v3 = v20;
                    break;
                }
                v24 = v18 + 1;
                v25 = a2->f0x518_64 + v17;
                v2 = f32_max_x86(v19, *(float_u *)(v25 + 8));
                v3 = f32_max_x86(v20, *(float_u *)(v25 + 12));
                if (v24 >= (int32_t)a2->f0x520_32) {
                    v15 = v23;
                    break;
                }
                v17 = v17 + 24;
                v18 = v24;
                v19 = v2;
                v20 = v3;
                v15 = v23;
            }
        }
        if (v15 == 0) {
            return v15;
        }
        v26 = (struct s_140851d30_34 *)a1->f0x80_64;
        v27 = (struct s_140851d30_33 *)a1->f0x78_64;
        a1->f0x98_32 = f32_to_i32_trunc(v2);
        a1->f0x9c_32 = f32_to_i32_trunc(v3);
        v28 = v26->f0x94_f32 - v27->f0x94_f32;
        v29 = v26->f0x90_f32 - v27->f0x90_f32;
        v30 = v26->f0x98_f32 - v27->f0x98_f32;
        v31 = v28 * v28 + v29 * v29 + v30 * v30;
        v32 = v_fconvert32to64x2((uint64_t)as_u32(v31));
        if (0.0 > as_f64((uint64_t)v32)) {
            v33 = as_f64((uint64_t)sqrt(v32, v32, v31) /* likely */);
        } else {
            v33 = as_f64((uint64_t)v_fsqrt64x2(v32));
        }
        a1->f0x68_32 = f32_to_i32_trunc((float)v33);
        v34 = v26->f0x90_f32 - v27->f0x90_f32;
        v35 = v26->f0x94_f32 - v27->f0x94_f32;
        v36 = v26->f0x98_f32 - v27->f0x98_f32;
        v37 = v35 * v35 + v34 * v34 + v36 * v36;
        if (f32_unordered(v37, 1.0f) || f32_lessgreater(v37, 1.0f)) {
            if (!(1e-8f > v37)) {
                v38 = 1.0f / f32_sqrt(v37);
                v39 = v_shuffle32x4(insert128(0x3f800000, as_u32(v38 * v34), 0, 32), insert128(0x3f800000, as_u32(v38 * v35), 0, 32), 0, 4, 1, 5);
                v40 = v38 * v36;
            } else {
                v39 = 0;
                v40 = 0.0f;
            }
        } else {
            v39 = ((uint64_t)as_u32(v35) << 32) | as_u32(v34);
            v40 = v36;
        }
        a1->f0x6c_64 = v39;
        a1->f0x74_32 = as_u32(v40);
        return v15;
    }
    return 0;
}
