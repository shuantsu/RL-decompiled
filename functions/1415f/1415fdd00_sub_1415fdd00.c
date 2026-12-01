/* sub_1415fdd00 @ 0x1415fdd00
 * 14 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415930d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415fdd00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1415930d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fdd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd00_32) == 36, "");

// 0x1415fdd00 sub_1415fdd00 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1415fdd00(struct s_1415930d0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    sub_1415930d0(a1, *(uint64_u *)a2); return;
}
