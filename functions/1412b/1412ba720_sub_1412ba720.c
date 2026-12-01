/* sub_1412ba720 @ 0x1412ba720
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba725 __chkstk
 * tail calls:
 *   sub_1412376b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412ba720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ba720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412376b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba720_32) == 16, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412ba720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412376b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba720_33) == 16, "");

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba720 sub_1412ba720 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1412ba720(void *a1, void *a2)
{
    __chkstk();
    sub_1412376b0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 8), *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 8)); return;
}
