/* sub_1405fed50 @ 0x1405fed50
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fed6a sub_1405ecb00
 *   0x1405fed8b sub_1405d8020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fed50(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405ecb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fed50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[403];
    uint8_t f0x193_8;
    uint8_t f0x194_8;
    uint8_t f0x195_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fed50_32) == 406, "");

// 0x1405fed50 sub_1405fed50 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1405fed50(struct s_1405ecb00_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1405fed50_32 *v1;

    v1 = (struct s_1405fed50_32 *)sub_1405ecb00(a1);
    if (v1 != NULL) {
        v1->f0x193_8 = a2;
        v1->f0x194_8 = a3;
        v1->f0x195_8 = a4;
        sub_1405d8020(v1);
    }
    return;
}
