/* sub_1418f7c40 @ 0x1418f7c40
 * 68 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f7c62 sub_1418fba90
 *   0x1418f7c72 sub_1418fb8b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418f7c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f7c40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418fb8b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7c40_3) == 16, "");

struct class_1420a1ae0; /* likely: a class, its layout is in types.h */

struct s_1418fba90_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fba90_2; /* likely: accessed elsewhere (types.h) */

struct s_1418fb8b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418f7c40 sub_1418f7c40 (68 bytes)
// likely: the result (heuristic)
int8_t sub_1418f7c40(struct class_1420a1ae0 *a1, struct s_1418fba90_1 *a2, struct s_1418fba90_2 *a3, struct s_1418f7c40_3 *a4)
{
    if (a4 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1418fba90(a1, a2, a3) == 0) {
        sub_1418fb8b0(a1, a4->f0x8_64);
    }
    return 1;
}
