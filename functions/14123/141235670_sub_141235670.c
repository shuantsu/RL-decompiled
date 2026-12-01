/* sub_141235670 @ 0x141235670
 * 248 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235679 __chkstk
 *   0x1412356a3 _time64 (import)
 *   0x1412356cd sub_141294af0
 *   0x1412356df sub_141235c20
 *   0x1412356f2 _time64 (import)
 *   0x14123571c sub_141294af0
 *   0x14123572e sub_141235c20
 *   0x141235747 sub_141294cc0
 *   0x141235758 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141235670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

// 0x141235670 sub_141235670 (248 bytes)
// likely: the result (heuristic)
int32_t sub_141235670(void *a1, void *a2, struct s_141235c20_1 *a3, struct s_141235c20_1 *a4)
{
    bool v1, v2;
    uint64_t v3;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    __chkstk();
    if (a3 != NULL) {
        v1 = (uint32_t)sub_141235c20(&local_48, a3) == 0;
    } else {
        _time64(local_78) /* likely */;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        v1 = sub_141294af0(local_78, &local_48) == 0;
    }
    if (v1) {
        return 0;
    }
    if (a4 != NULL) {
        v2 = (uint32_t)sub_141235c20(&local_70, a4) == 0;
    } else {
        _time64(local_78) /* likely */;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        v2 = sub_141294af0(local_78, &local_70) == 0;
    }
    if (!v2) {
        v3 = sub_141294cc0(a1, a2, &local_48, &local_70);
        return v3;
    }
    return 0;
}
