/* sub_141960cd0 @ 0x141960cd0
 * 74 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960cec sub_141960bd0
 * tail calls:
 *   sub_141960d20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141960cd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195fe00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141960cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960cd0_0) == 81, "");

// 0x141960cd0 sub_141960cd0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141960cd0(struct s_141960cd0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a3 >= a1->f0x30_32) {
        sub_141960bd0((void *)a1 + 40, a3);
    }
    a1->f0x50_8 = 1;
    a1->f0x34_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    sub_141960d20(a1, a2); return;
}
