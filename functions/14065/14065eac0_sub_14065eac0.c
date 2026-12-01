/* sub_14065eac0 @ 0x14065eac0
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065eaf0 sub_140811cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14065eac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065eac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065eac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140811cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eac0_0) == 648, "");

struct s_14065eac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eac0_1) == 12, "");

struct s_140811cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14065eac0 sub_14065eac0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_14065eac0(struct s_14065eac0_0 *a1, struct s_14065eac0_1 *a2)
{
    struct s_140811cc0_0 *v1;
    uint32_t v2;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_140811cc0_0 *)a1->f0x280_64;
    if (v1 != NULL) {
        v2 = a2->f0x8_32;
        local_18 = a2->f0x0_64;
        local_10 = v2;
        return sub_140811cc0(v1, &local_18, 0);
    }
    return 0;
}
