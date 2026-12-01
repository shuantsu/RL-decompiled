/* sub_1414cc820 @ 0x1414cc820
 * 226 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414cc820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cc820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc820_32) == 12, "");

// 0x1414cc820 sub_1414cc820 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_1414cc820(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v5;
    struct s_1414cc820_32 *v2;
    uint64_t v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)a1;
    v2 = v1 + ((a3 + ((a3 + 1) << 1)) << 3);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    v3 = 4;
    v4 = 5381;
    do {
        v4 = *(uint8_t *)((void *)v2 + v3 + 7) + v4 * 0x1003f;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = v1 + 8;
    if ((*(uint64_u *)v5 & v4) != a3) {
        return 0xffffffffffffffff;
    }
    v6 = *(uint64_u *)v5;
    v7 = a3;
    for (;;) {
        v8 = 4;
        v9 = 5381;
        do {
            v9 = *(uint8_t *)((void *)v2 + v8 + 7) + v9 * 0x1003f;
            v8 = v8 - 1;
        } while (v8 != 0);
        if ((v6 & v9) == a3 && v2->f0x8_32 == *(uint32_u *)a2) {
            return v7;
        }
        v7 = v2->f0x0_64;
        if (v7 == -1) break;
        v2 = v1 + ((v7 + ((v7 + 1) << 1)) << 3);
    }
    return 0xffffffffffffffff;
}
