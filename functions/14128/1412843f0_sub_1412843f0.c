/* sub_1412843f0 @ 0x1412843f0
 * 40 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412843f5 __chkstk
 *   0x141284409 sub_1411fa4c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412843f0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412843f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411fa4c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412843f0_32) == 64, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412843f0 sub_1412843f0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_1412843f0(uint32_t a1, void *a2)
{
    __chkstk();
    if (a1 == 3) {
        sub_1411fa4c0(*(uint64_u *)(*(uint64_u *)a2 + 56));
    }
    return 1;
}
