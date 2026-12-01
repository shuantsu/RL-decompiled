/* sub_140b856c0 @ 0x140b856c0
 * 247 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8575f sub_140b7ff90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b856c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b856c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b856c0_0) == 12, "");

// 0x140b856c0 sub_140b856c0 (247 bytes)
// likely: the result (heuristic)
int32_t sub_140b856c0(struct s_140b856c0_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    float v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4, v11;
    uint128_t v9, v10;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    if (!(v2 > 1e-5f)) {
        return (uint32_t)(a4 >= v1);
    }
    v3 = a1->f0x8_f32;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)1 << ((uint8_t)v4 & 0x1f))));
        v7 = v3 / v6;
        if (a4 > v7 + v5) break;
        if (v5 - v7 > a4) {
            return 0;
        }
        v8 = v6 / v2;
        v9 = v_sitof32x4((uint128_t)a3);
        v10 = sub_140b7ff90(as_f32((uint32_t)v_sitof32x4((uint128_t)a2)) * v8, insert128(v9, as_u32(as_f32((uint32_t)v9) * v8), 0, 32));
        v11 = v4 + 1;
        v1 = v5 + as_f32((uint32_t)v10) * v7;
        if (v11 >= 4) {
            return (uint32_t)(a4 >= v1);
        }
        v4 = v11;
        v5 = v1;
    }
    return 1;
}
