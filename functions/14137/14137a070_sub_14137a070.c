/* sub_14137a070 @ 0x14137a070
 * 70 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14137a070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a070_0) == 16, "");

// 0x14137a070 sub_14137a070 (70 bytes)
// likely: that there is no result (heuristic)
void sub_14137a070(struct s_14137a070_0 *a1)
{
    int64_t v1, v2;
    uint64_t v3;
    uint16_t v4;

    v1 = a1->f0x8_64;
    if (v1 >= 1) {
        if (*(uint16_u *)(a1->f0x0_64 + (v1 << 1) - 2) == 0) {
            v1 = v1 - 1;
        }
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    do {
        v3 = a1->f0x0_64 + (v2 << 1);
        v4 = *(uint16_u *)v3;
        if (v4 != 10 && v4 != 13) break;
        a1->f0x8_64 = a1->f0x8_64 - 1;
        v2 = v2 - 1;
        *(uint16_u *)v3 = 0;
    } while (v2 > -1);
    return;
}
