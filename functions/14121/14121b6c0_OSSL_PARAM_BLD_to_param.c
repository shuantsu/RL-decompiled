/* OSSL_PARAM_BLD_to_param @ 0x14121b6c0
 * name: OSSL_PARAM_BLD_to_param (string, likely)
 * source (likely, from 4 reporter calls): crypto\param_build.c:366-372
 * name from strings (likely, unique): "OSSL_PARAM_BLD_to_param" in crypto\param_build.c:366-372
 * 356 bytes, 7 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b6db __chkstk
 *   0x14121b6ec sub_1411ec540
 *   0x14121b6fe sub_141216a70
 *   0x14121b72d sub_1411ee6f0
 *   0x14121b73a sub_1411f1920
 *   0x14121b752 sub_1411f1a40
 *   0x14121b760 sub_1411f1b40
 *   0x14121b77c sub_1411e16d0
 *   0x14121b789 sub_1411f1920
 *   0x14121b7a1 sub_1411f1a40
 *   0x14121b7b1 sub_1411f1b40
 *   0x14121b7c6 sub_1411ee640
 *   0x14121b7dc sub_14121b890
 *   0x14121b7ea sub_141216a80
 *   0x14121b801 sub_14121b830
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 *   0x141f849d8 "OSSL_PARAM_BLD_to_param"
 * interface:
 *   signature: i64@rax OSSL_PARAM_BLD_to_param(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121b6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b6c0_0) == 24, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a80_0; /* likely: accessed elsewhere (types.h) */

// 0x14121b6c0 OSSL_PARAM_BLD_to_param (356 bytes)
// likely: the result (heuristic)
void *OSSL_PARAM_BLD_to_param(struct s_14121b6c0_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_1411eec60_0 *v4;
    void *v5;

    __chkstk();
    v1 = sub_141216a70((int64_t)(int32_t)((uint32_t)sub_1411ec540(a1->f0x10_64) + 1) * 40);
    v2 = (a1->f0x0_64 + v1) << 3;
    v3 = a1->f0x8_64 << 3;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1411eec60_0 *)sub_1411ee6f0(v3, "crypto\\param_build.c") /* likely */;
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\param_build.c", 366, "OSSL_PARAM_BLD_to_param");
            sub_1411f1b40((uint32_t)((uint64_t)v4 + 15), (uint32_t)((uint64_t)v4 + 111), 0) /* likely */;
            return NULL;
        }
    }
    v5 = (void *)sub_1411e16d0(v2);
    if (v5 != NULL) {
        sub_141216a80(sub_14121b890(a1, v5, v5 + (v1 << 3), v4), v4, v3);
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        sub_14121b830(a1);
        return v5;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\param_build.c", 372, "OSSL_PARAM_BLD_to_param");
    sub_1411f1b40((uint32_t)((uint64_t)v5 + 15), 0xc0100, 0) /* likely */;
    sub_1411ee640(v4, "crypto\\param_build.c") /* likely */;
    return NULL;
}
