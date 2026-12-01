/* sub_14150bd60 @ 0x14150bd60
 * 158 bytes, 10 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14150bd60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150bd60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bd60_0) == 32, "");

// 0x14150bd60 sub_14150bd60 (158 bytes)
// likely: the result (heuristic)
int8_t sub_14150bd60(struct s_14150bd60_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x0_64;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return 0;
    }
    v2 = a1->f0x8_64;
    if ((v2 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v2 & 0xfffffffffffff) != 0) {
        return 0;
    }
    v3 = a1->f0x10_64;
    if ((v3 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v3 & 0xfffffffffffff) == 0) {
        v4 = a1->f0x18_64;
        if ((v4 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v4 & 0xfffffffffffff) == 0) {
            return 1;
        }
    }
    return 0;
}
