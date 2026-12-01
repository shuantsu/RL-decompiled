/* sub_14076e040 @ 0x14076e040
 * 340 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076e073 sub_1408da9c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14076e040(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14076e040_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e040_0) == 12, "");

// 0x14076e040 sub_14076e040 (340 bytes)
// likely: the result (heuristic)
struct s_14076e040_0 *sub_14076e040(struct s_14076e040_0 *a1, struct s_1408da9c0_0 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_48[64];

    if (a4 != 1) {
        v1 = a4 == 2 ? (uint32_t)16 : 32;
    } else {
        v1 = 0;
    }
    v2 = v1 + sub_1408da9c0(a2, local_48, a3);
    v3 = *(float_u *)v2;
    v4 = *(float_u *)(v2 + 4);
    v5 = *(float_u *)(v2 + 8);
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (a5 == 0) {
        if (!f32_unordered(v6, 1.0f) && !f32_lessgreater(v6, 1.0f)) {
            a1->f0x0_64 = ((uint64_t)as_u32(v4) << 32) | as_u32(v3);
            a1->f0x8_f32 = v5;
            return a1;
        }
        if (1e-8f > v6) {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            return a1;
        }
        v7 = 1.0f / f32_sqrt(v6);
        v8 = v4 * v7;
        v9 = v3 * v7;
        v10 = v5 * v7;
    } else {
        if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
            if (!(1e-8f > v6)) {
                v11 = 1.0f / f32_sqrt(v6);
                v3 = v3 * v11;
                v4 = v4 * v11;
                v5 = v5 * v11;
            } else {
                v3 = 0.0f;
                v4 = 0.0f;
                v5 = 0.0f;
            }
        }
        v8 = v4 * -1.0f;
        v9 = v3 * -1.0f;
        v10 = v5 * -1.0f;
    }
    a1->f0x4_f32 = v8;
    a1->f0x0_f32 = v9;
    a1->f0x8_f32 = v10;
    return a1;
}
