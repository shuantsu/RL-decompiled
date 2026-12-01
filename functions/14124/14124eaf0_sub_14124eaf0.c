/* sub_14124eaf0 @ 0x14124eaf0
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124eaf5 __chkstk
 * tail calls:
 *   sub_141217cf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14124eaf0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124eaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141217cf0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124eaf0_0) == 112, "");

struct s_141217cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124eaf0 sub_14124eaf0 (46 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_141217cf0_0 *sub_14124eaf0(struct s_14124eaf0_0 *a1, uint32_t a2)
{
    struct s_141217cf0_0 *v1;

    __chkstk();
    v1 = (struct s_141217cf0_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        return sub_141217cf0(v1, a1->f0x68_64, a2) /* likely */;
    }
    return v1;
}
