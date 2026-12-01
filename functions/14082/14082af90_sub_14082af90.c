/* sub_14082af90 @ 0x14082af90
 * 17 bytes, 2 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_140cf1c00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14082af90(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082af90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082af90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082af90_0) == 392, "");

// 0x14082af90 sub_14082af90 (17 bytes)
void sub_14082af90(struct s_14082af90_0 *a1)
{
    if (a1->f0x180_64 != 0) {
        sub_140cf1c00(); return;
    }
    return;
}
