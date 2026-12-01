/* sub_14131e410 @ 0x14131e410
 * 243 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e420 __chkstk
 *   0x14131e43a sub_140ce9a60
 *   0x14131e441 sub_141254b40
 *   0x14131e45b sub_1412a2440
 *   0x14131e46b sub_1402d8d10
 *   0x14131e477 sub_141253c90
 *   0x14131e491 sub_1412a2440
 *   0x14131e49d sub_140ce8e50
 *   0x14131e4b6 sub_1412a2280
 *   0x14131e4c2 sub_1402d8d10
 * tail calls:
 *   sub_1412a2280
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81570 "point-format"
 *   0x141f8d438 "group-check"
 *   0x141f8d448 "use-cofactor-flag"
 *   0x141f8d460 "include-public"
 * interface:
 *   signature: i64@rax sub_14131e410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d8d10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d8d10_0; /* likely: accessed elsewhere (types.h) */

// 0x14131e410 sub_14131e410 (243 bytes)
// likely: the result (heuristic)
uint64_t sub_14131e410(struct s_1402d8d10_0 *a1, struct s_14121ba30_0 *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_140ce9a60(a1);
    v2 = (void *)sub_141254b40((uint32_t)v1);
    if (v2 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "point-format", v2) == 0) {
            return 0;
        }
    }
    v3 = (uint32_t)sub_1402d8d10(a1) & 0x6000;
    v4 = (void *)sub_141253c90(v3);
    if (v4 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "group-check", v4) == 0) {
            return 0;
        }
    }
    if (((uint8_t)sub_140ce8e50(a1) & 2) != 0) {
        if ((uint32_t)sub_1412a2280(a2, a3, "include-public", 0) == 0) {
            return 0;
        }
    }
    v5 = ((uint32_t)sub_1402d8d10(a1) >> 12) & 1;
    return sub_1412a2280(a2, a3, "use-cofactor-flag", v5);
}
