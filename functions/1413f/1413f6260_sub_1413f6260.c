/* sub_1413f6260 @ 0x1413f6260
 * 46 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6272 sub_141469980
 * tail calls:
 *   sub_14146d970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f6260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f6260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141469980_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6260_0) == 56, "");

struct s_141469980_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f6260 sub_1413f6260 (46 bytes)
void sub_1413f6260(struct s_1413f6260_0 *a1)
{
    struct s_141469980_0 *v1;
    uint64_t v2;

    v1 = (struct s_141469980_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141469980(v1);
    sub_14146d970(a1->f0x30_64, v2); return;
}
