/* sub_141375990 @ 0x141375990
 * 53 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413759b0 sub_1413987a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141375990(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375990_0) == 33, "");

// 0x141375990 sub_141375990 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_141375990(struct s_141375990_0 *a1)
{
    uint64_t v1;

    if (a1->f0x20_8 != 0) {
        return a1->f0x8_64;
    }
    v1 = sub_1413987a0(a1->f0x0_64, a1->f0x8_64);
    if (v1 == a1->f0x8_64) {
        a1->f0x20_8 = 1;
    }
    return v1;
}
