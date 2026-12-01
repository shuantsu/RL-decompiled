/* sub_14063cd50 @ 0x14063cd50
 * 99 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063cd6e sub_14058a180
 *   0x14063cd7e sub_14058a180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14063cd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406433e0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14063cd50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063cd50_1) == 556, "");

// 0x14063cd50 sub_14063cd50 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14063cd50(void *a1, struct s_14063cd50_1 *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    bool v4;

    v1 = sub_14058a180(a2, a2->f0x228_32);
    v2 = sub_14058a180(a2, a2->f0x224_32);
    v3 = a1 + 4;
    *(uint32_u *)v3 = *(uint32_u *)v3 + (uint32_t)v1;
    v4 = (int32_t)v2 <= (int32_t)v1;
    v5 = v4 ? (uint64_t)a1 + 8 : (uint64_t)a1;
    *(uint32_u *)v5 = *(uint32_u *)v5 + (v4 ? (uint32_t)v1 - (uint32_t)v2 : (uint32_t)v2 - (uint32_t)v1);
    return;
}
