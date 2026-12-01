/* sub_141068280 @ 0x141068280
 * 300 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141068280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141068280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068280_1) == 22, "");

struct s_141068280_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068280_32) == 6, "");

// 0x141068280 sub_141068280 (300 bytes)
// likely: the result (heuristic)
float sub_141068280(void *a1, struct s_141068280_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10;
    struct s_141068280_32 *v3;
    uint16_t v6;
    float v9;
    uint128_t v11;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint32_u *)a1;
    v3 = (void *)a2 + ((v2 + (((uint64_t)v2 + 4) << 1)) << 1);
    v4 = v2 + 1;
    v5 = v3->f0x0_32;
    v6 = v3->f0x4_16;
    v7 = v2;
    for (;;) {
        if (v4 < v1) {
            v3 = (void *)a2 + (((uint64_t)v4 * 3 + 8) << 1);
            for (;;) {
                v8 = v3->f0x0_32;
                if (a3 >= v5 && a3 < v8) {
                    *(uint32_u *)a1 = v7;
                    v9 = (float)(int32_t)(uint32_t)v6;
                    return as_f32((uint32_t)((uint128_t)as_u32(((float)(int32_t)(uint32_t)v3->f0x4_16 - v9) * (float)(int64_t)(uint64_t)(a3 - v5) / (float)(int64_t)(uint64_t)(v8 - v5) + v9) ^ u128(0x8000000080000000, 0x8000000080000000))) - a2->f0xc_f32;
                }
                v7 = v7 + 1;
                v10 = v4 + 1;
                if (v10 < v1) {
                    v5 = v8;
                    v6 = v3->f0x4_16;
                    v4 = v10;
                    v3 = (void *)v3 + 6;
                } else {
                    break;
                }
            }
        }
        if (a3 >= v3->f0x0_32) {
            *(uint32_u *)a1 = v7;
            v11 = v_sitof32x4((uint128_t)v3->f0x4_16);
            break;
        }
        v4 = 1;
        v5 = a2->f0x10_32;
        v6 = a2->f0x14_16;
        v7 = 0;
        v3 = (void *)a2 + 16;
    }
    return as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))) - a2->f0xc_f32;
}
