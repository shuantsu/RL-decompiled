/* sub_14166c990 @ 0x14166c990
 * 128 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166c9d8 sub_1415f7440
 * tail calls:
 *   sub_141681b80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14166c990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166c990_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415f7440_0; /* likely: accessed elsewhere (types.h) */

struct s_14166c990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c990_0) == 40, "");

struct s_1415f7440_1; /* likely: accessed elsewhere (types.h) */

// 0x14166c990 sub_14166c990 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14166c990(struct s_14166c990_0 *a1, uint64_t a2, uint64_t a3, struct s_1415f7440_0 *a4)
{
    uint64_t v1, v2;

    if (a3 == 0) {
        sub_141681b80((void *)a1 + 24, a2, a3); return;
    }
    v1 = 0;
    v2 = a2 << 3;
    while (v1 + a2 < a1->f0x20_64) {
        sub_1415f7440(a4, *(uint64_u *)(a1->f0x18_64 + v2));
        v1 = v1 + 1;
        if (v1 >= a3) break;
        v2 = v2 + 8;
    }
    sub_141681b80((void *)a1 + 24, a2, a3); return;
}
