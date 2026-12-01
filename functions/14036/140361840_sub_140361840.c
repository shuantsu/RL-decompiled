/* sub_140361840 @ 0x140361840
 * 73 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361870 sub_14030ad50
 *   0x14036187d sub_140303d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140361840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140361840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361840_1) == 48, "");

// 0x140361840 sub_140361840 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140361840(uint64_t a1, struct s_140361840_1 *a2, struct s_140303d60_0 *a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint64_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    local_28 = a1;
    local_20 = v2;
    local_18 = 0;
    local_10 = 0;
    sub_14030ad50(a3);
    sub_140303d60(a3, &local_28);
    return;
}
