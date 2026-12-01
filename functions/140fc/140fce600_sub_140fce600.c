/* sub_140fce600 @ 0x140fce600
 * 90 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce645 sub_140fd3450
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fce600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce600_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fce600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce600_0) == 8, "");

struct s_140fd09c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fce600 sub_140fce600 (90 bytes)
// likely: the result (heuristic)
int32_t sub_140fce600(struct s_140fce600_0 *a1, struct s_140fd09c0_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = a1->f0x4_32;
    v2 = *(uint128_u *)a1;
    local_18 = v2;
    if (v1 == 0 || (uint32_t)v2 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = (uint32_t)sub_140fd3450(((uint64_t)v2 & 0xffffffff00000000) | (uint32_t)v2, &local_18, a2, 0, v3);
    return v4 == 3 ? 1 : v4;
}
