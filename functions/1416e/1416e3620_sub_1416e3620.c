/* sub_1416e3620 @ 0x1416e3620
 * 35 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416ec6e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416e3620(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e3620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3620_32) == 232, "");

// 0x1416e3620 sub_1416e3620 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1416e3620(void *a1)
{
    struct s_1416e3620_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0xe0_64;
    if (v2 == NULL || (*(uint8_t *)v2 & 0x10) == 0) {
        return;
    }
    sub_1416ec6e0(v1, 4); return;
}
