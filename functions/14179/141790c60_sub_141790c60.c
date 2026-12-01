/* sub_141790c60 @ 0x141790c60
 * 43 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141790c7f sub_141791320
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425579f8 g_1425579f8 write 4
 * interface:
 *   signature: i8@rax sub_141790c60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141790c60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141790c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790c60_0) == 72, "");

// 0x141790c60 sub_141790c60 (43 bytes)
// likely: the result (heuristic)
int8_t sub_141790c60(struct s_141790c60_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 < a3) {
        a1->f0x44_32 = 0;
        *(uint32_u *)&g_1425579f8 = 0;
        sub_141791320(a1, a2);
        return 1;
    }
    return 0;
}
