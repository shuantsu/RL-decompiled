/* sub_1418d8d10 @ 0x1418d8d10
 * 599 bytes, 1 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d8d4c (indirect)
 *   0x1418d8d5c (indirect)
 *   0x1418d8d7a (indirect)
 *   0x1418d8d8c (indirect)
 *   0x1418d8d9c (indirect)
 *   0x1418d8db9 (indirect)
 *   0x1418d8e08 (indirect)
 *   0x1418d8e30 (indirect)
 *   0x1418d8ec1 (indirect)
 *   0x1418d8efd (indirect)
 *   0x1418d8f2d sub_1417aa770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418d8d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d8d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8d10_0) == 32, "");

struct s_1417aa1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d8d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8d10_32) == 36, "");

struct s_1418d8d10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8d10_33) == 48, "");

struct s_1418d8d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8d10_34) == 48, "");

// 0x1418d8d10 sub_1418d8d10 (599 bytes)
// likely: the result (heuristic)
int8_t sub_1418d8d10(struct s_1418d8d10_0 *a1, struct s_1417aa1b0_0 *a2)
{
    void *v1, *v2, *v3, *v6, *v8, *v9, *v12, *v13, *v21;
    float v4, v7, v10, v14, v17, v18, v19, v22, v23, v24, v25;
    uint128_t v5, v11;
    struct s_1418d8d10_32 *v15;
    struct s_1418d8d10_33 *v16;
    struct s_1418d8d10_34 *v20;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d0[48];
    uint8_t local_a0[56];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 102)(v1) /* likely */;
    v3 = (void *)a1->f0x18_64;
    v4 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 3)(v2) /* likely */ * 0.5f;
    v5 = VCALL(v3, 105)(v3) /* likely */;
    v6 = (void *)a1->f0x18_64;
    v7 = v4 * as_f32((uint32_t)v5);
    v8 = (void *)VCALL(v6, 102)(v6) /* likely */;
    v9 = (void *)a1->f0x18_64;
    v10 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v8, 4)(v8) /* likely */ * 0.5f;
    v11 = VCALL(v9, 107)(v9) /* likely */;
    v12 = (void *)a1 - 24;
    v13 = *(ptr_u *)v12;
    v14 = v10 * as_f32((uint32_t)v11);
    *(uint64_u *)local_e0 = 0;
    local_108 = 0x3f800000;
    local_e4 = 0;
    local_f8 = 0x3f800000;
    local_e8 = 0x3f800000;
    v15 = (struct s_1418d8d10_32 *)VTCALL(v13, 10)(v12, local_d0) /* likely */;
    local_108 = *(uint128_u *)v15;
    local_f8 = *(uint128_u *)((void *)v15 + 16);
    local_e8 = v15->f0x20_32;
    v16 = (struct s_1418d8d10_33 *)VCALL(v12, 10)(v12, local_d0) /* likely */;
    v17 = v16->f0x4_f32 * 0.0f + v7 * v16->f0x0_f32 + v14 * v16->f0x8_f32 + v16->f0x24_f32;
    v18 = v7 * v16->f0xc_f32 + v16->f0x10_f32 * 0.0f + v14 * v16->f0x14_f32 + v16->f0x28_f32;
    v19 = v7 * v16->f0x18_f32 + v16->f0x1c_f32 * 0.0f + v14 * v16->f0x20_f32 + v16->f0x2c_f32;
    v20 = (struct s_1418d8d10_34 *)VCALL(v12, 10)(v12, local_a0) /* likely */;
    v21 = (void *)a1->f0x18_64;
    v22 = v17 + v20->f0x24_f32;
    v23 = v18 + v20->f0x28_f32;
    v24 = v19 + v20->f0x2c_f32;
    local_118 = as_u32(v7) & 0x7fffffff;
    local_e4 = as_u32(v22);
    *(float_u *)local_e0 = v23;
    *(float_u *)&local_e0[4] = v24;
    v25 = as_f32((uint32_t)VCALL(v21, 103)(v21) /* likely */) * 32767.5f;
    local_110 = as_u32(v14) & 0x7fffffff;
    local_114 = as_u32(v25);
    sub_1417aa770(a2, &local_118, &local_108);
    return 1;
}
