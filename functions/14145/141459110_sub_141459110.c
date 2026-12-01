/* sub_141459110 @ 0x141459110
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141459110(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141459110 sub_141459110 (15 bytes)
void sub_141459110(uint64_t a1, struct s_14135f700_0 *a2, uint32_t a3)
{
    if (a3 == 2) {
        return;
    }
    sub_14135f700(a2); return;
}
