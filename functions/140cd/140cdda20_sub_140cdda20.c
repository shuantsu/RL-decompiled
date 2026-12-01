/* sub_140cdda20 @ 0x140cdda20
 * 45 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdda32 sub_14135f700
 *   0x140cdda41 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cdda20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdda20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint64_t f0x20_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdda20_0) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdda20 sub_140cdda20 (45 bytes)
// likely: that there is no result (heuristic)
void sub_140cdda20(struct s_140cdda20_0 *a1)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;

    v1 = (struct s_14135f700_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
