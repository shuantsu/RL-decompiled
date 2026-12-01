/* sub_1412f0c20 @ 0x1412f0c20
 * 196 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f0c27 __chkstk
 *   0x1412f0c3c sub_141215d50
 *   0x1412f0c50 sub_141216400
 *   0x1412f0c63 sub_141215d50
 *   0x1412f0c77 sub_141216400
 *   0x1412f0c8a sub_141215d50
 *   0x1412f0c9e sub_141216400
 *   0x1412f0cb1 sub_141215d50
 *   0x1412f0cbe sub_14028edf0
 *   0x1412f0cc8 sub_141215ec0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62570 "version"
 *   0x141f79834 "name"
 *   0x141f8a5bc "3.0.3"
 *   0x141fceea0 "buildinfo"
 *   0x141fceeac "status"
 *   0x141fd34f0 "OpenSSL Null Provider"
 * interface:
 *   signature: i32@rax sub_1412f0c20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216400_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0c20 sub_1412f0c20 (196 bytes)
// likely: the result (heuristic)
int32_t sub_1412f0c20(uint64_t a1, void *a2)
{
    struct s_141216400_0 *v1;
    struct s_141216400_0 *v2;
    struct s_141216400_0 *v3;
    struct s_141215ee0_0 *v4;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_141216400_0 *)sub_141215d50(a2, "name");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216400(v1, "OpenSSL Null Provider") == 0) {
            return 0;
        }
    }
    v2 = (struct s_141216400_0 *)sub_141215d50(a2, "version");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216400(v2, "3.0.3") == 0) {
            return 0;
        }
    }
    v3 = (struct s_141216400_0 *)sub_141215d50(a2, "buildinfo");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216400(v3, "3.0.3") == 0) {
            return 0;
        }
    }
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a2, "status");
    if (v4 != NULL) {
        v5 = sub_14028edf0();
        if ((uint32_t)sub_141215ec0(v4, (uint32_t)v5) == 0) {
            return 0;
        }
    }
    return 1;
}
