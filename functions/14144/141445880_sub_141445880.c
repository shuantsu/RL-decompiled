/* sub_141445880 @ 0x141445880
 * 79 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141445889 sub_14135f680
 *   0x141445895 sub_14135f680
 *   0x1414458ab (indirect)
 *   0x1414458bc sub_14135d470
 * tail calls:
 *   sub_14135d180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141445880(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141445880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445880_0) == 184, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141445880 sub_141445880 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141445880(struct s_141445880_0 *a1)
{
    void *v1, *v2;

    sub_14135f680(a1);
    sub_14135f680(a1->f0xb0_64);
    v1 = (void *)a1->f0x80_64;
    VCALL(v1, 1)(v1, a1->f0xb0_64) /* likely */;
    v2 = (void *)(a1->f0xb0_64 + 24);
    sub_14135d470(v2, 0xffffffff);
    sub_14135d180(v2); return;
}
