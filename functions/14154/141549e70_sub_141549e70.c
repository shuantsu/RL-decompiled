/* sub_141549e70 @ 0x141549e70
 * 126 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141549ebb sub_14165a770
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141549e70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141549e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549e70_0) == 16, "");

// 0x141549e70 sub_141549e70 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141549e70(struct s_141549e70_0 *a1)
{
    int64_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0x8_64 - 1;
    if (v1 >= 1) {
        v2 = v1 << 5;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a1->f0x0_64;
            sub_14165a770(v5 + v3, v5 + v2);
            v4 = v4 + 1;
            v1 = v1 - 1;
            v2 = v2 - 32;
            v3 = v3 + 32;
        } while (v4 < v1);
    }
    return;
}
