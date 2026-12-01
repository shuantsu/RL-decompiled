/* sub_14146d660 @ 0x14146d660
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d680 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14146d660(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146d660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146d660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d660_0) == 232, "");

struct s_14146d660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d660_32) == 316, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146d660 sub_14146d660 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14146d660(struct s_14146d660_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0xe0_64 + 312;
    *(uint32_u *)v1 = *(uint32_u *)v1 ^ ((*(uint32_u *)v1 ^ a2) & 0xffffff);
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
