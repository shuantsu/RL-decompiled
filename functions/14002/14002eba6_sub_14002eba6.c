/* sub_14002eba6 @ 0x14002eba6
 * 10 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14002eba6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002eba6_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[55];
    uint64_t f0x3b_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002eba6_1) == 67, "");

// 0x14002eba6 sub_14002eba6 (10 bytes)
// likely: that there is no result (heuristic)
void sub_14002eba6(void *a1, struct s_14002eba6_1 *a2)
{
    void *v1;

    v1 = a1 - 89;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(uint64_t)a2;
    a2->f0x0_32 = rol_w((uint64_t)a2->f0x0_32, 1, 33);
    ((fn_t)a2->f0x3b_64)(a1, a2) /* likely */; return;
}
