/* sub_140572a80 @ 0x140572a80
 * 70 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140572a80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140572a80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140572a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572a80_0) == 628, "");

// 0x140572a80 sub_140572a80 (70 bytes)
// likely: the result (heuristic)
uint64_t sub_140572a80(struct s_140572a80_0 *a1, void *a2)
{
    int32_t v1, v4;
    void *v2, *v3;
    int64_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x270_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x268_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 16;
        v4 = v4 + 1;
    }
    return *(uint64_u *)(v2 + ((int64_t)v4 << 4) + 8);
}
