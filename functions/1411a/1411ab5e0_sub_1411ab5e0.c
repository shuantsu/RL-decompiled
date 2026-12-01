/* sub_1411ab5e0 @ 0x1411ab5e0
 * 56 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab5e5 __chkstk
 * tail calls:
 *   sub_141217100
 *   sub_1411bd030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411ab5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ab5e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411ab5e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217650_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab5e0_0) == 16, "");

struct s_141217650_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab5e0 sub_1411ab5e0 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ab5e0(struct s_1411ab5e0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141217650_0 *v1;

    __chkstk();
    v1 = (struct s_141217650_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        return sub_141217100(v1, a2, a3, a4);
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    return sub_1411bd030(a1, a2, a3);
}
