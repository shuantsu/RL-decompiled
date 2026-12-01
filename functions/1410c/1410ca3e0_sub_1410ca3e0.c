/* sub_1410ca3e0 @ 0x1410ca3e0
 * 27 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410ca3e0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ca3e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca3e0_0) == 16, "");

// 0x1410ca3e0 sub_1410ca3e0 (27 bytes)
// likely: that there is no result (heuristic)
void sub_1410ca3e0(struct s_1410ca3e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    memset(v1, 0, (uint64_t)a1->f0x0_32 << 3) /* likely */; return;
}
