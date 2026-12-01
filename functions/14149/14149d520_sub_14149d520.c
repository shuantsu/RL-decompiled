/* sub_14149d520 @ 0x14149d520
 * 44 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14149d6b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14149d520(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14149d520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d520_0) == 29, "");

// 0x14149d520 sub_14149d520 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14149d520(struct s_14149d520_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x1c_8;
    v2 = a1->f0x8_64;
    a1->f0x0_64 = v2;
    if (v1 != 0 && *(uint16_u *)v2 == 38) {
        sub_14149d6b0(a1); return;
    }
    if (v2 < a1->f0x10_64) {
        a1->f0x18_32 = *(uint16_u *)v2;
        a1->f0x8_64 = v2 + 2;
    }
    return;
}
