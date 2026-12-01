/* sub_141214fd0 @ 0x141214fd0
 * 48 bytes, 8 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141214fd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214fd0_0) == 20, "");

// 0x141214fd0 sub_141214fd0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141214fd0(struct s_141214fd0_0 *a1)
{
    int32_t v1, v5;
    bool v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1 == 0;
    } else {
        v3 = (void *)(a1->f0x0_64 + ((int64_t)v1 << 3));
        v4 = v1;
        for (;;) {
            v3 = v3 - 8;
            if (*(uint64_u *)v3 != 0) break;
            v5 = v4 - 1;
            if (v5 <= 0) {
                v4 = v5;
                break;
            }
            v4 = v5;
        }
        a1->f0x8_32 = v4;
        v2 = v4 == 0;
    }
    if (v2) {
        a1->f0x10_32 = 0;
    }
    return;
}
