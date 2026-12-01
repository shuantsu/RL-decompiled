/* sub_14190ada0 @ 0x14190ada0
 * 105 bytes, 9 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14190ada0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190ada0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint64_t f0x450_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190ada0_0) == 1112, "");

struct class_1420931d0; /* likely: a class, its layout is in types.h */

// 0x14190ada0 sub_14190ada0 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_14190ada0(struct s_14190ada0_0 *a1, struct class_1420931d0 *a2)
{
    int64_t v1, v6;
    uint64_t v2, v3, v9;
    void *v4, *v7;
    uint32_t v5, v8;

    v1 = a1->f0x450_64 - a1->f0x448_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = a1->f0x448_64;
    v3 = 0;
    for (;;) {
        v4 = (void *)(v2 + (v3 << 3));
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v5 = (uint32_t)v3 + 1;
        v6 = a1->f0x450_64 - v2;
        if (v5 >= (uint32_t)((uint64_t)v6 >> 3)) {
            return v6 >> 3;
        }
        v3 = v5;
    }
    v7 = (void *)a1->f0x450_64;
    v8 = (uint32_t)(((uint64_t)v7 - v2) >> 3) - 1;
    if ((uint32_t)v3 == v8) {
        v9 = v8;
    } else {
        v9 = *(uint64_u *)(v7 - 8);
        *(uint64_u *)v4 = v9;
    }
    a1->f0x450_64 = a1->f0x450_64 - 8;
    return v9;
}
