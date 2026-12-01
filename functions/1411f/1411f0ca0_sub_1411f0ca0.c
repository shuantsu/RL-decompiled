/* sub_1411f0ca0 @ 0x1411f0ca0
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0ca5 __chkstk
 * tail calls:
 *   sub_1411e23d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f0ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f0ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1411e23d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0ca0_0) == 80, "");

struct s_1411e23d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f0ca0 sub_1411f0ca0 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f0ca0(struct s_1411f0ca0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411e23d0_0 *v1;

    __chkstk();
    v1 = (struct s_1411e23d0_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        return sub_1411e23d0(v1, a2, a3);
    }
    return 0;
}
