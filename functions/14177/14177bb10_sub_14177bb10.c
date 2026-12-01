/* sub_14177bb10 @ 0x14177bb10
 * 78 bytes, 9 blocks, 28 instructions; found by GapScan (Low confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14177bb10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177bb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177bb10_0) == 16, "");

// 0x14177bb10 sub_14177bb10 (78 bytes)
// likely: the result (heuristic)
int8_t sub_14177bb10(struct s_14177bb10_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v6;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) == a2) break;
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return 0;
        }
        v3 = v4;
    }
    v5 = v1 - 1;
    a1->f0x4_32 = v5;
    if ((uint32_t)v3 < v5) {
        do {
            v6 = (void *)a1->f0x8_64;
            v7 = v3 + 1;
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)(v6 + ((uint64_t)v7 << 2));
            v3 = v7;
        } while (v7 < a1->f0x4_32);
    }
    return 1;
}
