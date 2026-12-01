/* sub_1412c66a0 @ 0x1412c66a0
 * 276 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c66b3 __chkstk
 *   0x1412c66d1 sub_141226350
 *   0x1412c66e3 sub_14126f2b0
 *   0x1412c6704 sub_14126f3c0
 *   0x1412c670c sub_14126f0e0
 *   0x1412c6717 sub_14126f0e0
 *   0x1412c6735 EC_POINT_get_affine_coordinates
 *   0x1412c6745 sub_1412141c0
 *   0x1412c6756 sub_1412141c0
 *   0x1412c6769 sub_141214b70
 *   0x1412c6781 sub_14126efa0
 *   0x1412c6789 sub_14126f020
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c66a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c66a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
    uint64_t f0x20_64; /* struct s_141214b70_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c66a0_1) == 44, "");

struct s_141226110_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c66a0 sub_1412c66a0 (276 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c66a0(struct s_141226110_0 *a1, struct s_1412c66a0_1 *a2, struct s_14126efa0_0 *a3)
{
    struct s_14126efa0_0 *v1;
    struct s_1412141c0_1 *v2;
    struct s_1412141c0_1 *v3;
    uint32_t v4;

    __chkstk();
    if (a2->f0x28_32 != 0) {
        a3 = (struct s_14126efa0_0 *)1;
        return (uint64_t)a3;
    }
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        a3 = (struct s_14126efa0_0 *)1;
        return (uint64_t)a3;
    }
    if (a3 != NULL) {
        v1 = NULL;
    } else {
        a3 = (struct s_14126efa0_0 *)sub_14126f2b0();
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
        v1 = a3;
    }
    sub_14126f3c0(a3);
    v2 = (struct s_1412141c0_1 *)sub_14126f0e0(a3);
    v3 = (struct s_1412141c0_1 *)sub_14126f0e0(a3);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((uint32_t)EC_POINT_get_affine_coordinates(a1, a2, v2, v3, a3) /* likely */ == 0) {
        v4 = 0;
    } else if (sub_1412141c0(a2->f0x10_64, v2) == 0) {
        v4 = 0;
    } else if (sub_1412141c0(a2->f0x18_64, v3) == 0) {
        v4 = 0;
    } else if ((uint32_t)sub_141214b70(a2->f0x20_64, 1) == 0) {
        v4 = 0;
    } else {
        a2->f0x28_32 = 1;
        v4 = 1;
    }
    sub_14126efa0(a3);
    sub_14126f020(v1);
    a3 = (struct s_14126efa0_0 *)(uint64_t)v4;
    return (uint64_t)a3;
}
