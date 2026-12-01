/* sub_1411638c0 @ 0x1411638c0
 * 114 bytes, 9 blocks, 33 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411638c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411638c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411638c0_1) == 12, "");

// 0x1411638c0 sub_1411638c0 (114 bytes)
// likely: the result (heuristic)
uint64_t sub_1411638c0(void *a1, struct s_1411638c0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v3;
    void *v4, *v6, *v7;
    uint32_t v5, v8;

    v1 = a2->f0x8_32;
    v2 = a3 > v1 ? v1 : a3;
    if (v2 == 0) {
        v3 = v1;
        if (v3 < 512) {
            return (uint64_t)a2 + 12;
        }
        return a2->f0x0_64;
    }
    v4 = (void *)a2->f0x0_64;
    if (a1 == v4) {
        v5 = v1;
    } else {
        v6 = a1;
        do {
            v7 = v6 + 1;
            *(uint8_t *)v4 = *(uint8_t *)v6;
            v6 = v7;
            v4 = v4 + 1;
        } while ((uint64_t)v6 < v2 + (uint64_t)a1);
        v4 = (void *)a2->f0x0_64;
        v5 = a2->f0x8_32;
    }
    v8 = v5 - v2;
    a2->f0x0_64 = v2 + (uint64_t)v4;
    a2->f0x8_32 = v8;
    v3 = v8;
    if (v3 < 512) {
        return (uint64_t)a2 + 12;
    }
    return a2->f0x0_64;
}
