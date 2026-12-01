/* sub_141468bd0 @ 0x141468bd0
 * 24 bytes, 2 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141496150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141468bd0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141468bd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141468bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141468bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bd0_0) == 232, "");

struct s_141468bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141496150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bd0_32) == 224, "");

struct s_141496150_0; /* likely: accessed elsewhere (types.h) */

// 0x141468bd0 sub_141468bd0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_141468bd0(struct s_141468bd0_0 *a1)
{
    struct s_141496150_0 *v1;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 != NULL) {
        sub_141496150(v1); return;
    }
    return;
}
