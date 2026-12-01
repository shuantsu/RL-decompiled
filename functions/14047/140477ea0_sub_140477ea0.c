/* sub_140477ea0 @ 0x140477ea0
 * 100 bytes, 8 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140477ea0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477ea0_0) == 164, "");

struct s_140477ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477ea0_1) == 64, "");

// 0x140477ea0 sub_140477ea0 (100 bytes)
// likely: the result (heuristic)
int8_t sub_140477ea0(struct s_140477ea0_0 *a1, struct s_140477ea0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x90_32;
    if (!((v1 >> 9) & 1)) {
        return (uint8_t)(v1 >> 11) & 7;
    }
    v2 = a1->f0x98_64;
    v3 = a2->f0x38_64;
    v4 = v2 + ((int64_t)(int32_t)a1->f0xa0_32 << 3);
    if (v2 >= v4) {
        return (uint8_t)(v1 >> 11) & 7;
    }
    v5 = (void *)v2;
    while (*(uint64_u *)v5 != v3) {
        v5 = v5 + 8;
        if ((uint64_t)v5 >= v4) {
            return (uint8_t)(v1 >> 11) & 7;
        }
    }
    if ((uint32_t)(((uint64_t)v5 - v2) >> 3) != -1) {
        return (uint8_t)(v1 >> 14) & 7;
    }
    return (uint8_t)(v1 >> 11) & 7;
}
