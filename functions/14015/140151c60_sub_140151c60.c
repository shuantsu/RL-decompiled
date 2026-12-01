/* sub_140151c60 @ 0x140151c60
 * 164 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140151d10
 * calls:
 *   0x140151c88 (indirect)
 *   0x140151c9b sub_1400fcc30
 *   0x140151ccc sub_140141920
 *   0x140151ce0 sub_140141920
 *   0x140151ce9 sub_1400fcd20
 *   0x140151cf2 sub_1400feb60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140151c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140151c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140151c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151c60_0) == 24, "");

struct s_140151c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151c60_32) == 8, "");

// 0x140151c60 sub_140151c60 (164 bytes)
// likely: that there is no result (heuristic)
void sub_140151c60(struct s_140151c60_0 *a1, uint64_t a2)
{
    struct s_140151c60_32 *v1;
    uint128_t local_88;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_140151c60_32 *)a1->f0x10_64;
    VCALL(v1, 24)(v1) /* likely */;
    sub_1400fcc30(&local_88, a2, 48);
    local_88 = u128(0x141ffff60, 0x141fffdf0);
    sub_140141920(a1->f0x10_64, &local_88, (void *)a1 + 24);
    sub_140141920(a1->f0x10_64, &local_88, (void *)a1 + 56);
    sub_1400fcd20(&local_88);
    sub_1400feb60(&local_88);
    return;
}
