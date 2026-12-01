/* sub_1402f1d90 @ 0x1402f1d90
 * 82 bytes, 10 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402f1d90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f1d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1d90_0) == 12, "");

// 0x1402f1d90 sub_1402f1d90 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1402f1d90(struct s_1402f1d90_0 *a1)
{
    uint32_t v1;
    int32_t v2, v4;
    void *v3;
    uint16_t v5;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 != 21) {
        return 0;
    }
    v3 = (void *)a1->f0x0_64;
    if (*(uint16_u *)v3 != 112) {
        return 0;
    }
    v4 = 1;
    for (;;) {
        v3 = v3 + 2;
        if (v4 >= v2) break;
        v5 = *(uint16_u *)v3;
        if ((v5 < 48 || v5 >= 58) && (uint16_t)(v5 - 97) > 5) {
            return 0;
        }
        v4 = v4 + 1;
    }
    return 1;
}
