/* sub_141858490 @ 0x141858490
 * 65 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141858490(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858080_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141858490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141858490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858490_0) == 24, "");

struct s_141858490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint8_t _pad_0x1834[20];
    uint32_t f0x1848_32;
    uint8_t _pad_0x184c[20];
    uint32_t f0x1860_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858490_32) == 6244, "");

// 0x141858490 sub_141858490 (65 bytes)
// likely: that there is no result (heuristic)
void sub_141858490(struct s_141858490_0 *a1)
{
    int64_t v1;
    uint64_t v2;
    int32_t v3;
    void *v4;

    *(uint32_u *)(a1->f0x10_64 + 6192) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6216) = 0;
    *(uint32_u *)(a1->f0x10_64 + 6240) = 0;
    v1 = 0;
    do {
        v2 = v1 + a1->f0x10_64;
        v3 = *(uint32_u *)v2;
        v4 = (void *)(v2 + 4);
        if (v3 > *(int32_u *)v4) {
            *(uint32_u *)v4 = v3;
        }
        v1 = v1 + 24;
    } while (v1 < 7272);
    return;
}
