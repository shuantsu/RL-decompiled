/* sub_140b04ca0 @ 0x140b04ca0
 * 42 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140af3ff0
 *   sub_140af8870
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b04ca0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b04ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04ca0_0) == 724, "");

// 0x140b04ca0 sub_140b04ca0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_140b04ca0(struct s_140b04ca0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0x2d0_32 & 0x8a;
    if (a2 == 0) {
        if (v1 == 128) {
            sub_140af8870(a1); return;
        }
    } else if (v1 != 128) {
        sub_140af3ff0(a1, a3); return;
    }
    return;
}
