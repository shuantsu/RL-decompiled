/* sub_14124d790 @ 0x14124d790
 * 158 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d79b __chkstk
 *   0x14124d7d5 sub_14124d9b0
 *   0x14124d7fa sub_1411ecbf0
 *   0x14124d80c sub_14124d1a0
 *   0x14124d817 sub_1411eccb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124d790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14124d790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d790_0) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d790 sub_14124d790 (158 bytes)
// likely: the result (heuristic)
int32_t sub_14124d790(struct s_14124d790_0 *a1, void *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    if (a1 == NULL) {
        a1 = (struct s_14124d790_0 *)sub_14124d9b0(a1);
        if (a1 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v2 = sub_14124d1a0(a1, a2, v1);
    sub_1411eccb0(a1->f0x8_64);
    return v2;
}
