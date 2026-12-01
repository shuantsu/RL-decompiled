/* sub_1413c5790 @ 0x1413c5790
 * 50 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c57a3 sub_1413c5610
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c5790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5790_32) == 24, "");

// 0x1413c5790 sub_1413c5790 (50 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413c5790(void *a1)
{
    struct s_1413c5790_32 *v1, *v2;
    void *v3;

    v1 = *(ptr_u *)a1;
    if (v1->f0x10_64 == 0) {
        sub_1413c5610(v1);
    }
    v2 = *(ptr_u *)a1;
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        v3 = (void *)(v2->f0x8_64 + 64);
    }
    return v3;
}
