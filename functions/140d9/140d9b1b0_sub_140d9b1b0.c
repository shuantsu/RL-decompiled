/* sub_140d9b1b0 @ 0x140d9b1b0
 * 17 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140d9b3f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d9b1b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9b1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140d9b3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1b0_0) == 288, "");

struct s_140d9b3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9b1b0 sub_140d9b1b0 (17 bytes)
void sub_140d9b1b0(struct s_140d9b1b0_0 *a1)
{
    struct s_140d9b3f0_0 *v1;

    v1 = (struct s_140d9b3f0_0 *)a1->f0x118_64;
    if (v1 != NULL) {
        sub_140d9b3f0(v1); return;
    }
    return;
}
