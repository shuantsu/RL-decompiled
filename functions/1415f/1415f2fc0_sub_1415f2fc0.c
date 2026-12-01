/* sub_1415f2fc0 @ 0x1415f2fc0
 * 29 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14146f230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f2fc0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f2fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f2fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2fc0_0) == 104, "");

struct s_1415f2fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2fc0_32) == 256, "");

// 0x1415f2fc0 sub_1415f2fc0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1415f2fc0(struct s_1415f2fc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f2fc0_32 *v1;

    v1 = (struct s_1415f2fc0_32 *)a1->f0x60_64;
    v1->f0xfc_32 = v1->f0xfc_32 | 2;
    sub_14146f230(v1, *(uint64_u *)*(uint64_u *)a3, 1, 1); return;
}
