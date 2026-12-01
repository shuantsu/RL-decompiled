/* sub_1418a4520 @ 0x1418a4520
 * 106 bytes, 10 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a4520(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418a4520_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4520_0) == 20, "");

struct s_1418a4520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4520_32) == 16, "");

// 0x1418a4520 sub_1418a4520 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1418a4520(struct s_1418a4520_0 *a1)
{
    struct s_1418a4520_32 *v1;
    uint64_t v2;
    int32_t v3, v5, v6, v7;
    void *v4;

    v1 = (struct s_1418a4520_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            a1->f0x8_64 = v2;
            return;
        }
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    v3 = a1->f0x10_32;
    if (v3 <= 127) {
        v4 = (void *)a1->f0x0_64;
        v5 = v3;
        do {
            if (*(uint64_u *)(v4 + ((int64_t)v5 << 3)) != 0) break;
            v6 = v5 + 1;
            a1->f0x10_32 = v6;
            v5 = v6;
        } while (v5 < 128);
    }
    v7 = a1->f0x10_32;
    if (v7 > 127) {
        a1->f0x8_64 = 0;
        return;
    }
    a1->f0x8_64 = *(uint64_u *)(a1->f0x0_64 + ((int64_t)v7 << 3));
    return;
}
