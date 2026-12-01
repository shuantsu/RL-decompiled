/* sub_1413106c0 @ 0x1413106c0
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\hkdf.c:687-707
 * contains code of (likely; no name: none is this function's alone): kdf_tls1_3_set_ctx_params (providers\implementations\kdfs\hkdf.c:687, in 2 functions)
 * 373 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413106d5 __chkstk
 *   0x1413106ec hkdf_common_set_ctx_params
 *   0x1413106fb sub_1411f1920
 *   0x141310713 sub_1411f1a40
 *   0x141310722 sub_1411f1b40
 *   0x141310738 sub_141215d50
 *   0x141310756 sub_1411e1720
 *   0x141310771 sub_1412158d0
 *   0x141310784 sub_141215d50
 *   0x1413107a2 sub_1411e1720
 *   0x1413107bd sub_1412158d0
 *   0x1413107df sub_1411e1820
 *   0x1413107f6 sub_141215d50
 *   0x14131080e sub_1412158d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d4 "prefix"
 *   0x141f5a9dc "label"
 *   0x141f5a9e4 "data"
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feafa0 "kdf_tls1_3_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1413106c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130fdd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413106c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413106c0_0) == 120, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

// 0x1413106c0 sub_1413106c0 (373 bytes)
// likely: the result (heuristic)
int32_t sub_1413106c0(struct s_1413106c0_0 *a1, void *a2)
{
    struct s_141216690_0 *v1;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)hkdf_common_set_ctx_params(a1, a2) == 0) {
        return 0;
    }
    if (a1->f0x8_32 != 0) {
        v1 = (struct s_141216690_0 *)sub_141215d50(a2, "prefix");
        if (v1 != NULL) {
            sub_1411e1720();
            a1->f0x48_64 = 0;
            if ((uint32_t)sub_1412158d0(v1, (void *)a1 + 72, 0, (void *)a1 + 80) == 0) {
                return 0;
            }
        }
        v2 = (struct s_141216690_0 *)sub_141215d50(a2, "label");
        if (v2 != NULL) {
            sub_1411e1720();
            a1->f0x58_64 = 0;
            if ((uint32_t)sub_1412158d0(v2, (void *)a1 + 88, 0, (void *)a1 + 96) == 0) {
                return 0;
            }
        }
        sub_1411e1820(a1->f0x68_64, a1->f0x70_64, "providers\\implementations\\kdfs\\hkdf.c", 707) /* likely */;
        a1->f0x68_64 = 0;
        v3 = (struct s_141216690_0 *)sub_141215d50(a2, "data");
        if (v3 == NULL) {
            return 1;
        }
        if ((uint32_t)sub_1412158d0(v3, (void *)a1 + 104, 0, (void *)a1 + 112) != 0) {
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 687, "kdf_tls1_3_set_ctx_params");
        sub_1411f1b40(57, 125, 0) /* likely */;
    }
    return 0;
}
