/* sub_140573a60 @ 0x140573a60
 * 74 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140573a8d sub_140324c10
 * tail calls:
 *   sub_140573ab0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140573a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140573ab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140573a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573a60_1) == 16, "");

struct s_140573ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x140573a60 sub_140573a60 (74 bytes)
// likely: that there is no result (heuristic)
void sub_140573a60(struct s_140573ab0_0 *a1, struct s_140573a60_1 *a2)
{
    uint64_t v1;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_140573ab0(a1, a2); return;
}
