/* sub_1409a0d50 @ 0x1409a0d50
 * 16 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409a0d50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a0d10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a0d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[448];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0d50_0) == 460, "");

// 0x1409a0d50 sub_1409a0d50 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1409a0d50(struct s_1409a0d50_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    a1->f0x1c8_32 = a2;
    VTCALL(v1, 148)(a1, a2) /* likely */; return;
}
