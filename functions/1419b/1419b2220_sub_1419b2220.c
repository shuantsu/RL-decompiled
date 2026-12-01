/* sub_1419b2220 @ 0x1419b2220
 * 708 bytes, 14 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b245c sub_1419b24f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419b2220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b2220_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2220_0) == 24, "");

struct s_1419b2220_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b2220_1) == 24, "");

// 0x1419b2220 sub_1419b2220 (708 bytes)
// likely: that there is no result (heuristic)
void sub_1419b2220(struct s_1419b2220_0 *a1, struct s_1419b2220_1 *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v8;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    v1 = a1->f0xc_f32 - a1->f0x0_f32;
    v2 = a2->f0xc_f32 - a2->f0x0_f32;
    v3 = a2->f0x10_f32 - a2->f0x4_f32;
    v4 = a2->f0x14_f32 - a2->f0x8_f32;
    v5 = a1->f0x10_f32 - a1->f0x4_f32;
    local_a8 = as_u32(v1 * 0.5f + a1->f0x0_f32);
    v6 = a1->f0x14_f32 - a1->f0x8_f32;
    local_a4 = as_u32(v5 * 0.5f + a1->f0x4_f32);
    local_a0 = as_u32(v6 * 0.5f + a1->f0x8_f32);
    v7 = v5 * v5 + v1 * v1 + v6 * v6;
    if (!(v7 > 0.0f)) {
        *(uint64_u *)local_c8 = 0x3f800000;
        local_c0 = 0;
        v8 = 0x3f800000;
    } else {
        v9 = f32_sqrt(v7);
        v10 = 1.0f / v9;
        *(float_u *)local_c8 = v1 * v10;
        *(float_u *)&local_c8[4] = v5 * v10;
        local_c0 = as_u32(v6 * v10);
        v8 = (uint128_t)as_u32(v9);
    }
    v11 = v3 * 0.5f + a2->f0x4_f32;
    local_b8 = as_u32(v2 * 0.5f + a2->f0x0_f32);
    v12 = v4 * 0.5f + a2->f0x8_f32;
    local_b4 = as_u32(v11);
    v13 = as_f32((uint32_t)v8) * 0.5f;
    local_b0 = as_u32(v12);
    v14 = v3 * v3 + v2 * v2 + v4 * v4;
    if (!(v14 > 0.0f)) {
        *(uint64_u *)local_d8 = 0x3f800000;
        local_d0 = 0;
        v15 = 1.0f;
    } else {
        v15 = f32_sqrt(v14);
        v16 = 1.0f / v15;
        *(float_u *)local_d8 = v2 * v16;
        *(float_u *)&local_d8[4] = v3 * v16;
        local_d0 = as_u32(v4 * v16);
    }
    v17 = v15 * 0.5f;
    sub_1419b24f0(&local_a8, local_c8, insert128(v8, as_u32(v13), 0, 32), &local_b8, local_d8, v17, a3, a4);
    if (a3 != NULL) {
        *(float_u *)a3 = (*(float_u *)a3 / v13 + 1.0f) * 0.5f;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = (*(float_u *)a4 / v17 + 1.0f) * 0.5f;
    }
    return;
}
