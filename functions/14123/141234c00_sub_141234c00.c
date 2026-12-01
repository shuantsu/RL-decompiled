/* sub_141234c00 @ 0x141234c00
 * source (likely, from 1 reporter call): crypto\engine\eng_lib.c:155
 * 112 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234c07 __chkstk
 *   0x141234c1c sub_1411ec470
 *   0x141234c30 sub_141234e00
 *   0x141234c47 sub_1411ec620
 * tail calls:
 *   sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 * globals:
 *   0x14251a530 g_14251a530 read|write 8
 * interface:
 *   signature: void sub_141234c00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x141234c00 sub_141234c00 (112 bytes)
// likely: that there is no result (heuristic)
void sub_141234c00(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    if (*(uint64_u *)&g_14251a530 == 0) {
        v1 = sub_1411ec470();
        *(uint64_u *)&g_14251a530 = v1;
        if (v1 == 0) {
            return;
        }
    }
    v2 = (void *)sub_141234e00(a1);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)sub_1411ec620(*(uint64_u *)&g_14251a530, v2) > 0) {
        return;
    }
    sub_1411e1720(); return;
}
