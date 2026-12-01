/* sub_1411a1d60 @ 0x1411a1d60
 * 97 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1d67 __chkstk
 *   0x1411a1d82 sub_1411a0310
 *   0x1411a1d8e sub_1411a02f0
 *   0x1411a1da9 sub_1411a1c70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a1d60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a1d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[2251];
    uint64_t f0x910_64; /* struct s_1411a1c70_1 * */
    uint8_t _pad_0x918[616];
    uint64_t f0xb80_64; /* struct s_1411a1c70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1d60_0) == 2952, "");

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a1d60 sub_1411a1d60 (97 bytes)
// likely: the result (heuristic)
int32_t sub_1411a1d60(struct s_1411a1d60_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x910_64 != 0 && (a1->f0x44_8 & 1) == 0) {
        if ((uint32_t)sub_1411a0310(a1) == 0) {
            v1 = sub_1411a02f0(a1);
            if ((uint32_t)v1 == 0) {
                sub_1411a1c70(a1->f0xb80_64, a1->f0x910_64, (uint32_t)(v1 + 1));
                return 1;
            }
        }
    }
    return 0;
}
