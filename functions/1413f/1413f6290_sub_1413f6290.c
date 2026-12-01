/* sub_1413f6290 @ 0x1413f6290
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14146d9f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f6290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f6290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14146d9f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6290_0) == 56, "");

struct s_14146d9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f6290 sub_1413f6290 (14 bytes)
void sub_1413f6290(struct s_1413f6290_0 *a1, void *a2, uint64_t a3)
{
    struct s_14146d9f0_0 *v1;

    v1 = (struct s_14146d9f0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14146d9f0(v1, a2, a3); return;
    }
    return;
}
