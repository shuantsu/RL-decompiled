/* sub_1418f6ec0 @ 0x1418f6ec0
 * 88 bytes, 7 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418f6ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6ec0_0) == 44, "");

struct s_1418f6ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6ec0_1) == 44, "");

// 0x1418f6ec0 sub_1418f6ec0 (88 bytes)
// likely: the result (heuristic)
float sub_1418f6ec0(struct s_1418f6ec0_0 *a1, struct s_1418f6ec0_1 *a2, void *a3)
{
    int32_t v1, v3;
    float v2, v4, v5, v6, v7, v8;

    v1 = a1->f0x28_32;
    v2 = a2->f0x8_f32;
    v3 = v1 < (int32_t)a2->f0x28_32 ? a2->f0x28_32 : (uint32_t)v1;
    v4 = a1->f0x8_f32;
    if (v3 == 0) {
        v5 = (v4 + v2) * 0.5f;
        *(float_u *)a3 = v5;
        return v5;
    }
    if (v3 == 1) {
        v6 = f32_min_x86(v4, v2);
        *(float_u *)a3 = v6;
        return v6;
    }
    if (v3 == 2) {
        v7 = v4 * v2;
        *(float_u *)a3 = v7;
        return v7;
    }
    v8 = f32_max_x86(v4, v2);
    *(float_u *)a3 = v8;
    return v8;
}
