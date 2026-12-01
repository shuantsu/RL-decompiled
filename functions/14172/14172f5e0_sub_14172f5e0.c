/* sub_14172f5e0 @ 0x14172f5e0
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f5f1 _com_error::_com_error(long, struct IErrorInfo*, bool)
 *   0x14172f602 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14229cbd8 g_14229cbd8 arg
 * interface:
 *   signature: ? sub_14172f5e0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f5e0 sub_14172f5e0 (40 bytes)
void sub_14172f5e0(uint32_t a1, void *a2)
{
    uint8_t local_28[40];

    _com_error__com_error_long_struct_IErrorInfo_ptr_bool((struct class_14206f160 *)local_28, a1, a2, 0);
    _CxxThrowException(local_28, &g_14229cbd8) /* likely */;
    __trap("bp");
}
