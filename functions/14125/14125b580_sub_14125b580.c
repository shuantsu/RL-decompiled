/* sub_14125b580 @ 0x14125b580
 * 51 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b585 __chkstk
 * tail calls:
 *   sub_1412a2080
 *   sub_1412a2060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: void sub_14125b580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125b580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1412a2080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b580_0) == 40, "");

struct s_1412a2080_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b580 sub_14125b580 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14125b580(struct s_14125b580_0 *a1, void *a2)
{
    struct s_1412a2080_0 *v1;

    __chkstk();
    v1 = (struct s_1412a2080_0 *)a1->f0x20_64;
    if (a1->f0x8_64 != (uint64_t)&g_141f8edc0) {
        sub_1412a2060(v1, a2); return;
    }
    sub_1412a2080(v1, a2); return;
}
