/* sub_140a8f2f0 @ 0x140a8f2f0
 * 109 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f352 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8f2f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f2f0_0) == 2784, "");

// 0x140a8f2f0 sub_140a8f2f0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140a8f2f0(struct s_140a8f2f0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    bool v2;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (void *)a1->f0xad8_64;
    v2 = a2 != 0;
    local_10 = *(uint64_u *)(v1 + (v2 ? (uint32_t)800 : 832));
    v3 = *(ptr_u *)&g_1424f43b0;
    local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_18 = 0xffffffff;
    VCALL(v3, 63)(v3, *(uint64_u *)(v1 + (v2 ? (uint32_t)816 : 848)), 0, &local_28) /* likely */;
    return;
}
