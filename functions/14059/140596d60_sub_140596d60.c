/* sub_140596d60 @ 0x140596d60
 * 90 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596d79 sub_14058dec0
 *   0x140596d9b sub_140596b60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140596d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405897f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140596d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596d60_0) == 216, "");

// 0x140596d60 sub_140596d60 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140596d60(struct s_140596d60_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1 + 104;
    v2 = sub_14058dec0(v1, a2);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            sub_140596b60(v1, a2);
            a1->f0xd4_32 = 1;
        }
    }
    return;
}
