/* sub_14145d0a0 @ 0x14145d0a0
 * 153 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d0ca sqrtf (import)
 *   0x14145d0f5 sqrtf (import)
 *   0x14145d11a sqrtf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14145d0a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145d0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[12];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[12];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[12];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[12];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d0a0_0) == 244, "");

// 0x14145d0a0 sub_14145d0a0 (153 bytes)
// likely: the result (heuristic)
float sub_14145d0a0(struct s_14145d0a0_0 *a1)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v12;
    uint128_t v4, v8;

    v1 = a1->f0xb0_f32;
    v2 = a1->f0xa0_f32;
    v3 = v1 * v1;
    v4 = sqrtf(v2 * v2 + v3, v3) /* likely */;
    v5 = a1->f0xd0_f32;
    v6 = a1->f0xc0_f32;
    v7 = v6 * v6;
    v8 = sqrtf(v5 * v5 + v7, v7) /* likely */;
    v9 = a1->f0xe0_f32;
    v10 = a1->f0xf0_f32;
    v11 = v9 * v9;
    v12 = (as_f32((uint32_t)v4) + 0.0f + as_f32((uint32_t)v8) + as_f32((uint32_t)sqrtf(v10 * v10 + v11, v11) /* likely */)) / 3.0f;
    return v12;
}
