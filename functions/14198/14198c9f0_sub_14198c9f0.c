/* sub_14198c9f0 @ 0x14198c9f0
 * 381 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198cae2 asinf (import)
 *   0x14198cb10 sinf (import)
 *   0x14198cb3b cosf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14198c9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198c9f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c9f0_0) == 16, "");

struct s_14198c9f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c9f0_1) == 12, "");

// 0x14198c9f0 sub_14198c9f0 (381 bytes)
// likely: the result (heuristic)
struct s_14198c9f0_0 *sub_14198c9f0(struct s_14198c9f0_0 *a1, struct s_14198c9f0_1 *a2)
{
    float v1, v3, v4, v5, v6, v7, v12, v13;
    uint128_t v2, v8, v9, v10, v11;

    v1 = a2->f0x0_f32;
    if (v1 > 0.9999f) {
        a1->f0x4_64 = 0;
        a1->f0x0_32 = 0;
        a1->f0xc_32 = 0x3f800000;
        return a1;
    }
    if (!(v1 >= -0.9999f)) {
        a1->f0x4_32 = 0x3f800000;
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        return a1;
    }
    v2 = (uint128_t)a2->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = a2->f0x4_f32;
    v4 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v3 * v3;
    v5 = f32_sqrt(v4);
    v6 = 1.0f / v5;
    v7 = f32_min_x86(v5, 1.0f);
    if (v7 > 1.0f) {
        v8 = 0x3f800000;
    } else {
        v8 = (uint128_t)as_u32(f32_max_x86(v7, -1.0f));
    }
    asinf(v8, insert128(v2, as_u32(v4), 0, 32), v8, v7, /*out xmm0*/ &v9) /* likely */;
    if (!(v1 >= 0.0f)) {
        v9 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v9)), 0, 32);
    }
    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * 0.5f), 0, 32);
    v11 = sinf(v10) /* likely */;
    v12 = as_f32((uint32_t)v11) * (v6 * 0.0f);
    v13 = as_f32((uint32_t)v11) * (as_f32((uint32_t)v2) * v6);
    a1->f0x8_f32 = as_f32((uint32_t)v11) * (v3 * v6);
    a1->f0x0_f32 = v12;
    a1->f0x4_f32 = v13;
    a1->f0xc_32 = (uint32_t)cosf(v10, insert128(v11, as_u32(v13), 0, 32), insert128(v11, as_u32(v12), 0, 32)) /* likely */;
    return a1;
}
