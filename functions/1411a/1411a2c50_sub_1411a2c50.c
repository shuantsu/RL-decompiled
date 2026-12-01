/* sub_1411a2c50 @ 0x1411a2c50
 * 72 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2c5b __chkstk
 *   0x1411a2c69 sub_1411a2f00
 *   0x1411a2c88 sub_1411a57b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a2c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a2c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a2c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2c50_0) == 40, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2c50 sub_1411a2c50 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a2c50(struct s_1411a2c50_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411a2f00((void *)a1 + 32, a2);
    if ((uint32_t)v1 != 0) {
        if (a1->f0x10_64 != 0) {
            v1 = sub_1411a57b0(a1, (void *)a1 + 16, (void *)a1 + 24, a1->f0x20_64);
        }
    }
    return v1;
}
