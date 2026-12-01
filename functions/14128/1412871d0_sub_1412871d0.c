/* sub_1412871d0 @ 0x1412871d0
 * 244 bytes, 6 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412871dd __chkstk
 *   0x141287220 sub_1411f32a0
 *   0x14128722f sub_1403e9b40
 *   0x14128723d sub_140278d80
 *   0x141287264 sub_1412d3e30
 *   0x141287273 sub_1411f3360
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412871d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412d3630_1; /* likely: accessed elsewhere (types.h) */

// 0x1412871d0 sub_1412871d0 (244 bytes)
// likely: the result (heuristic)
int32_t sub_1412871d0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 == 0) {
        return 1;
    }
    v1 = a4 > 0x3fffffff ? 0x40000000 : a4;
    while (a4 >= v1) {
        shadow_3 = (uint32_t)sub_1411f32a0(a1);
        v2 = sub_1403e9b40(a1);
        sub_1412d3e30(a3, a2, (uint32_t)v1, sub_140278d80(a1), (void *)a1 + 40, &shadow_3, (uint32_t)v2);
        sub_1411f3360(a1, shadow_3);
        v3 = a4 - v1;
        if (a4 == v1) break;
        a4 = v3;
        a2 = a2 + v1;
        a3 = a3 + v1;
        v1 = v3 >= v1 ? v1 : v3;
    }
    return 1;
}
