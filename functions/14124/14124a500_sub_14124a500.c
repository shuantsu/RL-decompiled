/* sub_14124a500 @ 0x14124a500
 * 87 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a50b __chkstk
 *   0x14124a52b sub_1412643e0
 *   0x14124a537 sub_141249be0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124a500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a500_0) == 201, "");

// 0x14124a500 sub_14124a500 (87 bytes)
// likely: the result (heuristic)
int32_t sub_14124a500(struct s_14124a500_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v1;
    if ((a1->f0xc8_8 & 1) != 0) {
        if ((uint32_t)sub_1412643e0(a1, 0) /* likely */ == 0) {
            sub_141249be0(a1);
            return 0;
        }
    }
    return v1;
}
