/* sub_14138d550 @ 0x14138d550
 * 148 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d59a sub_14137b5a0
 *   0x14138d5ad sub_14137b5a0
 *   0x14138d5cb memmove (import)
 * tail calls:
 *   sub_14138e210
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138d550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14138d550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d550_0) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14138d550 sub_14138d550 (148 bytes)
// likely: that there is no result (heuristic)
void sub_14138d550(struct s_14138d550_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    struct s_14137b5a0_0 *v3;
    struct s_14137b5a0_0 *v4;

    if (a1->f0x8_64 == 1) {
        sub_14138e210(a1, a1, 0); return;
    }
    v1 = a2 << 4;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)(v2 + 8);
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    v4 = *(ptr_u *)v2;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    v5 = a1->f0x0_64 + v1;
    memmove(v5, v5 + 16, ((a1->f0x8_64 - a2) << 4) - 16) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
