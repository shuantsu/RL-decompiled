/* sub_141326840 @ 0x141326840
 * 43 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326845 __chkstk
 * tail calls:
 *   sub_141217180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141326840(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141326840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141217180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326840_0) == 32, "");

struct s_141217180_0; /* likely: accessed elsewhere (types.h) */

// 0x141326840 sub_141326840 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_141326840(struct s_141326840_0 *a1)
{
    struct s_141217180_0 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141217180_0 *)a1->f0x18_64;
        if (v1 != NULL) {
            return sub_141217180(v1);
        }
    }
    return 0;
}
