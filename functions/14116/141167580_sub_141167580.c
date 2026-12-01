/* sub_141167580 @ 0x141167580
 * 114 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1411673c0
 *   sub_1411673c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141167580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141167580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167580_0) == 216, "");

struct s_1411673c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141167580 sub_141167580 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141167580(struct s_141167580_0 *a1, struct s_1411673c0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    int64_t v2, v3, v4, v5, v6;

    v1 = a1->f0xc8_64;
    v2 = a3 - v1;
    if (v2 <= 0) {
        sub_1411673c0(a1, a2, 0); return;
    }
    v3 = a1->f0xc0_64;
    v4 = (v3 - 1 + v2) / v3;
    v5 = v3 * v4;
    if (v5 > (int64_t)(a4 - v1) || v5 > (int64_t)a1->f0xd0_64) {
        v6 = a1->f0xd0_64;
        v4 = (v2 >= v6 ? v6 : v2) / v3;
    }
    sub_1411673c0(a1, a2, (uint32_t)v4); return;
}
