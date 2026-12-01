/* sub_14160c080 @ 0x14160c080
 * 17 bytes, 2 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14160c0a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14160c080(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160c080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160c0a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c080_0) == 136, "");

struct s_14160c0a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160c080 sub_14160c080 (17 bytes)
void sub_14160c080(struct s_14160c080_0 *a1)
{
    struct s_14160c0a0_0 *v1;

    v1 = (struct s_14160c0a0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_14160c0a0(v1); return;
    }
    return;
}
