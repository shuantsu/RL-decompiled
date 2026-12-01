/* sub_140e29ee0 @ 0x140e29ee0
 * 101 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e29ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29ee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e29ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29ee0_0) == 124, "");

// 0x140e29ee0 sub_140e29ee0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140e29ee0(struct s_140e29ee0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint8_t local_28[16];

    v1 = (void *)a1->f0x70_64;
    v2 = v1 + (int64_t)(int32_t)a1->f0x78_32 * 40;
    if (v1 == v2) {
        return;
    }
    do {
        if (*(uint64_u *)(v1 + 24) == a2) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)local_28 = 0;
            *(uint32_u *)&local_28[4] = 0x3f800000;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)local_28;
            *(uint64_u *)(v1 + 32) = 0;
        }
        v1 = v1 + 40;
    } while (v1 != v2);
    return;
}
