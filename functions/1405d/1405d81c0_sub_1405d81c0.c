/* sub_1405d81c0 @ 0x1405d81c0
 * 73 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d81ed sub_140324c10
 * tail calls:
 *   sub_1405d54c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d81c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d81c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405d81c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d81c0_0) == 128, "");

// 0x1405d81c0 sub_1405d81c0 (73 bytes)
void sub_1405d81c0(struct s_1405d81c0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x78_32 == 0) {
        return;
    }
    a1->f0x78_32 = 0;
    if (a1->f0x7c_32 != 0) {
        a1->f0x7c_32 = 0;
        v1 = a1->f0x70_64;
        if (v1 != 0) {
            a1->f0x70_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_1405d54c0(a1); return;
}
