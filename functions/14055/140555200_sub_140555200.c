/* sub_140555200 @ 0x140555200
 * 26 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140555200(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140555200_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140555200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555200_0) == 196, "");

// 0x140555200 sub_140555200 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140555200(struct s_140555200_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xc0_32;
    a1->f0xc0_32 = (((a2 << 1) ^ v1) & 2) ^ v1;
    sub_1405d54c0(a1); return;
}
