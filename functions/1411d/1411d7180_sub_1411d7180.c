/* sub_1411d7180 @ 0x1411d7180
 * 93 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7187 __chkstk
 *   0x1411d71a0 sub_1411d71e0
 *   0x1411d71cd sub_1411cfce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d7180(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411d7180 sub_1411d7180 (93 bytes)
// likely: the result (heuristic)
int32_t sub_1411d7180(void *a1, void *a2)
{
    void *v1;
    int32_t v2;
    uint32_t v3;

    __chkstk();
    v1 = a1 + 7144;
    v2 = (uint32_t)sub_1411d71e0(v1, a2 + 4);
    if (v2 <= 0) {
        v3 = -v2;
        if (v3 > 31 || (*(uint32_u *)a2 >> (v3 & 0x1f)) & 1) {
            return 0;
        }
    }
    sub_1411cfce0(a1 + 4760, v1);
    return 1;
}
