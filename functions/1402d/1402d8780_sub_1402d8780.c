/* sub_1402d8780 @ 0x1402d8780
 * 151 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d87bb ldexp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * interface:
 *   signature: i64@rax sub_1402d8780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d8780_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8780_1) == 16, "");

// 0x1402d8780 sub_1402d8780 (151 bytes)
// likely: the result (heuristic)
struct s_1402d8780_1 *sub_1402d8780(void *a1, struct s_1402d8780_1 *a2)
{
    uint8_t v1, v3, v5;
    uint128_t v2, v6;
    float v4;

    v1 = *(uint8_t *)(a1 + 3);
    if (v1 != 0) {
        v2 = ldexp(0.00392156862745098, (uint32_t)((uint64_t)v1 - 128)) /* likely */;
        v3 = *(uint8_t *)(a1 + 2);
        v4 = (float)as_f64((uint64_t)v2);
        a2->f0xc_32 = 0x3f800000;
        v5 = *(uint8_t *)a1;
        v6 = v_sitof32x4((uint128_t)*(uint8_t *)(a1 + 1));
        a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * v4;
        a2->f0x4_f32 = as_f32((uint32_t)v6) * v4;
        a2->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * v4;
        return a2;
    }
    *(uint128_u *)a2 = *(uint128_u *)&g_1422b1540;
    return a2;
}
