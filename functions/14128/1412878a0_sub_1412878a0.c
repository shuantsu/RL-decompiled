/* sub_1412878a0 @ 0x1412878a0
 * 268 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412878b4 __chkstk
 *   0x1412878f3 sub_1411f32a0
 *   0x1412878ff sub_140278d80
 *   0x141287923 sub_1412d50b0
 *   0x14128792f sub_1411f3360
 *   0x141287955 sub_1411f32a0
 *   0x141287961 sub_140278d80
 *   0x141287982 sub_1412d50b0
 *   0x14128798e sub_1411f3360
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412878a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1412878a0 sub_1412878a0 (268 bytes)
// likely: the result (heuristic)
int32_t sub_1412878a0(struct s_140278d80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            shadow_3 = (uint32_t)sub_1411f32a0(a1);
            sub_1412d50b0(a3, a2, 0x40000000, sub_140278d80(a1) + 4, v1, &shadow_3);
            sub_1411f3360(a1, shadow_3);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = a2 + 0x40000000;
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        shadow_3 = (uint32_t)sub_1411f32a0(a1);
        sub_1412d50b0(a3, a2, (uint32_t)a4, sub_140278d80(a1) + 4, v1, &shadow_3);
        sub_1411f3360(a1, shadow_3);
    }
    return 1;
}
