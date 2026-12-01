/* sub_1402edff0 @ 0x1402edff0
 * 82 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ee006 sub_1402edd00
 *   0x1402ee015 sub_1402edf10
 *   0x1402ee02e sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402edff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402edf10_1; /* likely: accessed elsewhere (types.h) */

struct s_1402edff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402edf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edff0_0) == 72, "");

struct s_1402edf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1402edd00_1; /* likely: accessed elsewhere (types.h) */

// 0x1402edff0 sub_1402edff0 (82 bytes)
// likely: the result (heuristic)
struct s_1402edf10_1 *sub_1402edff0(struct s_1402edff0_0 *a1, struct s_1402edf10_1 *a2)
{
    struct s_1402edf10_0 *v1;
    uint64_t v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1402edf10_0 *)a1->f0x40_64;
    sub_1402edf10(v1, a2, sub_1402edd00(a1, &local_20));
    local_18 = 0;
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a2;
}
