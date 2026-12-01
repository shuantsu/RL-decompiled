/* sub_1416b2ec0 @ 0x1416b2ec0
 * 20 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416b2ec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b2ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2ec0_0) == 136, "");

// 0x1416b2ec0 sub_1416b2ec0 (20 bytes)
// likely: that there is no result (heuristic)
void sub_1416b2ec0(struct s_1416b2ec0_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x84_32 = a2;
    v1 = (void *)a1->f0x70_64;
    VCALL(v1, 17)(v1, a2) /* likely */; return;
}
