/* sub_140f0cba0 @ 0x140f0cba0
 * 53 bytes, 9 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f0cba0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0cba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0cba0_0) == 201, "");

// 0x140f0cba0 sub_140f0cba0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_140f0cba0(struct s_140f0cba0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc8_8;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 1) {
        return 3;
    }
    if (v1 == 2) {
        return 1;
    }
    if (v1 == 3) {
        return 2;
    }
    return 0xffffffff;
}
