/* sub_14121b340 @ 0x14121b340
 * source (likely, from 3 reporter calls): crypto\param_build.c:208-219
 * contains code of (likely; no name: none is this function's alone): OSSL_PARAM_BLD_push_BN_pad (crypto\param_build.c:208-219, in 2 functions)
 * 345 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14121b359 __chkstk
 *   0x14121b37f sub_141214400
 *   0x14121b388 sub_1411f1920
 *   0x14121b3a0 sub_1411f1a40
 *   0x14121b3b4 sub_1411f1b40
 *   0x14121b3c3 sub_141214820
 *   0x14121b3d8 sub_1411f1920
 *   0x14121b3f0 sub_1411f1a40
 *   0x14121b3ff sub_1411f1b40
 *   0x14121b40f sub_1411f1920
 *   0x14121b427 sub_1411f1a40
 *   0x14121b436 sub_1411f1b40
 *   0x14121b447 sub_141214390
 *   0x14121b46b sub_14121ba30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14121b340: likely: the text leaves out a computation its likely facts hide: and at 0x14121b3cc from ashr at 0x14121b3cb (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14121b3d8, 0x14121b40f
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 *   0x141f84938 "OSSL_PARAM_BLD_push_BN_pad"
 *   0x141f84958 "Negative big numbers are unsupported for OSSL_PARAM"
 * interface:
 *   signature: i32@rax sub_14121b340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141214390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b340_32) == 40, "");

// 0x14121b340 sub_14121b340 (345 bytes)
// likely: the result (heuristic)
int32_t sub_14121b340(struct s_14121ba30_0 *a1, void *a2, struct s_141214390_0 *a3, uint64_t a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint32_t v1;
    int32_t v2, v4;
    uint64_t v3;
    struct s_14121b340_32 *v5;

    __chkstk();
    if (a3 == NULL) {
        v1 = 0;
    } else {
        if ((uint32_t)sub_141214400(a3) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\param_build.c", 208, "OSSL_PARAM_BLD_push_BN_pad");
            sub_1411f1b40(15, 0x8010c, "Negative big numbers are unsupported for OSSL_PARAM") /* likely */;
            return 0;
        }
        v2 = (uint32_t)sub_141214820(a3) + 7;
        v3 = (uint32_t)(v2 >> 31) & 7;
        v4 = v2 / 8;
        if (v4 <= -1) {
            sub_1411f1920(v3, xmm0, xmm1, xmm2, xmm3);
            sub_1411f1a40("crypto\\param_build.c", 215, "OSSL_PARAM_BLD_push_BN_pad");
            sub_1411f1b40(15, 115, 0) /* likely */;
            return 0;
        }
        if (a4 < (uint64_t)v4) {
            sub_1411f1920(v3, xmm0, xmm1, xmm2, xmm3);
            sub_1411f1a40("crypto\\param_build.c", 219, "OSSL_PARAM_BLD_push_BN_pad");
            sub_1411f1b40(15, 116, 0) /* likely */;
            return 0;
        }
        v1 = (uint32_t)sub_141214390(a3, 8) == 8;
    }
    v5 = (struct s_14121b340_32 *)sub_14121ba30(a1, a2, (uint32_t)a4, a4, 2, v1);
    if (v5 == NULL) {
        return 0;
    }
    v5->f0x20_64 = (uint64_t)a3;
    return 1;
}
