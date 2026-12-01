/* sub_14133b190 @ 0x14133b190
 * 101 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b197 __chkstk
 *   0x14133b1b9 sub_14120ca00
 *   0x14133b1c1 sub_14133b820
 *   0x14133b1d5 sub_1411e2750
 *   0x14133b1e5 sub_14133b820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133b190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133b190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411e2750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b190_0) == 32, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x14133b190 sub_14133b190 (101 bytes)
// likely: the result (heuristic)
int32_t sub_14133b190(struct s_14133b190_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_1411e2750(a1->f0x18_64);
        a1->f0x18_64 = 0;
    } else {
        if (v1 != 1) {
            return 1;
        }
        if (a1->f0x18_64 != 0) {
            sub_14120ca00((void *)a1 + 24);
            sub_14133b820(a1);
            return 1;
        }
    }
    sub_14133b820(a1);
    return 1;
}
