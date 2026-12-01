/* sub_14082caa0 @ 0x14082caa0
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14082caa0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082caa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082caa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082caa0_0) == 120, "");

// 0x14082caa0 sub_14082caa0 (20 bytes)
// likely: parameter a2, a3 (heuristic)
void sub_14082caa0(struct s_14082caa0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 27)(v1, a2, a3) /* likely */; return;
}
