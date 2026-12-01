/* sub_141738390 @ 0x141738390
 * 135 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417383df sub_141738650
 * tail calls:
 *   sub_141738310
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141738390(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[102192];
    uint64_t f0x18f30_64; /* struct s_141738420_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738390_0) == 102200, "");

struct s_141738420_1; /* likely: accessed elsewhere (types.h) */

// 0x141738390 sub_141738390 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_141738390(struct s_141738390_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1;

    if (a3 <= 0x7fffff) {
        v1 = (uint32_t)((a3 - 8192) >> 13);
        return sub_141738650((void *)a1 + ((int64_t)v1 * 88 + 12160), a1->f0x18f30_64, a2 != 0 ? a3 : -a3, (void *)a1 + 0x2f00, v1);
    }
    if (a3 > 0xffffffffff) {
        return a3;
    }
    return sub_141738310((void *)a1 + 8, a1->f0x18f30_64, a2, a3);
}
