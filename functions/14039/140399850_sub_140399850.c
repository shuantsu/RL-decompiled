/* sub_140399850 @ 0x140399850
 * 122 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b4d80 g_1422b4d80 read|addr|indexed 1
 * interface:
 *   signature: void sub_140399850(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140399850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399850_0) == 12, "");

// 0x140399850 sub_140399850 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140399850(struct s_140399850_0 *a1, int32_t a2)
{
    uint64_t v1, v8;
    int32_t v2, v3, v4, v6;
    uint32_t v5, v7;

    v1 = a2;
    v2 = a1->f0x8_32;
    v3 = v2 - a2;
    if (v3 < 1) {
        return;
    }
    if (a2 < v2) {
        v4 = v1;
        v5 = v3 * 244109 + 240169;
        do {
            v1 = v1 + 1;
            v6 = v4 + 1;
            v7 = v5 % 761;
            v8 = a1->f0x0_64 + v1 - 1;
            *(uint8_t *)v8 = *(uint8_t *)v8 ^ *(uint8_t *)(g_1422b4d80 + v7);
            v4 = v6;
            v5 = v7 + 1;
        } while (v4 < (int32_t)a1->f0x8_32);
    }
    return;
}
