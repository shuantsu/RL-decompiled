/* sub_141813430 @ 0x141813430
 * 98 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813481 sub_1417ce9b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141813430(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141813430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813430_0) == 80, "");

// 0x141813430 sub_141813430 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141813430(struct s_141813430_0 *a1, uint128_t a2, float a3, uint32_t a4)
{
    uint32_t v1;

    v1 = a1->f0x4c_32;
    if (v1 != 2) {
        sub_1417ce9b0(a2, a1->f0x44_32, a1->f0x48_32, v1, (void *)a1 + 56, (void *)a1 + 60, (void *)a1 + 80);
        return a1->f0x3c_32;
    }
    a1->f0x38_32 = as_u32(a3);
    a1->f0x3c_32 = a4;
    return a4;
}
