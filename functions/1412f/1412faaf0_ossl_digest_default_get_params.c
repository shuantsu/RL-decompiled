/* ossl_digest_default_get_params @ 0x1412faaf0
 * name: ossl_digest_default_get_params (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\digests\digestcommon.c:21-38
 * name from strings (likely, unique): "ossl_digest_default_get_params" in providers\implementations\digests\digestcommon.c:21-38
 * 408 bytes, 14 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fab05 __chkstk
 *   0x1412fab20 sub_141215d50
 *   0x1412fab30 sub_141216180
 *   0x1412fab39 sub_1411f1920
 *   0x1412fab51 sub_1411f1a40
 *   0x1412fab60 sub_1411f1b40
 *   0x1412fab76 sub_141215d50
 *   0x1412fab86 sub_141216180
 *   0x1412fab8f sub_1411f1920
 *   0x1412faba7 sub_1411f1a40
 *   0x1412fabb6 sub_1411f1b40
 *   0x1412fabcc sub_141215d50
 *   0x1412fabde sub_141215ec0
 *   0x1412fabe7 sub_1411f1920
 *   0x1412fabff sub_1411f1a40
 *   0x1412fac0e sub_1411f1b40
 *   0x1412fac21 sub_141215d50
 *   0x1412fac35 sub_141215ec0
 *   0x1412fac3e sub_1411f1920
 *   0x1412fac56 sub_1411f1a40
 *   0x1412fac65 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80db8 "blocksize"
 *   0x141f812d0 "size"
 *   0x141f812d8 "xof"
 *   0x141f812e0 "algid-absent"
 *   0x141fda508 "ossl_digest_default_get_params"
 *   0x141fda528 "providers\\implementations\\digests\\digestcommon.c"
 * interface:
 *   signature: i32@rax ossl_digest_default_get_params(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412faaf0 ossl_digest_default_get_params (408 bytes)
// likely: the result (heuristic)
int32_t ossl_digest_default_get_params(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_141215ee0_0 *v3;
    struct s_141215ee0_0 *v4;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a1, "blocksize");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\digests\\digestcommon.c", 21, "ossl_digest_default_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a1, "size");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, a3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\digests\\digestcommon.c", 26, "ossl_digest_default_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_141215ee0_0 *)sub_141215d50(a1, "xof");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215ec0(v3, a4 & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\digests\\digestcommon.c", 32, "ossl_digest_default_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a1, "algid-absent");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215ec0(v4, (a4 >> 1) & 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\digests\\digestcommon.c", 38, "ossl_digest_default_get_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
