/* sub_14139e590 @ 0x14139e590
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e5a0 sub_14143ccd0
 *   0x14139e5b1 sub_141440690
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14139e590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14139e590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[3448];
    uint64_t f0xdd0_64; /* struct s_14143ccd0_0 * */
    uint64_t f0xdd8_64; /* struct s_141440690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e590_0) == 3552, "");

struct s_14143ccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141440690_0; /* likely: accessed elsewhere (types.h) */

// 0x14139e590 sub_14139e590 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14139e590(struct s_14139e590_0 *a1)
{
    struct s_141440690_0 *v1;
    void *v2;

    sub_14143ccd0(a1->f0xdd0_64);
    v1 = (struct s_141440690_0 *)a1->f0xdd8_64;
    if (v1 != NULL) {
        sub_141440690(v1);
    }
    v2 = (void *)a1->f0x50_64;
    VCALL(v2, 5)(v2) /* likely */; return;
}
