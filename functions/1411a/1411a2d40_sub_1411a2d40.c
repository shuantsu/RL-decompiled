/* sub_1411a2d40 @ 0x1411a2d40
 * source (likely, from 1 reporter call): ssl\ssl_ciph.c:1322
 * contains code of (likely; no name: none is this function's alone): ciphersuite_cb (ssl\ssl_ciph.c:1322)
 * 193 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2d4b __chkstk
 *   0x1411a2d78 memcpy (import)
 *   0x1411a2d8d sub_1411c2210
 *   0x1411a2d9d sub_1411ec620
 *   0x1411a2da6 sub_1411f1920
 *   0x1411a2dbe sub_1411f1a40
 *   0x1411a2dcf sub_1411f1b40
 *   0x1411a2de5 __security_check_cookie
 *   0x1411a2dfb __report_rangecheckfailure
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59338 "ssl\\ssl_ciph.c"
 *   0x141f59488 "ciphersuite_cb"
 * interface:
 *   signature: i32@rax sub_1411a2d40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2d40 sub_1411a2d40 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1411a2d40(uint64_t a1, uint32_t a2, struct s_1411ec620_0 *a3)
{
    uint64_t v1, v2;
    uint8_t local_88[32];
    uint8_t local_68[80];

    __chkstk();
    if ((int32_t)a2 > 79) {
        return 1;
    }
    v1 = (int32_t)a2;
    memcpy(local_68, a1, v1) /* likely */;
    if (a2 > 79) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_88 + v1 + 32) = 0;
    v2 = sub_1411c2210(local_68);
    if (v2 != 0) {
        if ((uint32_t)sub_1411ec620(a3, v2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_ciph.c", 1322, "ciphersuite_cb");
            sub_1411f1b40(20, 0xc0103, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
