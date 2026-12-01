/* sub_1413c49c0 @ 0x1413c49c0
 * 99 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c49d8 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c49c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c49c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c49c0_0) == 48, "");

// 0x1413c49c0 sub_1413c49c0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1413c49c0(struct s_1413c49c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 10)(v1, 5088, 0) /* likely */;
    if (v2 != NULL) {
        *(uint64_u *)(v2 + 5080) = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v2;
        v3 = 127;
        do {
            *(uint64_u *)v2 = 0;
            *(ptr_u *)(v2 + 8) = a1;
            *(uint64_u *)(v2 + 16) = a1->f0x20_64;
            a1->f0x20_64 = (uint64_t)v2;
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
