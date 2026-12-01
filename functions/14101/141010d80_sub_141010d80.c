/* sub_141010d80 @ 0x141010d80
 * 92 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_141010d80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010d80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010d80_0) == 8, "");

// 0x141010d80 sub_141010d80 (92 bytes)
// likely: the result (heuristic)
__regs_t sub_141010d80(struct s_141010d80_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 == v2) {
        v3 = 0;
    } else {
        xmm0 = v_sitof32to64x2((uint64_t)(v1 - v2));
        v4 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v4;
        v3 = f64_to_i32_trunc(as_f64((uint64_t)v_sitof32to64x2(v4 >> 33)) * 4.656612875245797e-10 * as_f64((uint64_t)xmm0) + 0.5);
    }
    return __regs(/*rax*/ a1->f0x0_32 + v3, /*xmm0*/ xmm0);
}
