/* sub_14048e640 @ 0x14048e640
 * 1275 bytes, 20 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048e6aa sub_1404b2800
 *   0x14048e6b6 sub_1404b5330
 *   0x14048e771 sub_14047d910
 *   0x14048e8f9 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5458 g_1424f5458 read|write 8
 * interface:
 *   signature: i64@rax sub_14048e640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048e640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[16];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e640_0) == 92, "");

struct s_14048e640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14048e640_32 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_14048e640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e640_1) == 152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14048e640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14048e640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e640_32) == 136, "");

struct s_14048e640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e640_33) == 184, "");

struct s_14048e640_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e640_34) == 12, "");

// 0x14048e640 sub_14048e640 (1275 bytes)
// likely: the result (heuristic)
struct s_14048e640_0 *sub_14048e640(struct s_14048e640_0 *a1, struct s_14048e640_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v3;
    uint128_t v2, v36, v37, v40, v41, v42, v50, v51, v52;
    struct s_14048e640_32 *v4;
    struct s_14048e640_34 *v5;
    uint32_t v6, v7, v31;
    struct s_14048e640_33 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v35, v38, v39, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v34;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a5;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    a1->f0x0_64 = (uint64_t)a3;
    v2 = *(uint128_u *)v1;
    a1->f0x50_32 = a6;
    a1->f0x58_32 = a7;
    *(uint128_u *)((void *)a1 + 64) = v2;
    if (a2 != NULL) {
        v3 = *(ptr_u *)&g_1424f5458;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
            sub_1404b5330();
            v3 = *(ptr_u *)&g_1424f5458;
            if (v3 == NULL) goto L_b10;
        }
        v4 = (struct s_14048e640_32 *)a2->f0x50_64;
        if (v4 == NULL) goto L_14048e6f1;
        while (v4 != v3) {
            v4 = (struct s_14048e640_32 *)v4->f0x80_64;
            if (v4 == NULL) goto L_14048e6f1;
        }
    L_b10:
        a1->f0x54_32 = 1;
        *(uint128_u *)((void *)a1 + 16) = 0;
        v5 = (struct s_14048e640_34 *)VCALL(a2, 95)(a2, local_128) /* likely */;
        v6 = v5->f0x4_32;
        v7 = v5->f0x8_32;
        a1->f0x20_32 = v5->f0x0_32;
        a1->f0x24_32 = v6;
        a1->f0x28_32 = v7;
        a1->f0x30_32 = 0;
        a1->f0x34_64 = 0x3f800000;
        a1->f0x3c_32 = 0x3f800000;
        return a1;
    }
L_14048e6f1:
    a1->f0x54_32 = 0;
    v8 = (struct s_14048e640_33 *)a2->f0x90_64;
    v9 = v8->f0xa8_f32;
    v10 = v9 * v8->f0xb0_f32 * a4;
    v11 = v9 * v8->f0xb4_f32 * a4;
    sub_14047d910(v8, &local_f8);
    v12 = as_f32(local_c8);
    v13 = as_f32(local_e4);
    v14 = as_f32(local_e0);
    v15 = as_f32(local_c4);
    v16 = as_f32(local_e8);
    v17 = as_f32(local_f8);
    v18 = as_f32(local_f4);
    v19 = as_f32(local_f0);
    v20 = as_f32(local_d8) * 0.0f;
    a7 = as_u32(v12);
    v21 = v12 * 0.0f;
    shadow_0 = as_u32(v20);
    shadow_1 = as_u32(v21);
    shadow_2 = as_u32(v13);
    local_110 = as_u32(v14);
    *(float_u *)&a5 = v15;
    v22 = v15 * 0.0f;
    v23 = v16 * 0.0f + v17 + v20 + v21;
    local_114 = as_u32(v22);
    v24 = as_f32(local_d4) * 0.0f;
    local_118 = as_u32(v24);
    v25 = as_f32(local_c0);
    a6 = as_u32(v25);
    v26 = v25 * 0.0f;
    v27 = v13 * 0.0f + v18 + v24 + v22;
    v28 = as_f32(local_d0) * 0.0f;
    local_104 = as_u32(v26);
    local_108 = as_u32(v28);
    v29 = v14 * 0.0f + v19 + v28 + v26;
    v30 = v27 * v27 + v23 * v23 + v29 * v29;
    if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
        if (1e-8f > v30) {
            v31 = 0;
            v32 = 0.0f;
            v33 = 0.0f;
            v29 = 0.0f;
            v34 = 0;
            goto L_b13;
        }
        v35 = 1.0f / f32_sqrt(v30);
        v36 = (uint128_t)as_u32(v23 * v35);
        v29 = v29 * v35;
        v37 = (uint128_t)as_u32(v27 * v35);
    } else {
        v36 = (uint128_t)as_u32(v23);
        v37 = (uint128_t)as_u32(v27);
    }
    v31 = as_u32(v29);
    v32 = as_f32((uint32_t)v37);
    v33 = as_f32((uint32_t)v36);
    v34 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
L_b13:
    *(uint32_u *)&local_128[8] = v31;
    v38 = as_f32(a7);
    v39 = as_f32(a6);
    v40 = insert128(*(uint128_u *)local_128, v34, 0, 64);
    v41 = insert128(v_shuffle32x4(v40, v40, 3, 0, 5, 6), as_u32(v15 * v32 + v38 * v33 + v39 * v29), 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 7, 4);
    *(uint128_u *)local_128 = v42;
    *(uint128_u *)((void *)a1 + 16) = v42;
    v43 = v17 * 0.0f - v16 * 1.0f + as_f32(shadow_0);
    a1->f0x20_f32 = v38;
    a1->f0x24_32 = a5;
    a1->f0x28_f32 = v39;
    v44 = v43 + as_f32(shadow_1);
    v45 = v18 * 0.0f - as_f32(shadow_2) * 1.0f + as_f32(local_118) + as_f32(local_114);
    v46 = v19 * 0.0f - as_f32(local_110) * 1.0f + as_f32(local_108) + as_f32(local_104);
    v47 = v45 * v45 + v44 * v44 + v46 * v46;
    if (f32_unordered(v47, 1.0f) || f32_lessgreater(v47, 1.0f)) {
        if (!(1e-8f > v47)) {
            v48 = 1.0f / f32_sqrt(v47);
            v44 = v44 * v48;
            v45 = v45 * v48;
            v46 = v46 * v48;
        } else {
            v44 = 0.0f;
            v45 = 0.0f;
            v46 = 0.0f;
        }
    }
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v49 = 1.0f / (v10 * 321.0f);
    v50 = insert128(*(uint128_u *)local_128, as_u32(v44 * v49), 0, 32);
    v51 = insert128(v_shuffle32x4(v50, v50, 1, 0, 6, 7), as_u32(v45 * v49), 0, 32);
    v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), as_u32(v46 * v49), 0, 32);
    *(uint128_u *)&a1->f0x30_32 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    a1->f0x3c_f32 = v10 / v11;
    return a1;
}
