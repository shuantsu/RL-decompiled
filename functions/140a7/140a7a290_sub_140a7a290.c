/* sub_140a7a290 @ 0x140a7a290
 * 397 bytes, 7 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a2e0 cosf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140a7a290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7a290_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a290_2) == 12, "");

struct s_140a7a290_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a290_1) == 44, "");

struct s_140a7a290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[756];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a290_0) == 972, "");

// 0x140a7a290 sub_140a7a290 (397 bytes)
// likely: the result; parameter a4 (heuristic)
float sub_140a7a290(struct s_140a7a290_0 *a1, struct s_140a7a290_1 *a2, struct s_140a7a290_2 *a3, uint128_t a4, uint32_t a5)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    uint128_t v2, v3;
    uint32_t v14;

    v1 = as_f32(a5);
    v2 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 3.1415927f / 180.0f), 0, 32);
    v3 = cosf(v2, a2, a3) /* likely */;
    v4 = a1->f0xa0_f32 * a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a2->f0x14_f32;
    v7 = a2->f0x24_f32;
    v8 = a2->f0x8_f32;
    v9 = a2->f0x18_f32;
    v10 = a2->f0x28_f32;
    v11 = a1->f0x3c0_f32 - a3->f0x0_f32;
    v12 = a1->f0x3c4_f32 - a3->f0x4_f32;
    v13 = a1->f0x3c8_f32 - a3->f0x8_f32;
    if (as_f32((uint32_t)v3) > a1->f0xb0_f32 * a2->f0x10_f32 + v4 + a1->f0xc0_f32 * a2->f0x20_f32 || as_f32((uint32_t)v3) > v6 * a1->f0xb4_f32 + v5 * a1->f0xa4_f32 + v7 * a1->f0xc4_f32 || as_f32((uint32_t)v3) > v9 * a1->f0xb8_f32 + v8 * a1->f0xa8_f32 + v10 * a1->f0xc8_f32) {
        v14 = as_u32(v4);
    } else {
        v15 = v1 * v1;
        if (!(v12 * v12 + v11 * v11 + v13 * v13 > v15)) {
            return v15;
        }
        v14 = as_u32(v15);
    }
    return as_f32(v14);
}
