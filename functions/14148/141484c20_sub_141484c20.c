/* sub_141484c20 @ 0x141484c20
 * 1455 bytes, 14 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141484cc5 sub_1413d8d60
 *   0x141484cd6 sub_141420380
 *   0x141484ce8 sub_1414203a0
 *   0x141484d16 sub_141420360
 *   0x141484e3d (indirect)
 *   0x141484e4e (indirect)
 *   0x141484e64 (indirect)
 *   0x141484e75 (indirect)
 *   0x141484e7e (indirect)
 *   0x141484e95 (indirect)
 *   0x141484eb7 (indirect)
 *   0x141484ec8 (indirect)
 *   0x141484ed8 (indirect)
 *   0x141484ee9 (indirect)
 *   0x141484ef2 (indirect)
 *   0x141484f09 (indirect)
 *   0x141484f5f sub_14147ef80
 *   0x141484f76 (indirect)
 *   0x141484fac sub_14147ef80
 *   0x141484fc3 (indirect)
 *   0x141484fed sub_14147ef80
 *   0x141485004 (indirect)
 *   0x14148502e sub_14147ef80
 *   0x141485045 (indirect)
 *   0x14148504e (indirect)
 *   0x141485065 (indirect)
 *   0x14148506d sub_141420890
 *   0x14148508f sub_1413646c0
 *   0x14148509e (indirect)
 *   0x1414850ca (indirect)
 *   0x1414850d5 (indirect)
 *   0x1414850e4 (indirect)
 *   0x141485114 sub_141484300
 *   0x141485130 (indirect)
 *   0x141485157 sub_141486140
 *   0x141485162 (indirect)
 *   0x141485168 sub_1413d8d60
 *   0x141485177 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i64@rax sub_141484c20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141484c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484c20_1) == 256, "");

struct s_141484c20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484c20_3) == 32, "");

struct s_141484c20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141484c20_32) == 16, "");

// 0x141484c20 sub_141484c20 (1455 bytes)
// likely: the result (heuristic)
uint64_t sub_141484c20(uint64_t a1, struct s_141484c20_1 *a2, void *a3, struct s_141484c20_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v3;
    uint32_t v2, v6;
    uint8_t v4, v39;
    uint128_t v5, v33;
    struct s_141484c20_32 *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint64_t v34, v35, v36, v37, v38, v40;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_148[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (void *)a2 + 88;
    v2 = a7;
    *(uint64_u *)local_1b0 = a5;
    local_1a8 = a6;
    local_1a4 = v2;
    sub_1413d8d60(v1);
    sub_141420380((void *)a2 + 248, 0);
    v3 = (void *)a2 + 3288;
    sub_1414203a0((void *)a2 + 248, v3);
    v4 = (uint8_t)a8 & 3;
    *(uint128_u *)local_148 = *(uint128_u *)((void *)a2 + 3336);
    if (v4 != 1) {
        v5 = 0;
    } else {
        v5 = (uint128_t)as_u32(*(float_u *)&local_148[8] * 0.5f);
    }
    sub_141420360((void *)a2 + 248, v5);
    v6 = a6;
    v7 = *(ptr_u *)local_1b0;
    v8 = a4->f0x4_f32;
    v9 = a4->f0x0_f32;
    v10 = a4->f0x14_f32;
    v11 = v7->f0x4_f32;
    v12 = v7->f0x0_f32;
    v13 = a4->f0x10_f32;
    v14 = v7->f0x8_f32;
    v15 = v7->f0xc_f32;
    v16 = a4->f0xc_f32;
    v17 = a4->f0x1c_f32;
    v18 = v8 * v11;
    v19 = v10 * v11;
    v20 = v9 * v12;
    v21 = v9 * v14;
    v22 = v13 * v12;
    v23 = v20 + v18 + v16;
    v24 = v13 * v14;
    v25 = v19 + v22 + v17;
    v26 = v8 * v15;
    v27 = v21 + v18 + v16;
    v28 = v10 * v15;
    v29 = v19 + v24 + v17;
    v30 = v21 + v26 + v16;
    v31 = v20 + v26 + v16;
    *(float_u *)local_1b0 = v30;
    v32 = v22 + v28 + v17;
    local_1b8 = as_u32(v24 + v28 + v17);
    if (v6 == 0) {
        v33 = local_1b8;
    } else {
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v3, v25, v17) /* likely */;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v27, v29) /* likely */;
        v33 = local_1b8;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v30, v33) /* likely */;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v31, v32) /* likely */;
        VCALL(&a2->f0xf8_64, 5)((void *)a2 + 248) /* likely */;
        VCALL(&a2->f0xf8_64, 6)((void *)a2 + 248, 0, 1, 0, 0) /* likely */;
    }
    if (v2 != 0) {
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v23, v25) /* likely */;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v27, v29) /* likely */;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v30, v33) /* likely */;
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, v31, v32) /* likely */;
        VCALL(&a2->f0xf8_64, 5)((void *)a2 + 248) /* likely */;
        VCALL(&a2->f0xf8_64, 6)((void *)a2 + 248, 0, 2, 0, 0) /* likely */;
        v34 = ((uint64_t)as_u32(v32) << 32) | as_u32(v31);
        v35 = ((uint64_t)as_u32(v29) << 32) | as_u32(v27);
        v36 = ((uint64_t)as_u32(v25) << 32) | as_u32(v23);
        sub_14147ef80(v35, v36, v34, 1.0f, &local_1b8, &local_1b4);
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, local_1b8, local_1b4) /* likely */;
        v37 = v_shuffle32x4((uint128_t)*(uint32_u *)local_1b0, v33, 0, 4, 1, 5);
        sub_14147ef80(v36, v34, v37, 1.0f, &local_1b8, &local_1b4);
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, local_1b8, local_1b4) /* likely */;
        sub_14147ef80(v34, v37, v35, 1.0f, &local_1b8, &local_1b4);
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, local_1b8, local_1b4) /* likely */;
        sub_14147ef80(v37, v35, v36, 1.0f, &local_1b8, &local_1b4);
        VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, local_1b8, local_1b4) /* likely */;
        VCALL(&a2->f0xf8_64, 5)((void *)a2 + 248) /* likely */;
        VCALL(&a2->f0xf8_64, 6)((void *)a2 + 248, 0, 2, 0, 0) /* likely */;
    }
    sub_141420890((void *)a2 + 248, 0);
    local_128 = 0x3f800000;
    local_118 = 0x3f80000000000000;
    sub_1413646c0(&local_128, a4);
    VCALL(&a2->f0xf8_64, 7)((void *)a2 + 248, &local_128) /* likely */;
    VCALL(&a2->f0xf8_64, 8)((void *)a2 + 248, local_108, -32764.0f, -32764.0f, 0x46fff800, 0x46fff800) /* likely */;
    local_1a0 = (uint32_t)VCALL(&a2->f0xf8_64, 11)((void *)a2 + 248, 0) /* likely */;
    v38 = VCALL(&a2->f0xf8_64, 12)((void *)a2 + 248, 0) /* likely */;
    local_190 = 0;
    local_188 = 0;
    local_19c = v38 * 3;
    local_198 = (uint64_t)&g_1423a0f38;
    if (local_1a0 != 0) {
        v39 = (uint8_t)VCALL(a3, 1)(a3, &local_1a0, 1, local_108) /* likely */;
        if (v39 != 0) {
            *(uint64_u *)local_1b0 = 0;
            sub_141486140(a1, (void *)a2 + 248, a3, &local_1a8, local_1b0);
            VCALL(a3, 2)(a3) /* likely */;
        }
        sub_1413d8d60(v1);
        v40 = v39;
    } else {
        v40 = sub_141484300(a1, a3);
    }
    return v40;
}
