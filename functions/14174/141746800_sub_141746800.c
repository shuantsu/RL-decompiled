/* sub_141746800 @ 0x141746800
 * 177 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174683d class_142071a38::class_142071a38
 *   0x14174684a class_142071a38::vf7
 *   0x14174685b sub_141749c80
 *   0x14174686f sub_141749280
 *   0x141746886 class_142071a38::class_142071a38 (2)
 *   0x141746899 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141746800(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r13, r14, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141746800 sub_141746800 (177 bytes)
// likely: the result (heuristic)
int8_t sub_141746800(void *a1, uint128_t a2, void *a3)
{
    uint8_t v1;
    uint8_t local_238[512];

    v1 = 0;
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        return v1;
    }
    class_142071a38__ctor((struct class_142071a38 *)local_238);
    if ((uint8_t)class_142071a38__vf7((struct class_142071a38 *)local_238, a1) != 0) {
        if ((uint8_t)sub_141749c80(local_238, a2) != 0) {
            v1 = (uint8_t)sub_141749280(local_238, a3, 0) != 0;
        }
    }
    class_142071a38__ctor_2((struct class_142071a38 *)local_238);
    return v1;
}
