/* sub_1418c6d50 @ 0x1418c6d50
 * 207 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418c6d50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c6d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6d50_0) == 44, "");

// 0x1418c6d50 sub_1418c6d50 (207 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c6d50(struct s_1418c6d50_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v5, v6;
    uint16_t v4;
    void *v7, *v8;

    v1 = (uint16_t)a2;
    v2 = a1->f0xc_32;
    if ((uint16_t)a2 >= v2) {
        return v1;
    }
    v3 = v1 << 1;
    v1 = a1->f0x10_64;
    v4 = *(uint16_u *)(v3 + v1);
    if (v4 == 0xffff) {
        return v1;
    }
    if (v4 >= v2) {
        v1 = v4;
    } else {
        v5 = a1->f0x8_32;
        if (v5 == 0) {
            v1 = v4;
        } else if (*(uint16_u *)(v3 + a1->f0x20_64) != (uint16_t)(a2 >> 16)) {
            v1 = a2 >> 16;
        } else {
            v6 = v5 - 1;
            v7 = (void *)a1->f0x0_64;
            a1->f0x8_32 = v6;
            *(uint64_u *)(v7 + ((uint64_t)v4 << 3)) = *(uint64_u *)(v7 + ((uint64_t)v6 << 3));
            *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x8_32 << 1)) << 1)) = v4;
            v8 = (void *)a1->f0x18_64;
            *(uint16_u *)(v8 + ((uint64_t)v4 << 1)) = *(uint16_u *)(v8 + ((uint64_t)a1->f0x8_32 << 1));
            *(uint16_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x8_32 << 1)) = a2;
            *(uint16_u *)(v3 + a1->f0x10_64) = 0xffff;
            v1 = a1->f0x20_64;
            a1->f0x28_32 = a1->f0x28_32 + 1;
            v9 = v3 + v1;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        }
    }
    return v1;
}
