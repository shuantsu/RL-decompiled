/* sub_140b66e90 @ 0x140b66e90
 * 145 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140b5bc90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b66e90(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66e90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[124];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66e90_0) == 332, "");

struct s_140b66e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66e90_32) == 284, "");

// 0x140b66e90 sub_140b66e90 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140b66e90(struct s_140b66e90_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4, v5, v6, v7;
    struct s_140b66e90_32 *v3;

    if ((int32_t)a1->f0x148_32 < 1) {
        sub_140b5bc90(a1->f0xc0_64, a1->f0xc8_32); return;
    }
    if ((int32_t)a1->f0xc8_32 < 1) {
        sub_140b5bc90(a1->f0xc0_64, a1->f0xc8_32); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xc0_64);
        if (v3 != NULL) {
            v4 = a1->f0x148_32;
            v5 = v3->f0x118_32;
            v6 = v5 / v4;
            v3->f0x118_32 = (v5 % v4 == 0 ? v6 : v6 + 1) * v4;
        }
        v7 = v2 + 1;
        v1 = v1 + 16;
        v2 = v7;
    } while (v2 < (int32_t)a1->f0xc8_32);
    sub_140b5bc90(a1->f0xc0_64, a1->f0xc8_32); return;
}
