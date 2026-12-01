/* sub_14143d0c0 @ 0x14143d0c0
 * 46 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143d0d6 sub_14143d030
 * tail calls:
 *   sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143d0c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143d0c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d0c0_0) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14143d0c0 sub_14143d0c0 (46 bytes)
void sub_14143d0c0(struct s_14143d0c0_0 *a1)
{
    struct s_14135f700_0 *v1;

    v1 = (struct s_14135f700_0 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    if (v1 == NULL) {
        return;
    }
    sub_14143d030(v1, a1);
    sub_14135f700(v1); return;
}
