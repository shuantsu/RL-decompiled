/* sub_14178b0e0 @ 0x14178b0e0
 * 28 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14178b0e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178b0e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b0e0_0) == 12, "");

// 0x14178b0e0 sub_14178b0e0 (28 bytes)
// likely: the result (heuristic)
int8_t sub_14178b0e0(struct s_14178b0e0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 != v2) {
        v3 = a1->f0x8_32;
        if (v2 != v3) {
            return v3 == v1;
        }
    }
    return 1;
}
