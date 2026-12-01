/* sub_1411e5af0 @ 0x1411e5af0
 * 52 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5afb __chkstk
 *   0x1411e5b11 sub_1411e56f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411e5af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411e5af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5af0_0) == 20, "");

struct s_1411e56f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e5af0 sub_1411e5af0 (52 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5af0(struct s_1411e5af0_0 *a1, struct s_1411e56f0_1 *a2)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 | 1;
    sub_1411e56f0(a1, a2);
    a1->f0x10_32 = v1;
    return;
}
