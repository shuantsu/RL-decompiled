/* sub_141233800 @ 0x141233800
 * 124 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123380b __chkstk
 *   0x141233819 __acrt_iob_func (import)
 *   0x14123382c sub_140dd62f0
 *   0x14123383b BIO_new_file
 *   0x14123385e sub_141231070
 *   0x141233869 sub_1411e2750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86610 "(TEST_ENG_OPENSSL_PKEY)Loading Private key %s\n"
 * globals:
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i64@rax sub_141233800(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x141233800 sub_141233800 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_141233800(uint64_t a1, void *a2)
{
    struct s_1411e2570_0 *v1;
    uint64_t v2;

    __chkstk();
    sub_140dd62f0(__acrt_iob_func(2) /* likely */, "(TEST_ENG_OPENSSL_PKEY)Loading Private key %s\n", a2) /* likely */;
    v1 = (struct s_1411e2570_0 *)BIO_new_file(a2, &g_141f81620);
    if (v1 != NULL) {
        v2 = sub_141231070(v1, 0, 0, 0);
        sub_1411e2750(v1);
        return v2;
    }
    return (uint64_t)v1;
}
