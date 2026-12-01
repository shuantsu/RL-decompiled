/* sub_1403948e0 @ 0x1403948e0
 * 117 bytes, 14 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403948e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403948e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403948e0_0) == 12, "");

// 0x1403948e0 sub_1403948e0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_1403948e0(struct s_1403948e0_0 *a1)
{
    uint32_t v1, v7;
    int32_t v2, v6;
    void *v3;
    uint16_t v4, v8;
    bool v5;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint16_u *)v3;
    if (v4 == 45) {
        v5 = v4 == 46;
    } else {
        v5 = v4 == 46;
        if (!v5) {
            if ((uint16_t)(v4 - 48) > 9) {
                return 0;
            }
            v5 = v4 == 46;
        }
    }
    v6 = 1;
    v7 = v5;
    for (;;) {
        v3 = v3 + 2;
        if (v6 >= v2) break;
        v8 = *(uint16_u *)v3;
        if (v8 != 46) {
            if ((uint16_t)(v8 - 48) > 9) {
                return 0;
            }
            v6 = v6 + 1;
        } else {
            if (v7 != 0) {
                return 0;
            }
            v6 = v6 + 1;
            v7 = 1;
        }
    }
    return 1;
}
