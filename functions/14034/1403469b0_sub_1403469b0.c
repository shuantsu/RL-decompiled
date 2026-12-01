/* sub_1403469b0 @ 0x1403469b0
 * 95 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403469e3 sub_140324c10
 *   0x1403469f3 sub_14032c870
 * tail calls:
 *   sub_1403373d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403469b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140336f20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14032c870_1; /* likely: accessed elsewhere (types.h) */

struct s_1403469b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403469b0_0) == 128, "");

// 0x1403469b0 sub_1403469b0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1403469b0(struct s_1403469b0_0 *a1, struct s_14032c870_1 *a2)
{
    uint64_t v1;

    a1->f0x78_32 = 0;
    if (a1->f0x7c_32 != 0) {
        a1->f0x7c_32 = 0;
        v1 = a1->f0x70_64;
        if (v1 != 0) {
            a1->f0x70_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_14032c870((void *)a1 + 112, a2);
    sub_1403373d0(a1); return;
}
