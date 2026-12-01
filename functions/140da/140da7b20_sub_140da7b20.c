/* sub_140da7b20 @ 0x140da7b20
 * 17 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140da7290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140da7b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da1120_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da7b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da7290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7b20_0) == 152, "");

struct s_140da7290_0; /* likely: accessed elsewhere (types.h) */

// 0x140da7b20 sub_140da7b20 (17 bytes)
void sub_140da7b20(struct s_140da7b20_0 *a1, uint64_t a2)
{
    struct s_140da7290_0 *v1;

    v1 = (struct s_140da7290_0 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_140da7290(v1, a2); return;
    }
    return;
}
