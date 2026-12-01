/* sub_1413f5a00 @ 0x1413f5a00
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5a0c (indirect)
 *   0x1413f5a1b sub_14135f720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f5a00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f5a00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5a00_0) == 56, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5a00 sub_1413f5a00 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1413f5a00(struct s_1413f5a00_0 *a1)
{
    struct s_14135f720_0 *v1;

    VCALL(a1, 24)(a1) /* likely */;
    v1 = (struct s_14135f720_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    a1->f0x30_64 = 0;
    return;
}
