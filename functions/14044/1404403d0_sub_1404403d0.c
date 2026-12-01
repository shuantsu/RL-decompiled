/* sub_1404403d0 @ 0x1404403d0
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140440402 sub_14044d100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1404403d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404403d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404403d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404403d0_0) == 133, "");

// 0x1404403d0 sub_1404403d0 (60 bytes)
// likely: the result (heuristic)
uint64_t sub_1404403d0(struct s_1404403d0_0 *a1, uint32_t a2)
{
    return sub_14044d100(__noarg, a1->f0x68_32, a1->f0x6c_32, a1->f0x70_32, a1->f0x78_32, a1->f0x7c_32, a2 + a1->f0x80_32, a1->f0x84_8);
}
