/* sub_141654c00 @ 0x141654c00
 * 64 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141654c18 sub_14135f680
 *   0x141654c29 sub_14137b5a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141654c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141654c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654c00_0) == 216, "");

// 0x141654c00 sub_141654c00 (64 bytes)
// likely: that there is no result (heuristic)
void sub_141654c00(struct s_141654c00_0 *a1, struct s_14135f680_0 *a2)
{
    struct s_14135f680_0 *v1;

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)a1->f0xd0_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    a1->f0xd0_64 = (uint64_t)a2;
    return;
}
