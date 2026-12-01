/* sub_140b5ea60 @ 0x140b5ea60
 * 56 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b5ea60(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5ea60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5ea60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ea60_0) == 124, "");

// 0x140b5ea60 sub_140b5ea60 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140b5ea60(struct s_140b5ea60_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x70_64 + 8);
        v3 = 0;
        v4 = 0;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v3;
            }
            v4 = v4 + 1;
            v2 = v2 + 40;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    return 0xffffffff;
}
