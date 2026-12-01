/* sub_1400077a0 @ 0x1400077a0
 * 102 bytes, 8 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400077a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1400077a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400077a0_32) == 76, "");

// 0x1400077a0 sub_1400077a0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1400077a0(void *a1)
{
    void *v1, *v4;
    int64_t v2, v5;
    uint32_t v3;

    v1 = a1 + 188;
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint16_u *)v1 != 0) break;
        v2 = v2 + 1;
        v3 = v3 + 1;
        v1 = v1 + 4;
    } while (v2 < 9);
    if (v3 == 9) {
        v4 = a1 + 244;
        v5 = 14;
        v3 = 14;
        while (*(uint16_u *)v4 == 0) {
            v5 = v5 + 1;
            v3 = v3 + 1;
            if (v5 >= 32) break;
            v4 = v4 + 4;
        }
    }
    *(uint32_u *)(*(uint64_u *)a1 + 72) = v3 == 32;
    return;
}
