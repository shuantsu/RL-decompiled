/* sub_1417a7750 @ 0x1417a7750
 * 127 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ab70 g_14255ab70 read 8
 * interface:
 *   signature: i64@rax sub_1417a7750(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7750_32) == 16, "");

// 0x1417a7750 sub_1417a7750 (127 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a7750(uint64_t a1)
{
    struct s_1417a7750_32 *v1;
    int32_t v2, v6, v7;
    void *v3;
    uint64_t v4, v5, v8;

    v1 = *(ptr_u *)&g_14255ab70;
    if (v1 == NULL || a1 == 0) {
        return 0;
    }
    v2 = v1->f0xc_32 - 1;
    if (v2 < 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2;
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = (v6 - (v6 >> 31)) >> 1;
        v8 = *(uint64_u *)(v3 + ((int64_t)v7 << 4));
        if (v8 <= a1) {
            if (v8 == a1) {
                if (v7 < 0) break;
                return *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v7 << 4) + 8);
            }
            v5 = (uint32_t)(v7 + 1);
        } else {
            v4 = (uint32_t)(v7 - 1);
        }
    } while ((int32_t)v4 >= (int32_t)v5);
    return 0;
}
