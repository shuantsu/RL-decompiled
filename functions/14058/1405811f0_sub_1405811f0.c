/* sub_1405811f0 @ 0x1405811f0
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140581208 sub_140434480
 *   0x140581219 sub_140438e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405811f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405811f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405811f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405811f0_0) == 608, "");

// 0x1405811f0 sub_1405811f0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1405811f0(struct s_1405811f0_0 *a1, uint64_t a2)
{
    uint8_t local_28[32];

    sub_140434480(local_28, a1);
    a1->f0x258_64 = a2;
    sub_140438e40(local_28);
    return;
}
