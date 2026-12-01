/* __security_check_cookie @ 0x1417097d0
 * name: __security_check_cookie (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code and calls, round 2
 * 30 bytes, 5 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   __report_gsfailure
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void __security_check_cookie(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417097d0 __security_check_cookie (30 bytes)
void __security_check_cookie(uint64_t a1)
{
    uint64_t v1;

    if (a1 == *(uint64_u *)&g_1423a8840) {
        v1 = rol64(a1, 16);
        if ((uint16_t)v1 == 0) {
            return;
        }
        a1 = ror64(v1, 16);
    }
    __report_gsfailure(a1); return;
}
