/* sub_1400b4c20 @ 0x1400b4c20
 * 133 bytes, 15 blocks, 41 instructions; found by GapScan (Low confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400b4c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4c20_0) == 40, "");

struct s_1400b4c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4c20_1) == 40, "");

// 0x1400b4c20 sub_1400b4c20 (133 bytes)
// likely: the result (heuristic)
int32_t sub_1400b4c20(struct s_1400b4c20_0 *a1, struct s_1400b4c20_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7, v8;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x18_64;
    for (;;) {
        if (v2 == 0) break;
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) == 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    v3 = (void *)a2->f0x20_64;
    v4 = a2->f0x18_64;
    while (v4 != 0) {
        if (*(uint64_u *)(v3 + (v4 << 3) - 8) != 0) break;
        v4 = v4 - 1;
    }
    if ((uint32_t)v2 != (uint32_t)v4) {
        return (uint32_t)((uint64_t)((uint32_t)v2 > (uint32_t)v4) << 1) - 1;
    }
    v5 = (uint32_t)v2;
    while (v5 != 0) {
        v6 = v5 << 3;
        v7 = *(uint64_u *)(v3 + v6 - 8);
        v8 = *(uint64_u *)(v1 + v6 - 8);
        if (v8 > v7) {
            return 1;
        }
        if (v8 < v7) {
            return 0xffffffff;
        }
        v5 = v5 - 1;
    }
    return 0;
}
