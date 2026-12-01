/* sub_1405430c0 @ 0x1405430c0
 * 46 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405430c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405430c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405430c0_0) == 100, "");

// 0x1405430c0 sub_1405430c0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1405430c0(struct s_1405430c0_0 *a1, void *a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x0_64;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(a2 + 32);
    v2 = *(uint128_u *)(a2 + 48);
    *(uint128_u *)((void *)a1 + 80) = v2;
    a1->f0x60_32 = a3;
    VTCALL(v1, 16)(a1, v2, a3) /* likely */; return;
}
