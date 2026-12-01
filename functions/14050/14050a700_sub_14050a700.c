/* sub_14050a700 @ 0x14050a700
 * 18 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14050a700(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14050a700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14050a700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[788];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a700_0) == 800, "");

// 0x14050a700 sub_14050a700 (18 bytes)
// likely: that there is no result (heuristic)
void sub_14050a700(struct s_14050a700_0 *a1, uint128_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    a1->f0x31c_32 = a2;
    VTCALL(v1, 134)(a1, a2) /* likely */; return;
}
