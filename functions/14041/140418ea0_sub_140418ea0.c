/* sub_140418ea0 @ 0x140418ea0
 * 32 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140420210
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140418ea0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140418ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418ea0_0) == 120, "");

// 0x140418ea0 sub_140418ea0 (32 bytes)
void sub_140418ea0(struct s_140418ea0_0 *a1, uint32_t a2)
{
    a1->f0x70_32 = 0;
    if (a1->f0x74_32 == a2) {
        return;
    }
    a1->f0x74_32 = a2;
    sub_140420210(a1, 0, a2, 16); return;
}
