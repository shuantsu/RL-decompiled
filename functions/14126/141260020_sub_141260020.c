/* sub_141260020 @ 0x141260020
 * 179 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260036 __chkstk
 *   0x14126004d sub_1411f2410
 *   0x141260061 sub_1412557f0
 *   0x141260074 sub_141261290
 *   0x14126007e sub_14126e6a0
 *   0x14126009a sub_1412a8750
 *   0x1412600ab sub_1411e3130
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_141260020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141260020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260020_1) == 8, "");

struct s_1412a8750_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412557f0_16; /* likely: accessed elsewhere (types.h) */

// 0x141260020 sub_141260020 (179 bytes)
// likely: the result (heuristic)
int32_t sub_141260020(struct s_1411e2be0_0 *a1, struct s_141260020_1 *a2, struct s_1412a8750_1 *a3, uint32_t a4)
{
    struct s_1412557f0_16 *v1;
    uint64_t v2, v3;

    __chkstk();
    if ((uint32_t)sub_1411f2410(a2->f0x0_64) != 912) {
        if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ <= 0) {
            return 0;
        }
    } else {
        v1 = (struct s_1412557f0_16 *)sub_1412557f0(a2);
        v2 = sub_141261290(a1, 0, v1, a4);
        sub_14126e6a0(v1);
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    }
    if (a3 == NULL) {
        return 1;
    }
    v3 = sub_1412a8750(a1, a3, a4);
    return v3;
}
