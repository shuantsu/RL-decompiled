/* sub_14181f170 @ 0x14181f170
 * 81 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f196 sub_14177bfe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14181f170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f170_0) == 120, "");

// 0x14181f170 sub_14181f170 (81 bytes)
// likely: the result (heuristic)
int8_t sub_14181f170(struct s_14181f170_0 *a1, void *a2)
{
    if (a1->f0x6c_32 == a1->f0x68_32) {
        sub_14177bfe0((void *)a1 + 104, 1);
    }
    *(ptr_u *)(a1->f0x70_64 + ((uint64_t)a1->f0x6c_32 << 3)) = a2;
    a1->f0x6c_32 = a1->f0x6c_32 + 1;
    return a1->f0x6c_32 == 1;
}
