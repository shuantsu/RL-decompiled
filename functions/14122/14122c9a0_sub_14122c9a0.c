/* sub_14122c9a0 @ 0x14122c9a0
 * 49 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c9a5 __chkstk
 * tail calls:
 *   sub_1412082d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8597c "%jd\n"
 *   0x141f85984 "%ju\n"
 * interface:
 *   signature: void sub_14122c9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14122c9a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c9a0_2) == 33, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x14122c9a0 sub_14122c9a0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14122c9a0(struct s_1411e3820_0 *a1, void *a2, struct s_14122c9a0_2 *a3)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = *(uint64_u *)*(uint64_u *)a2;
    if ((a3->f0x20_8 & 2) != 0) {
        v2 = (uint64_t)"%jd\n";
    } else {
        v2 = (uint64_t)"%ju\n";
    }
    sub_1412082d0(a1, v2, v1) /* likely */; return;
}
