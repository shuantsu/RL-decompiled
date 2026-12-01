/* sub_1417f46b0 @ 0x1417f46b0
 * 384 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417f46b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f46b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f46b0_1) == 16, "");

struct s_1417f46b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f46b0_0) == 36, "");

// 0x1417f46b0 sub_1417f46b0 (384 bytes)
// likely: the result (heuristic)
uint64_t sub_1417f46b0(struct s_1417f46b0_0 *a1, struct s_1417f46b0_1 *a2, uint128_t a3)
{
    float v1, v4, v5, v6, v7, v9, v11;
    uint8_t v2, v3;
    int32_t v8, v10, v12;
    uint64_t v13;

    v1 = a2->f0x4_f32;
    v2 = 0;
    v3 = 0;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0xc_f32;
    v7 = v1 * a1->f0x4_f32 + v4 * a1->f0x0_f32 + v5 * a1->f0x8_f32 + v6;
    if (v7 > as_f32((uint32_t)a3)) {
        v2 = 1;
    } else {
        v8 = (uint32_t)!(as_f32((uint32_t)a3 ^ 0x80000000) > v7) - 1;
        if (v8 > -1) {
            if (v8 >= 1) {
                v2 = 1;
            }
        } else {
            v3 = 1;
        }
    }
    v9 = v1 * a1->f0x10_f32 + v4 * a1->f0xc_f32 + v5 * a1->f0x14_f32 + v6;
    if (v9 > as_f32((uint32_t)a3)) {
        v2 = 1;
    } else {
        v10 = (uint32_t)!(as_f32((uint32_t)(a3 ^ 0x80000000)) > v9) - 1;
        if (v10 > -1) {
            if (v10 >= 1) {
                v2 = 1;
            }
        } else {
            v3 = 1;
        }
    }
    v11 = v1 * a1->f0x1c_f32 + v4 * a1->f0x18_f32 + v5 * a1->f0x20_f32 + v6;
    if (v11 > as_f32((uint32_t)a3)) {
        v2 = 1;
    } else {
        v12 = (uint32_t)!(as_f32((uint32_t)a3 ^ 0x80000000) > v11) - 1;
        if (v12 > -1) {
            if (v12 > 0) {
                v2 = 1;
                if (v3 != 0) {
                    return 2;
                }
                if (v2 != 0) {
                    v13 = 1;
                } else {
                    v13 = 0x7fffffff;
                }
                return v13;
            }
        } else {
            v3 = 1;
        }
        if (v2 == 0) {
            if (v3 != 0) {
                return 0;
            }
            return 3;
        }
    }
    if (v3 != 0) {
        return 2;
    }
    if (v2 != 0) {
        v13 = 1;
    } else {
        v13 = 0x7fffffff;
    }
    return v13;
}
