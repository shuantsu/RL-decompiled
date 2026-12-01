/* sub_1412920a0 @ 0x1412920a0
 * 181 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412920b9 __chkstk
 *   0x1412920cd sub_1411f32a0
 *   0x1412920d7 sub_140278d80
 *   0x1412920ee sub_1411f3090
 *   0x141292123 sub_1412d9910
 *   0x14129212f sub_1411f3360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412920a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1412920a0 sub_1412920a0 (181 bytes)
// likely: the result (heuristic)
int32_t sub_1412920a0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint32_t local_28;

    __chkstk();
    v1 = sub_1411f32a0(a1);
    v2 = sub_140278d80(a1);
    if ((int32_t)v1 > -1) {
        local_28 = v1;
        v3 = sub_1411f3090(a1);
        sub_1412d9910(a3, a2, a4, v2, (void *)a1 + 40, v3, &local_28, sub_1412e3500) /* likely */;
        sub_1411f3360(a1, local_28);
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
