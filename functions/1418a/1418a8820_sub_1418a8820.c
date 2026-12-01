/* sub_1418a8820 @ 0x1418a8820
 * 126 bytes, 6 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a8820(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a8820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    uint64_t f0x568_64; /* pointer */
    uint64_t f0x570_64;
    uint8_t _pad_0x578[8];
    uint16_t f0x580_16;
    uint8_t _pad_0x582[390];
    uint64_t f0x708_64; /* pointer */
    uint64_t f0x710_64; /* pointer */
    uint32_t f0x718_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8820_0) == 1820, "");

// 0x1418a8820 sub_1418a8820 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8820(struct s_1418a8820_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = (void *)a1->f0x710_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)((a1->f0x570_64 - a1->f0x568_64) >> 2) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x718_32;
        v4 = 0;
        do {
            v5 = v4 + 1;
            *(uint32_u *)v1 = *(uint32_u *)(a1->f0x568_64 + ((uint64_t)v4 << 2));
            v4 = v5;
            v1 = v1 + v3;
        } while (v4 != (uint32_t)((a1->f0x570_64 - a1->f0x568_64) >> 2));
        v2 = v5;
    }
    *(uint32_u *)a1->f0x708_64 = v2;
    a1->f0x570_64 = a1->f0x568_64;
    a1->f0x580_16 = 0;
    return;
}
