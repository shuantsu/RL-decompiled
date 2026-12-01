/* sub_140591a60 @ 0x140591a60
 * 63 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140591a60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140591a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140591a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591a60_0) == 356, "");

// 0x140591a60 sub_140591a60 (63 bytes)
// likely: that there is no result (heuristic)
void sub_140591a60(struct s_140591a60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a5;
    v2 = a1->f0x160_32;
    a1->f0x150_32 = a2;
    a1->f0x154_32 = a3;
    v3 = ((v2 ^ v1) & 1) ^ v2;
    a1->f0x158_8 = a4;
    v4 = (void *)a1->f0x0_64;
    a1->f0x15c_32 = 1;
    a1->f0x160_32 = v3;
    VTCALL(v4, 82)(a1, v3, a3, a4) /* likely */; return;
}
