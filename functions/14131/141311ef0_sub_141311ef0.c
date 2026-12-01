/* sub_141311ef0 @ 0x141311ef0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\sskdf.c:338
 * contains code of (likely; no name: none is this function's alone): sskdf_size (providers\implementations\kdfs\sskdf.c:338)
 * 176 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311efb __chkstk
 *   0x141311f13 sub_141215d50
 *   0x141311f24 sub_1411ab670
 *   0x141311f2e sub_1411f1920
 *   0x141311f46 sub_1411f1a40
 *   0x141311f56 sub_1411f1b40
 *   0x141311f72 sub_1411f3b90
 * tail calls:
 *   sub_141216180
 *   sub_141216180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 *   0x141feb570 "sskdf_size"
 * interface:
 *   signature: i32@rax sub_141311ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141311ef0 sub_141311ef0 (176 bytes)
// likely: the result (heuristic)
int32_t sub_141311ef0(void *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1411f3b90_0 *v2;
    int32_t v3;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = (struct s_1411f3b90_0 *)sub_1411ab670(a1 + 16);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_1411f3b90(v2);
        if (v3 >= 1) {
            return sub_141216180(v1, (int64_t)v3);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 338, "sskdf_size");
        sub_1411f1b40(57, 129, 0) /* likely */;
    }
    return sub_141216180(v1, 0);
}
