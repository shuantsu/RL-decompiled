/* sub_1413c86a0 @ 0x1413c86a0
 * 495 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c87d1 ceilf (import)
 *   0x1413c87e2 ceilf (import)
 *   0x1413c8818 ceilf (import)
 *   0x1413c8828 ceilf (import)
 *   0x1413c885f sub_14141a070
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413c86a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c86a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c86a0_0) == 48, "");

struct s_1413c86a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c86a0_1) == 16, "");

// 0x1413c86a0 sub_1413c86a0 (495 bytes)
// likely: that there is no result (heuristic)
void sub_1413c86a0(struct s_1413c86a0_0 *a1, struct s_1413c86a0_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v14;
    uint128_t v13, v15;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 > 3) {
        return;
    }
    if (v1 != 3) {
        v2 = 1.0f;
    } else {
        v2 = 2.0f;
    }
    v3 = (float)(int64_t)(uint64_t)a1->f0x1c_32;
    v4 = (a1->f0x24_f32 * 0.05f + 1.0f) * 20.0f * v3 * v2;
    v5 = (a1->f0x20_f32 * 0.05f + 1.0f) * 20.0f * v3 * v2;
    v6 = a2->f0x4_f32 - v4;
    v7 = v4 + a2->f0xc_f32;
    v8 = a2->f0x0_f32 - v5;
    v9 = v5 + a2->f0x8_f32;
    a2->f0x4_f32 = v6;
    a2->f0xc_f32 = v7;
    a2->f0x0_f32 = v8;
    a2->f0x8_f32 = v9;
    if (((a1->f0x10_32 - 1) & 0xfffffffd) != 0) {
        sub_14141a070(a2, 0.5f) /* likely */;
        return;
    }
    v10 = a1->f0x28_f32;
    v11 = a1->f0x2c_f32;
    v12 = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v10)) & 0x7fffffffffffffff);
    v13 = insert128((uint128_t)v12, as_u32(as_f32((uint32_t)v12) * v2), 0, 32);
    if (!(v10 > 0.0f)) {
        a2->f0x0_f32 = v8 - as_f32((uint32_t)ceilf(v13, a2, v3, 1.0f) /* likely */);
        a2->f0x8_f32 = v9 + 0.0f;
    } else {
        a2->f0x0_f32 = v8;
        a2->f0x8_f32 = as_f32((uint32_t)ceilf(v13, a2, v3, 1.0f) /* likely */) + v9;
    }
    v14 = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v11)) & 0x7fffffffffffffff);
    v15 = insert128((uint128_t)v14, as_u32(as_f32((uint32_t)v14) * v2), 0, 32);
    if (!(v11 > 0.0f)) {
        a2->f0x4_f32 = v6 - as_f32((uint32_t)ceilf(v15) /* likely */);
        a2->f0xc_f32 = v7 + 0.0f;
    } else {
        a2->f0x4_f32 = v6;
        a2->f0xc_f32 = as_f32((uint32_t)ceilf(v15) /* likely */) + v7;
    }
    sub_14141a070(a2, 0.5f) /* likely */;
    return;
}
