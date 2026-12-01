/* sub_14146f1f0 @ 0x14146f1f0
 * 57 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146f205 sub_14146db20
 *   0x14146f211 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146f1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146f1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146db20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f1f0_0) == 232, "");

struct class_142010640; /* likely: a class, its layout is in types.h */

struct s_14146db20_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146f1f0 sub_14146f1f0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_14146f1f0(struct s_14146f1f0_0 *a1, struct class_142010640 *a2)
{
    struct s_14146db20_0 *v1;

    v1 = (struct s_14146db20_0 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14146db20(v1, a2) != 0) {
            sub_14147aae0(sub_1413cc2a0(a1)); return;
        }
    }
    return;
}
