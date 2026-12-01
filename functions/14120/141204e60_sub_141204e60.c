/* sub_141204e60 @ 0x141204e60
 * 39 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204e65 __chkstk
 * tail calls:
 *   sub_1411ec540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141204e60(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141204e60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141204e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204e60_0) == 40, "");

// 0x141204e60 sub_141204e60 (39 bytes)
// likely: the result (heuristic)
int32_t sub_141204e60(struct s_141204e60_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return sub_1411ec540(a1->f0x20_64);
    }
    return (uint64_t)a1 - 1;
}
