/* sub_141027d90 @ 0x141027d90
 * 30 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ff4030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141027d90(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[762];
    uint8_t f0x2fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027d90_0) == 763, "");

// 0x141027d90 sub_141027d90 (30 bytes)
// likely: that there is no result (heuristic)
void sub_141027d90(struct s_141027d90_0 *a1, uint128_t a2)
{
    a1->f0x2fa_8 = a1->f0x2fa_8 & 0x9f;
    a1->f0x2fa_8 = a1->f0x2fa_8 | 0x18;
    sub_140ff4030(a1, 3, 0, a2); return;
}
