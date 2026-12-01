/* sub_1411a7980 @ 0x1411a7980
 * 43 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411a7980(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411a7980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7980_0) == 24, "");

// 0x1411a7980 sub_1411a7980 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1411a7980(struct s_1411a7980_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 1672;
        v2 = 0;
        while (*(uint32_u *)v3 != 0) {
            v2 = v2 + 1;
            if (v2 >= v1) break;
            v3 = v3 + 72;
        }
    }
    return v2 < v1;
}
