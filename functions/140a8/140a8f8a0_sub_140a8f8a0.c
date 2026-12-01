/* sub_140a8f8a0 @ 0x140a8f8a0
 * 97 bytes, 6 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c2090 g_1422c2090 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f08 g_1422c3f08 read 4
 * interface:
 *   signature: i64@rax sub_140a8f8a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f8a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f8a0_1) == 8, "");

// 0x140a8f8a0 sub_140a8f8a0 (97 bytes)
// likely: the result (heuristic)
struct s_140a8f8a0_1 *sub_140a8f8a0(uint64_t a1, struct s_140a8f8a0_1 *a2)
{
    int32_t v1, v2, v5;
    uint32_t v3, v4;

    v1 = *(uint32_u *)&g_1422c3efc;
    if (v1 > 0) {
        v2 = *(uint32_u *)&g_1422c2090;
        v3 = v1 < v2 ? v1 : v2;
    } else {
        v3 = 1;
    }
    if (v1 < 1) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)&g_1422c208c;
        v4 = v1 < v5 ? v1 : v5;
    }
    a2->f0x0_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) * *(float_u *)&g_1422c3f08);
    a2->f0x4_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * *(float_u *)&g_1422c3f08);
    return a2;
}
