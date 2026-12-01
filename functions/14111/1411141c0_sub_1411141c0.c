/* sub_1411141c0 @ 0x1411141c0
 * 353 bytes, 9 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114225 tanf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411141c0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411141c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411141c0_0) == 68, "");

// 0x1411141c0 sub_1411141c0 (353 bytes)
// likely: that there is no result (heuristic)
void sub_1411141c0(struct s_1411141c0_0 *a1, float a2, float a3)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v2, v4;

    if (!f32_lessgreater(a2, a1->f0x3c_f32) && !f32_lessgreater(a3, a1->f0x40_f32)) {
        return;
    }
    v1 = a1->f0x34_f32;
    if (!(a2 >= v1)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = (uint128_t)as_u32(f32_min_x86(a1->f0x38_f32, a2));
    }
    a1->f0x3c_32 = v2;
    if (!(a3 >= 0.0f)) {
        v3 = 0.0f;
    } else {
        v3 = f32_min_x86(a3, 1.0f);
    }
    v4 = tanf(insert128(v2, as_u32(as_f32((uint32_t)v2) * a1->f0xc_f32), 0, 32)) /* likely */;
    v5 = as_f32((uint32_t)v4) * a1->f0x8_f32;
    v6 = 1.0f / (v3 * 6.0f + 1.0f);
    v7 = 1.0f / v5;
    v8 = 1.0f / (v5 * v5);
    v9 = v6 * 0.765367f * v7 * a1->f0x8_f32;
    v10 = v8 * a1->f0x0_f32 + 1.0f;
    v11 = v6 * 1.847759f * v7 * a1->f0x8_f32;
    v12 = 2.0f - v8 * a1->f0x4_f32;
    v13 = 1.0f / (v9 + v10);
    a1->f0x10_f32 = v12 * v13;
    a1->f0x14_f32 = (v10 - v9) * v13;
    v14 = 1.0f / (v11 + v10);
    a1->f0x1c_f32 = (v10 - v11) * v14;
    a1->f0x30_f32 = v13 * 0.5f * v14;
    a1->f0x18_f32 = v12 * v14;
    return;
}
