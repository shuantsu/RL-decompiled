/* sub_141235550 @ 0x141235550
 * 281 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235560 __chkstk
 *   0x141235582 _time64 (import)
 *   0x1412355a5 sub_141294af0
 *   0x1412355b3 sub_141235c20
 *   0x1412355c9 _time64 (import)
 *   0x1412355ec sub_141294af0
 *   0x1412355fd sub_141235c20
 *   0x141235616 sub_141294cc0
 *   0x141235653 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141235550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

// 0x141235550 sub_141235550 (281 bytes)
// likely: the result (heuristic)
int32_t sub_141235550(struct s_141235c20_1 *a1, struct s_141235c20_1 *a2)
{
    bool v1, v2;
    int32_t v3, v4;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    if (a2 != NULL) {
        v1 = (uint32_t)sub_141235c20(&local_38, a2) == 0;
    } else {
        _time64(local_70) /* likely */;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        v1 = sub_141294af0(local_70, &local_38) == 0;
    }
    if (v1) {
        return 0xfffffffe;
    }
    if (a1 != NULL) {
        v2 = (uint32_t)sub_141235c20(&local_60, a1) == 0;
    } else {
        _time64(local_68) /* likely */;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        v2 = sub_141294af0(local_68, &local_60) == 0;
    }
    if (v2) {
        return 0xfffffffe;
    }
    if ((uint32_t)sub_141294cc0(&local_78, &local_74, &local_38, &local_60) == 0) {
        return 0xfffffffe;
    }
    v3 = local_78;
    if (v3 > 0) {
        return 1;
    }
    v4 = local_74;
    if (v4 > 0) {
        return 1;
    }
    if (v3 < 0 || v4 < 0) {
        return 0xffffffff;
    }
    return 0;
}
