/* sub_1412f06c0 @ 0x1412f06c0
 * 196 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f06c7 __chkstk
 *   0x1412f06dc sub_141215d50
 *   0x1412f06f0 sub_141216400
 *   0x1412f0703 sub_141215d50
 *   0x1412f0717 sub_141216400
 *   0x1412f072a sub_141215d50
 *   0x1412f073e sub_141216400
 *   0x1412f0751 sub_141215d50
 *   0x1412f075e sub_14028edf0
 *   0x1412f0768 sub_141215ec0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62570 "version"
 *   0x141f79834 "name"
 *   0x141f8a5bc "3.0.3"
 *   0x141fceea0 "buildinfo"
 *   0x141fceeac "status"
 *   0x141fd12b8 "OpenSSL Default Provider"
 * interface:
 *   signature: i32@rax sub_1412f06c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216400_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f06c0 sub_1412f06c0 (196 bytes)
// likely: the result (heuristic)
int32_t sub_1412f06c0(uint64_t a1, void *a2)
{
    struct s_141216400_0 *v1;
    struct s_141216400_0 *v2;
    struct s_141216400_0 *v3;
    struct s_141215ee0_0 *v4;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_141216400_0 *)sub_141215d50(a2, "name");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216400(v1, "OpenSSL Default Provider") == 0) {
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
