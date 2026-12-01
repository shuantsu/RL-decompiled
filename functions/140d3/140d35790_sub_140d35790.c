/* sub_140d35790 @ 0x140d35790
 * 18 bytes, 3 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140d235b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * interface:
 *   signature: void sub_140d35790(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d37470_1; /* likely: accessed elsewhere (types.h) */

struct s_140d235b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d35790 sub_140d35790 (18 bytes)
void sub_140d35790(uint64_t a1, struct s_140d37470_1 *a2, uint8_t a3)
{
    if (a3 != 0) {
        return;
    }
    sub_140d235b0(*(uint64_u *)&g_14250dd08, a2); return;
}
