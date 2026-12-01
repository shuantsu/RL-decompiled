/* sub_1415b0e00 @ 0x1415b0e00
 * 53 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0e14 sub_14163b090
 *   0x1415b0e22 sub_1415b0d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415b0e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141594780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415b0e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e00_0) == 48, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b0d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1415b0e00 sub_1415b0e00 (53 bytes)
// likely: the result (heuristic)
void *sub_1415b0e00(struct s_1415b0e00_0 *a1, void *a2, void *a3)
{
    sub_1415b0d20(sub_14163b090(a1->f0x28_64), a2, a3);
    return a2;
}
