/* sub_14186f2e0 @ 0x14186f2e0
 * 571 bytes, 3 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f2fd sub_14186fd30
 *   0x14186f3e6 (indirect)
 *   0x14186f46b sub_1417bd820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14186f2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186f2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f2e0_0) == 412, "");

struct s_14186f2e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f2e0_1) == 60, "");

struct s_14186f2e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f2e0_32) == 24, "");

struct s_14186f2e0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14186f2e0_33) == 48, "");

// 0x14186f2e0 sub_14186f2e0 (571 bytes)
// likely: the result (heuristic)
int32_t sub_14186f2e0(struct s_14186f2e0_0 *a1, struct s_14186f2e0_1 *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23;
    struct s_14186f2e0_33 *v10;
    uint32_t v16;
    struct s_14186f2e0_32 *v17;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;

    if (a1->f0x198_32 != 9) {
        v1 = (void *)a1->f0x0_64;
        *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_48[8] = 0xff7fffff7f7fffff;
        local_38 = 0xff7fffff;
        local_34 = 0xff7fffff;
        VTCALL(v1, 133)(a1, local_48) /* likely */;
        v2 = *(float_u *)&local_48[12];
        v3 = as_f32(local_38);
        v4 = as_f32(local_34);
        v5 = v4 - *(float_u *)&local_48[8];
        v6 = v4 + *(float_u *)&local_48[8];
        v7 = (v2 + *(float_u *)local_48) * 0.5f;
        a2->f0xc_f32 = (v2 - *(float_u *)local_48) * 0.5f;
        v8 = v3 - *(float_u *)&local_48[4];
        v9 = v3 + *(float_u *)&local_48[4];
        a2->f0x14_f32 = v5 * 0.5f;
        a2->f0x10_f32 = v8 * 0.5f;
        a2->f0x0_f32 = v7;
        a2->f0x4_f32 = v9 * 0.5f;
        a2->f0x8_f32 = v6 * 0.5f;
        v10 = (struct s_14186f2e0_33 *)sub_1417bd820(a1);
        v11 = a2->f0x0_f32;
        v12 = a2->f0x4_f32;
        v13 = a2->f0x8_f32;
        v14 = v11 * v10->f0x18_f32 + v12 * v10->f0x1c_f32 + v13 * v10->f0x20_f32 + v10->f0x2c_f32;
        v15 = v11 * v10->f0xc_f32 + v12 * v10->f0x10_f32 + v13 * v10->f0x14_f32 + v10->f0x28_f32;
        a2->f0x0_f32 = v12 * v10->f0x4_f32 + v11 * v10->f0x0_f32 + v13 * v10->f0x8_f32 + v10->f0x24_f32;
        a2->f0x8_f32 = v14;
        a2->f0x4_f32 = v15;
        *(uint128_u *)&a2->f0x18_64 = *(uint128_u *)v10;
        *(uint128_u *)&a2->f0x28_64 = *(uint128_u *)&v10->f0x10_32;
        v16 = v10->f0x20_32;
        a2->f0x38_32 = v16;
        return v16;
    }
    v17 = (struct s_14186f2e0_32 *)sub_14186fd30(a1);
    v18 = v17->f0xc_f32 - v17->f0x0_f32;
    a2->f0xc_f32 = v18;
    v19 = v17->f0x10_f32 - v17->f0x4_f32;
    a2->f0x10_f32 = v19;
    v20 = v17->f0x14_f32 - v17->f0x8_f32;
    a2->f0xc_f32 = v18 * 0.5f;
    a2->f0x10_f32 = v19 * 0.5f;
    a2->f0x14_f32 = v20 * 0.5f;
    v21 = v17->f0xc_f32 + v17->f0x0_f32;
    a2->f0x0_f32 = v21;
    v22 = v17->f0x10_f32 + v17->f0x4_f32;
    a2->f0x4_f32 = v22;
    v23 = v17->f0x14_f32 + v17->f0x8_f32;
    a2->f0x0_f32 = v21 * 0.5f;
    a2->f0x4_f32 = v22 * 0.5f;
    a2->f0x8_f32 = v23 * 0.5f;
    a2->f0x18_64 = 0x3f800000;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0x3f800000;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0x3f800000;
    return 0;
}
