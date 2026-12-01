/* sub_14125e490 @ 0x14125e490
 * 77 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e497 __chkstk
 *   0x14125e4b1 sub_1412a9430
 *   0x14125e4c7 sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125e490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125e490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e490_0) == 16, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125e490 sub_14125e490 (77 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14125e490(struct s_14125e490_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)sub_1412a9430(a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v1);
    return (struct s_1402790a0_0 *)1;
}
