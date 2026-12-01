/* sub_1411ffa80 @ 0x1411ffa80
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffa85 __chkstk
 * tail calls:
 *   sub_1411ffb00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ffa80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ffa80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ffb00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffa80_1) == 32, "");

struct s_1411ffa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ffb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffa80_0) == 32, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ffa80 sub_1411ffa80 (30 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffa80(struct s_1411ffa80_0 *a1, struct s_1411ffa80_1 *a2)
{
    __chkstk();
    return sub_1411ffb00(a1->f0x18_64, a2->f0x18_64);
}
