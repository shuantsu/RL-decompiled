/* sub_1418392a0 @ 0x1418392a0
 * 462 bytes, 5 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418392d3 (indirect)
 *   0x1418392dd sub_1409c4930
 *   0x1418392ed (indirect)
 *   0x141839342 (indirect)
 *   0x14183934c sub_1409c4930
 *   0x14183935c (indirect)
 *   0x141839416 sub_1418230d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418392a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418392a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1418392a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418392a0_0) == 40, "");

struct s_1418392a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418392a0_1) == 48, "");

struct s_1418392a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418392a0_32) == 168, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1418392a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418392a0_33) == 12, "");

struct s_1418392a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418392a0_34) == 12, "");

// 0x1418392a0 sub_1418392a0 (462 bytes)
// likely: the result (heuristic)
struct s_1418392a0_1 *sub_1418392a0(struct s_1418392a0_0 *a1, struct s_1418392a0_1 *a2)
{
    void *v1, *v2, *v3, *v26;
    struct s_1418392a0_34 *v4;
    uint128_t v5, v7, v23, v29;
    struct s_1418392a0_32 *v6;
    uint32_t v8, v22, v24, v25, v28;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1418392a0_33 *v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_90;
    uint128_t local_80;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint128_t local_60;
    uint128_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_28[16];

    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        local_c8 = 0x3f800000;
        local_b8 = 0x3f800000;
        local_a8 = 0x3f800000;
        sub_1409c4930(&local_90, VTCALL(v2, 14)(v1, local_28) /* likely */);
        v3 = (void *)a1->f0x18_64;
        v4 = (struct s_1418392a0_34 *)VCALL(v3, 13)(v3, local_6c) /* likely */;
        v5 = local_90;
        v6 = (struct s_1418392a0_32 *)a1->f0x20_64;
        v7 = local_80;
        v8 = local_70;
        v9 = v4->f0x0_f32;
        v10 = v4->f0x4_f32;
        v11 = v4->f0x8_f32;
        local_3c = as_u32(v9);
        v12 = v9 - v6->f0x9c_f32;
        local_60 = v5;
        local_40 = v8;
        local_50 = v7;
        local_38 = as_u32(v10);
        v13 = v10 - v6->f0xa0_f32;
        v14 = v12 * v6->f0x78_f32;
        v15 = v12 * v6->f0x7c_f32;
        v16 = v12 * v6->f0x80_f32;
        v17 = v13 * v6->f0x84_f32;
        local_34 = as_u32(v11);
        v18 = v11 - v6->f0xa4_f32;
        v19 = v16 + v13 * v6->f0x8c_f32;
        v20 = v18 * v6->f0x98_f32;
        v21 = v15 + v13 * v6->f0x88_f32 + v18 * v6->f0x94_f32;
        local_a4 = as_u32(v17 + v14 + v18 * v6->f0x90_f32);
        local_a0 = as_u32(v21);
        local_9c = as_u32(v19 + v20);
        sub_1418230d0(&local_c8, (void *)v6 + 120, &local_60);
        v22 = local_a8;
        v23 = local_b8;
        *(uint128_u *)a2 = local_c8;
        v24 = local_a4;
        *(uint128_u *)((void *)a2 + 16) = v23;
        a2->f0x20_32 = v22;
        v25 = local_a0;
        a2->f0x24_32 = v24;
        a2->f0x2c_32 = local_9c;
        a2->f0x28_32 = v25;
    } else {
        sub_1409c4930(&local_90, VTCALL(v2, 14)(v1, local_28) /* likely */);
        v26 = (void *)a1->f0x18_64;
        v27 = (struct s_1418392a0_33 *)VCALL(v26, 13)(v26, local_6c) /* likely */;
        v28 = local_70;
        v29 = local_80;
        *(uint128_u *)a2 = local_90;
        *(uint128_u *)((void *)a2 + 16) = v29;
        a2->f0x20_32 = v28;
        a2->f0x24_32 = v27->f0x0_32;
        a2->f0x28_32 = v27->f0x4_32;
        a2->f0x2c_32 = v27->f0x8_32;
    }
    return a2;
}
