/* sub_140fff080 @ 0x140fff080
 * 20 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ffe4d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fff080(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fff080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[116];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff080_0) == 225, "");

// 0x140fff080 sub_140fff080 (20 bytes)
// likely: that there is no result (heuristic)
void sub_140fff080(struct s_140fff080_0 *a1)
{
    a1->f0xe0_8 = 0;
    a1->f0x48_32 = 0;
    a1->f0x68_32 = 0;
    sub_140ffe4d0(a1); return;
}
