/* sub_1415f4290 @ 0x1415f4290
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f42af sub_141494830
 * tail calls:
 *   sub_14146db00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f4290(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f4290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4290_0) == 104, "");

struct s_1415f4290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141494830_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4290_32) == 232, "");

struct s_141494830_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f4290 sub_1415f4290 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4290(struct s_1415f4290_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1415f4290_32 *v1;

    v1 = (struct s_1415f4290_32 *)a1->f0x60_64;
    sub_141494830(v1->f0xe0_64, (uint32_t)((a3 > 0 ? a3 : 1) - 1));
    sub_14146db00(v1); return;
}
