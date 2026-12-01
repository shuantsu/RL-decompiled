/* sub_1413f5e30 @ 0x1413f5e30
 * 91 bytes, 12 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14146b4f0
 *   sub_14146b4f0
 *   sub_14146b4f0
 *   sub_14146b4f0
 *   sub_14146b4f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f5e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f5e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14146b4f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5e30_0) == 56, "");

struct s_14146b4f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5e30 sub_1413f5e30 (91 bytes)
void sub_1413f5e30(struct s_1413f5e30_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14146b4f0_0 *v1;

    v1 = (struct s_14146b4f0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    if (a4 == 0) {
        sub_14146b4f0(v1, a2, a3, 0); return;
    }
    if (a4 == 1) {
        sub_14146b4f0(v1, a2, a3, 1); return;
    }
    if (a4 == 2) {
        sub_14146b4f0(v1, a2, a3, 2); return;
    }
    if (a4 == 3) {
        sub_14146b4f0(v1, a2, a3, 3); return;
    }
    if (a4 == 4) {
        sub_14146b4f0(v1, a2, a3, 4); return;
    }
    sub_14146b4f0(v1, a2, a3, 0); return;
}
