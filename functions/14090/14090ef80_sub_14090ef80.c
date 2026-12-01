/* sub_14090ef80 @ 0x14090ef80
 * 42 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14090e5a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14090ef80(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x3e0_32 */

struct s_14090ef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14090e5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090ef80_32) == 16, "");

struct s_14090e5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14090ef80 sub_14090ef80 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14090ef80(struct class_141cdf598 *a1)
{
    struct s_14090ef80_32 *v1;
    struct s_14090e5a0_0 *v2;

    v1 = (struct s_14090ef80_32 *)a1->f0xc0_64;
    if (v1 != NULL) {
        v2 = (struct s_14090e5a0_0 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_14090e5a0(v2, (int32_t)a1->f0x3e0_32 > 0); return;
        }
    }
    return;
}
