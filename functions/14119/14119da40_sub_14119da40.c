/* sub_14119da40 @ 0x14119da40
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:4971
 * contains code of (likely; no name: none is this function's alone): ct_move_scts (ssl\ssl_lib.c:4971)
 * 230 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119da5b __chkstk
 *   0x14119da73 sub_1411ec470
 *   0x14119da80 sub_1411f1920
 *   0x14119da98 sub_1411f1a40
 *   0x14119daa8 sub_1411f1b40
 *   0x14119dab5 sub_1411ec550
 *   0x14119dac7 sub_1412019b0
 *   0x14119dad7 sub_1411ec620
 *   0x14119dae5 sub_1411ec550
 *   0x14119db1a sub_1411ec620
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d28 "ct_move_scts"
 * interface:
 *   signature: i32@rax sub_14119da40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_1412019b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14119da40 sub_14119da40 (230 bytes)
// likely: the result (heuristic)
int32_t sub_14119da40(void *a1, struct s_1411ec550_0 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1412019b0_0 *v2;
    uint32_t v3;

    __chkstk();
    if (*(uint64_u *)a1 == 0) {
        v1 = sub_1411ec470();
        *(uint64_u *)a1 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 4971, "ct_move_scts");
            sub_1411f1b40(20, 0xc0100, 0) /* likely */;
            return 0xffffffff;
        }
    }
    v2 = (struct s_1412019b0_0 *)sub_1411ec550(a2);
    v3 = 0;
    while (v2 != NULL) {
        if ((uint32_t)sub_1412019b0(v2, a3) == 1) {
            if ((int32_t)sub_1411ec620(*(uint64_u *)a1, v2) >= 1) goto continue_14119dae3;
        }
        if (v2 != NULL) {
            sub_1411ec620(a2, v2);
        }
        return 0xffffffff;
    continue_14119dae3:
        v2 = (struct s_1412019b0_0 *)sub_1411ec550(a2);
        v3 = v3 + 1;
    }
    return v3;
}
