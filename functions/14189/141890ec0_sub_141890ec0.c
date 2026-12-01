/* sub_141890ec0 @ 0x141890ec0
 * 73 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141890ec0(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141890ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890ec0_0) == 20, "");

// 0x141890ec0 sub_141890ec0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_141890ec0(struct s_141890ec0_0 *a1, uint128_t a2)
{
    int32_t v1, v2, v5;
    float v3;
    uint128_t v4;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v2 = a1->f0x10_32 - 1;
    if (v1 == INT32_MIN) {
        v3 = as_f32((uint32_t)a2);
    } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)), as_f32((uint32_t)a2))) {
        v3 = as_f32((uint32_t)a2);
    } else {
        v4 = v_shuffle32x4(a2, a2, 0, 4, 1, 5);
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v1 + (((uint32_t)(((uint8_t)((int128_t)v4 < 0) << 3) | (((uint8_t)((v4 >> 95) & 1) << 2) | (((uint8_t)((v4 >> 63) & 1) << 1) | ((v4 >> 31) & 1)))) & 1) ^ 1))));
    }
    v5 = f32_to_i32_trunc(v3);
    if (v5 <= v2) {
        return v5 < 0 ? 0 : v5;
    }
    return v2;
}
