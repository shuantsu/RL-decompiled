/* sub_14135f720 @ 0x14135f720
 * 18 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135f720(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14135f720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f720_0) == 12, "");

// 0x14135f720 sub_14135f720 (18 bytes)
void sub_14135f720(struct s_14135f720_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    VCALL(a1, 0)(a1, 1) /* likely */; return;
}
