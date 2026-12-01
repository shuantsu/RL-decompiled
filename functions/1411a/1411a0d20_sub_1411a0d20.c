/* sub_1411a0d20 @ 0x1411a0d20
 * 73 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a0d27 __chkstk
 *   0x1411a0d46 sub_1411e2570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a0d20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0d20_0) == 44, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a0d20 sub_1411a0d20 (73 bytes)
// likely: the result (heuristic)
int32_t sub_1411a0d20(struct s_1411a0d20_0 *a1)
{
    __chkstk();
    a1->f0x28_32 = 2;
    if ((int32_t)sub_1411e2570(a1->f0x18_64, 11, 0, 0) /* likely */ > 0) {
        a1->f0x28_32 = 1;
        return 1;
    }
    return 0;
}
