/* sub_14125a080 @ 0x14125a080
 * 40 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a085 __chkstk
 * tail calls:
 *   sub_141235c20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125a080(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14125a080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a080_0) == 8, "");

// 0x14125a080 sub_14125a080 (40 bytes)
// likely: the result (heuristic)
int32_t sub_14125a080(struct s_14125a080_0 *a1)
{
    __chkstk();
    if (a1->f0x4_32 == 24) {
        return sub_141235c20(0, a1);
    }
    return 0;
}
