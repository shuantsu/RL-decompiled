/* sub_14110e060 @ 0x14110e060
 * 33 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14110e060(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110dd30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14110e060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e060_0) == 104, "");

// 0x14110e060 sub_14110e060 (33 bytes)
// likely: that there is no result (heuristic)
void sub_14110e060(struct s_14110e060_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4;

    v1 = a1->f0x40_32 + a2;
    if ((int32_t)a1->f0x64_32 >= 1) {
        v2 = (void *)a1 + 64;
        v3 = 0;
        do {
            *(uint32_u *)v2 = v1;
            v4 = v3 + 1;
            v2 = v2 + 4;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x64_32);
    }
    return;
}
