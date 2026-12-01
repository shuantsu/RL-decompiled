/* sub_140ffe8c0 @ 0x140ffe8c0
 * 50 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe8d1 sub_140ffe7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ffe8c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe7f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffe7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffe8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe8c0_32) == 20, "");

// 0x140ffe8c0 sub_140ffe8c0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140ffe8c0(struct s_140ffe7f0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    if (sub_140ffe7f0(a1, &local_18) == 0) {
        return;
    }
    return;
}
