/* sub_140e3bd60 @ 0x140e3bd60
 * 67 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3bd7e sub_140e35d70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e3bd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dfe270_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e3bd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bd60_0) == 120, "");

// 0x140e3bd60 sub_140e3bd60 (67 bytes)
// likely: the result (heuristic)
void *sub_140e3bd60(struct s_140e3bd60_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a3;
    sub_140e35d70(a1, &local_18, /*out rax*/ &v1);
    *(uint128_u *)a2 = *(uint128_u *)(a1->f0x70_64 + ((int64_t)(int32_t)v1 << 4));
    return a2;
}
