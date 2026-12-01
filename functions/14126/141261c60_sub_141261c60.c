/* sub_141261c60 @ 0x141261c60
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261c67 __chkstk
 *   0x141261c8c sub_1411f1650
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141261c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1650_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261c60_0) == 24, "");

struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

// 0x141261c60 sub_141261c60 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141261c60(struct s_141261c60_0 *a1)
{
    struct s_1411f1650_16 *v1;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x10_64 == 0) {
            v1 = (struct s_1411f1650_16 *)sub_1411f1650(sub_141261e70, sub_141261de0);
            a1->f0x10_64 = (uint64_t)v1;
            if (v1 == NULL) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
