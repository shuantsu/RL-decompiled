/* sub_141216530 @ 0x141216530
 * 85 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216535 __chkstk
 * tail calls:
 *   sub_1412168c0
 *   sub_141216960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141216530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412159c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141216530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216530_0) == 32, "");

// 0x141216530 sub_141216530 (85 bytes)
// likely: the result (heuristic)
int32_t sub_141216530(struct s_141216530_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x8_32;
    if (v1 == 1) {
        return sub_1412168c0(a2, a3, a1->f0x10_64, a1->f0x18_64);
    }
    if (v1 != 2) {
        return 0;
    }
    return sub_141216960(a2, a3, a1->f0x10_64, a1->f0x18_64);
}
