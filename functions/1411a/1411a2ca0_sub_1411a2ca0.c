/* sub_1411a2ca0 @ 0x1411a2ca0
 * 158 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2cb6 __chkstk
 *   0x1411a2cc8 sub_1411a2f00
 *   0x1411a2cdc sub_14119c4f0
 *   0x1411a2ce9 sub_1411ec0e0
 *   0x1411a2d1f sub_1411a57b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a2ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a2ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64; /* struct s_1411ec0e0_16 * */
    uint8_t _pad_0x528[8];
    uint64_t f0x530_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x538[1128];
    uint64_t f0x9a0_64; /* struct s_1411a57b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2ca0_0) == 2472, "");

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a57b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2ca0 sub_1411a2ca0 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a2ca0(struct s_1411a2ca0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1411ec0e0_0 *v2;

    __chkstk();
    v1 = sub_1411a2f00((void *)a1 + 1328, a2);
    if (a1->f0x520_64 == 0) {
        v2 = (struct s_1411ec0e0_0 *)sub_14119c4f0(a1);
        if (v2 != NULL) {
            a1->f0x520_64 = sub_1411ec0e0(v2);
        }
    }
    if ((uint32_t)v1 == 0 || a1->f0x520_64 == 0) {
        v3 = (uint32_t)v1;
    } else {
        v3 = sub_1411a57b0(a1->f0x9a0_64, (void *)a1 + 1312, (void *)a1 + 1320, a1->f0x530_64);
    }
    return v3;
}
