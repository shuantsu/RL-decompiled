/* sub_140d028f0 @ 0x140d028f0
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d02900 sub_140ce89b0
 * tail calls:
 *   sub_140cf2130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d028f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d028f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d028f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d028f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d028f0_0) == 104, "");

struct s_140d028f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d028f0_32) == 108, "");

struct s_140cf2130_0; /* likely: accessed elsewhere (types.h) */

// 0x140d028f0 sub_140d028f0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140d028f0(struct s_140d028f0_0 *a1, uint32_t a2)
{
    struct s_140d028f0_32 *v1;

    v1 = (struct s_140d028f0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x68_32 = a2;
    sub_140cf2130(sub_140ce89b0()); return;
}
