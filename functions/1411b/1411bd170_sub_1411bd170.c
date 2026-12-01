/* sub_1411bd170 @ 0x1411bd170
 * source (likely, from 1 reporter call): ssl\tls_depr.c:176
 * contains code of (likely; no name: none is this function's alone): ssl_set_tmp_ecdh_groups (ssl\tls_depr.c:176)
 * 146 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd17b __chkstk
 *   0x1411bd18c sub_1402790a0
 *   0x1411bd196 sub_1411f1920
 *   0x1411bd1ae sub_1411f1a40
 *   0x1411bd1bf sub_1411f1b40
 *   0x1411bd1d4 class_1420813d8::~class_1420813d8 (deleting)
 *   0x1411bd1f2 tls1_set_groups
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b128 "ssl\\tls_depr.c"
 *   0x141f5b138 "ssl_set_tmp_ecdh_groups"
 * interface:
 *   signature: i32@rax sub_1411bd170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd170 sub_1411bd170 (146 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd170(void *a1, void *a2, struct s_1402790a0_0 *a3)
{
    struct s_14044f400_0 *v1;
    uint32_t v2;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_14044f400_0 *)sub_1402790a0(a3);
    if (v1 != NULL) {
        v2 = (uint32_t)class_1420813d8__deleting_dtor(v1);
        shadow_3 = v2;
        if (v2 != 0) {
            return tls1_set_groups(a1, a2, &shadow_3, 1);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\tls_depr.c", 176, "ssl_set_tmp_ecdh_groups");
        sub_1411f1b40(20, 290, 0) /* likely */;
    }
    return 0;
}
