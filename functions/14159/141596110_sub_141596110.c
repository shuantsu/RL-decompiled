/* sub_141596110 @ 0x141596110
 * 88 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596132 sub_141543360
 * tail calls:
 *   sub_1415930d0
 *   sub_141543270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141596110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1415930d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141596110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596110_32) == 36, "");

// 0x141596110 sub_141596110 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141596110(struct s_1415930d0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    if ((*(uint32_u *)v1 & 0x3fffff) != 0) {
        sub_141543270(*(uint64_u *)a2); return;
    }
    sub_141543360(a1, *(uint64_u *)a2);
    v2 = *(uint64_u *)a2 + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x800000;
    sub_1415930d0(a1, *(uint64_u *)a2); return;
}
