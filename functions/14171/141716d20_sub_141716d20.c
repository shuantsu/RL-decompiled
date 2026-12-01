/* sub_141716d20 @ 0x141716d20
 * 110 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716d56 (indirect)
 *   0x141716d63 __security_check_cookie
 *   0x141716d70 free (import)
 *   0x141716d81 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_141716d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141716d20 sub_141716d20 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141716d20(void *a1, fn_t a2, uint64_t a3)
{
    uint8_t local_4f8[1072];
    uint64_t local_c8;

    if (a1 != NULL) {
        if (a2 != NULL) {
            local_c8 = a3;
            a2(local_4f8, a1) /* likely */;
            return;
        }
        free() /* likely */;
    }
    return;
}
