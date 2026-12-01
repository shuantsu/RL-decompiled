/* sub_1418c7aa0 @ 0x1418c7aa0
 * 113 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7aca sub_1418c7b20
 *   0x1418c7af9 sub_141863170
 * tail calls:
 *   sub_1418c7bd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7aa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c7aa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418c7aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1418c7b20_1 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7aa0_0) == 84, "");

struct s_1418c7b20_1; /* likely: accessed elsewhere (types.h) */

// 0x1418c7aa0 sub_1418c7aa0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7aa0(struct s_1418c7aa0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x40_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 8);
    if ((uint8_t)sub_1418c7b20(__noarg, a1->f0x38_64, v2) == 0) {
        v3 = a1->f0x50_32;
        if (v3 != 0) {
            sub_141863170(v3);
            a1->f0x50_32 = 0;
        }
    } else if (a1->f0x50_32 == 0) {
        sub_1418c7bd0(a1, v2); return;
    }
    return;
}
