/* sub_141318120 @ 0x141318120
 * 90 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318125 __chkstk
 *   0x14131813f sub_1413181f0
 *   0x141318160 sub_1413178f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_141318120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413178f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141318120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318120_0) == 256, "");

// 0x141318120 sub_141318120 (90 bytes)
// likely: the result (heuristic)
int32_t sub_141318120(struct s_141318120_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    if (a2 != 0) {
        sub_1413181f0(a1->f0xf8_64);
        if ((uint32_t)sub_1413178f0(a1, a2, a3, a4, v1, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
