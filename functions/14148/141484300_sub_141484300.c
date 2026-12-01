/* sub_141484300 @ 0x141484300
 * 215 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141484369 (indirect)
 *   0x141484378 __security_check_cookie
 *   0x14148439b (indirect)
 *   0x1414843b6 (indirect)
 *   0x1414843bf (indirect)
 *   0x1414843cc __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i64@rax sub_141484300(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141484300 sub_141484300 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_141484300(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint16_t local_20;
    uint16_t local_18;
    uint32_t local_16;

    local_48 = 1;
    local_28 = 0;
    local_20 = 0;
    local_40 = (uint64_t)&g_1423a0f38;
    v1 = *(ptr_u *)a2;
    local_16 = 0;
    local_18 = 0;
    local_38 = 0;
    local_30 = 0;
    local_44 = 3;
    v2 = VTCALL(v1, 1)(a2, &local_48, 1, &g_1422b5a40) /* likely */;
    if ((uint8_t)v2 != 0) {
        VCALL(a2, 3)(a2, 0, 0, &local_28, 1) /* likely */;
        VCALL(a2, 4)(a2, 0, 0, &local_18, 3) /* likely */;
        return (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
    }
    return v2;
}
