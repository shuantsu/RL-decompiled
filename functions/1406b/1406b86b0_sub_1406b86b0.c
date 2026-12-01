/* sub_1406b86b0 @ 0x1406b86b0
 * 100 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b86f9 sub_1406a4250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1406b86b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406b86b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406b86b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64; /* pointer */
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b86b0_0) == 1436, "");

// 0x1406b86b0 sub_1406b86b0 (100 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_1406b86b0(struct s_1406b86b0_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    bool v3;

    v1 = (void *)a1->f0x588_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x598_32;
    v3 = v2 == 0;
    if ((v3 ? 0 : v2 - 1) != 0) {
        if (v3) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)a1->f0x590_64;
        }
        v5 = (void *)sub_1406a4250(0, v4, 0, 0, 0);
        a1->f0x588_64 = (uint64_t)v5;
        return v5;
    }
    return NULL;
}
