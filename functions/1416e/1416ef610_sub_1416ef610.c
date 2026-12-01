/* sub_1416ef610 @ 0x1416ef610
 * 128 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef65a sub_1416ef4a0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416ef610(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef530_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef610_0) == 48, "");

struct s_1416ef610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416ef610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef610_32) == 24, "");

// 0x1416ef610 sub_1416ef610 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1416ef610(struct s_1416ef610_0 *a1)
{
    uint64_t v1;
    int32_t v2, v6;
    void *v3;
    struct s_1416ef610_32 *v4, *v5;

    if (a1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x20_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x0_64 + v1);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b6;
        do {
            v5 = (struct s_1416ef610_32 *)v4->f0x10_64;
            sub_1416ef4a0(v3, v4, a1) /* likely */;
            a1->f0x28_64 = a1->f0x28_64 - 1;
            v4 = v5;
        } while (v4 != NULL);
    continue_b6:
        v6 = v2 + 1;
        v1 = v1 + 32;
        v2 = v6;
    } while (v2 < (int32_t)a1->f0x20_32);
    return;
}
