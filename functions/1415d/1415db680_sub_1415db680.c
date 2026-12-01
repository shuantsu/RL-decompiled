/* sub_1415db680 @ 0x1415db680
 * 60 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x142041bf4 "binary"
 * interface:
 *   signature: i8@rax sub_1415db680(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415db680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db680_0) == 136, "");

// 0x1415db680 sub_1415db680 (60 bytes)
// likely: the result (heuristic)
int8_t sub_1415db680(struct s_1415db680_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;
    bool v6;

    v1 = *(ptr_u *)a1->f0x80_64;
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)(v1 + v2);
        v4 = v2 + (uint64_t)"binary";
        v5 = *(uint8_t *)v4;
        if (v3 != v5) {
            v6 = v3 == v5;
            break;
        }
        if (v2 == 6) {
            v6 = v3 == *(uint8_t *)v4;
            break;
        }
        v2 = v2 + 1;
    }
    return v6;
}
