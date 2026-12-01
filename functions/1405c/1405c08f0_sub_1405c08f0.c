/* sub_1405c08f0 @ 0x1405c08f0
 * 307 bytes, 8 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c0912 sub_14047d910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405c08f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405c08f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c08f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c08f0_0) == 436, "");

struct s_1405c08f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c08f0_32) == 60, "");

// 0x1405c08f0 sub_1405c08f0 (307 bytes)
// likely: the result (heuristic)
int32_t sub_1405c08f0(struct s_1405c08f0_0 *a1, void *a2)
{
    struct s_1405c08f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint8_t v10;
    uint32_t v12;
    uint8_t local_68[64];

    v1 = (struct s_1405c08f0_32 *)sub_14047d910(a1, local_68);
    v2 = a1->f0x1a8_f32;
    v3 = a1->f0x1b0_f32;
    v4 = a1->f0x1ac_f32;
    v5 = v4 * v1->f0x10_f32 + v2 * v1->f0x0_f32 + v3 * v1->f0x20_f32 + v1->f0x30_f32 * 0.0f;
    v6 = v4 * v1->f0x14_f32 + v2 * v1->f0x4_f32 + v3 * v1->f0x24_f32 + v1->f0x34_f32 * 0.0f;
    v7 = v4 * v1->f0x18_f32 + v2 * v1->f0x8_f32 + v3 * v1->f0x28_f32 + v1->f0x38_f32 * 0.0f;
    v8 = as_f32(as_u32(v5) & 0x7fffffff);
    v9 = as_f32(as_u32(v6) & 0x7fffffff);
    if (!(v8 >= v9)) {
        v5 = v6;
        v10 = (uint32_t)!(v6 > 0.0f) + 3;
    } else {
        v10 = (uint32_t)!(v5 > 0.0f) + 1;
    }
    *(float_u *)a2 = v5;
    v11 = as_f32((uint32_t)((uint128_t)as_u32(v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v11 > v8) || !(v11 > v9)) {
        v12 = v10;
    } else {
        *(float_u *)a2 = v7;
        v12 = (uint32_t)!(v7 > 0.0f) + 5;
    }
    return v12;
}
