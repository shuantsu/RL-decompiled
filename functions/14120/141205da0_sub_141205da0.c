/* sub_141205da0 @ 0x141205da0
 * 91 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205dab __chkstk
 *   0x141205dc7 sub_141205990
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141205da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205da0_0) == 49, "");

// 0x141205da0 sub_141205da0 (91 bytes)
// likely: the result (heuristic)
int32_t sub_141205da0(struct s_141205da0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if ((a1->f0x30_8 & 1) != 0 && a4 != 0) {
        return 0;
    }
    if ((uint32_t)sub_141205990(a1, a2 + a4, a3) != 0) {
        v1 = *(uint64_u *)a3;
        if (v1 != 0) {
            *(uint64_u *)a3 = v1 + a4;
        }
        return 1;
    }
    return 0;
}
