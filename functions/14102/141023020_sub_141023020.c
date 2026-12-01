/* sub_141023020 @ 0x141023020
 * 26 bytes, 2 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fecf50
 *   sub_140fed660
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141023020(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141022cf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141023020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023020_0) == 16, "");

struct s_140fed070_1; /* likely: accessed elsewhere (types.h) */

// 0x141023020 sub_141023020 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141023020(struct s_141023020_0 *a1, struct s_140fed070_1 *a2)
{
    uint64_t r8; // = r8 at entry

    if ((a1->f0xc_32 & 0x100) == 0) {
        sub_140fecf50(a2); return;
    }
    sub_140fed660(a2, 0, r8) /* likely */; return;
}
