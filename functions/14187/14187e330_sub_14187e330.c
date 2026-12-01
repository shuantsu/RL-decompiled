/* sub_14187e330 @ 0x14187e330
 * 115 bytes, 7 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14187e330(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e330_0) == 152, "");

// 0x14187e330 sub_14187e330 (115 bytes)
// likely: the result (heuristic)
int8_t sub_14187e330(struct s_14187e330_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    if ((uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 2) == 0) {
        return 1;
    }
    v1 = a1->f0x88_64;
    v2 = 0;
    do {
        if ((*(uint8_t *)(v1 + (v2 << 2)) & 1) == 0) goto continue_14187e387;
        v3 = (void *)a1->f0x38_64;
        if (*(uint8_t *)(*(uint64_u *)(v3 == NULL ? 488 : (uint64_t)v3 + 480) + v2 * 24 + 21) == 0) {
            return 0;
        }
    continue_14187e387:
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < (uint32_t)((a1->f0x90_64 - v1) >> 2));
    return 1;
}
