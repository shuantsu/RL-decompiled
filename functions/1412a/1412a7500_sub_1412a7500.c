/* sub_1412a7500 @ 0x1412a7500
 * 102 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7505 __chkstk
 *   0x1412a754e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a7500(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a7500 sub_1412a7500 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7500(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    __chkstk();
    local_58 = 5;
    local_18 = 0;
    v1 = *(ptr_u *)a3;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_50 = a1;
    v2 = *(uint64_u *)(v1 + 16);
    if (v2 != 0) {
        if ((int32_t)((fn_t)v2)(a3, &local_58, a3) /* likely */ <= 0) {
            return 0xffffffff;
        }
    }
    return 0;
}
