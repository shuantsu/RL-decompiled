/* sub_140d02290 @ 0x140d02290
 * 43 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d022a1 sub_140d022c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140d02290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d02290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02290_0) == 104, "");

struct s_140d022c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

struct s_140d02290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02290_32) == 72, "");

// 0x140d02290 sub_140d02290 (43 bytes)
// likely: the result (heuristic)
int32_t sub_140d02290(struct s_140d02290_0 *a1, struct s_140d022c0_1 *a2, struct s_140ce5560_1 *a3)
{
    struct s_140d02290_32 *v1;

    v1 = (struct s_140d02290_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140d022c0(v1->f0x40_64, a2, a3) != 0) {
            return 1;
        }
    }
    return 0;
}
