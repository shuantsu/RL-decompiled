/* sub_141388460 @ 0x141388460
 * 73 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388473 sub_141375160
 *   0x141388487 (indirect)
 *   0x141388490 sub_141374610
 *   0x141388498 sub_14135f070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141388460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141388460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388460_0) == 88, "");

struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141388460 sub_141388460 (73 bytes)
// likely: the result (heuristic)
int8_t sub_141388460(struct s_141388460_0 *a1, struct s_1413743d0_0 *a2)
{
    void *v1;

    if (a1->f0x50_64 != 0) {
        v1 = (void *)a1->f0x48_64;
        sub_141374610(a2, VCALL(v1, 12)(v1) /* likely */);
        if ((uint8_t)sub_14135f070(a2) != 0) {
            return 1;
        }
    }
    sub_141375160(a2);
    return 0;
}
