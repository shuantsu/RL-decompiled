/* sub_14123d010 @ 0x14123d010
 * source (likely, from 1 reporter call): crypto\x509\v3_crld.c
 * contains code of (likely; no name: none is this function's alone): gnames_from_sectname (crypto\x509\v3_crld.c)
 * 200 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d020 __chkstk
 *   0x14123d036 sub_14125a380
 *   0x14123d040 X509V3_parse_list
 *   0x14123d04d sub_1411f1920
 *   0x14123d063 sub_1411f1a40
 *   0x14123d073 sub_1411f1b40
 *   0x14123d097 v2i_GENERAL_NAMES
 *   0x14123d0aa sub_14125a3f0
 *   0x14123d0bb sub_1411ec580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f886f0 "gnames_from_sectname"
 *   0x141f88708 "crypto\\x509\\v3_crld.c"
 * interface:
 *   signature: i64@rax sub_14123d010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d010 sub_14123d010 (200 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14123d010(struct s_14125a380_0 *a1, void *a2)
{
    struct s_1411ec580_0 *v1;
    void *v2;

    __chkstk();
    if (*(uint8_t *)a2 != 64) {
        v1 = (struct s_1411ec580_0 *)X509V3_parse_list(a2);
    } else {
        v1 = (struct s_1411ec580_0 *)sub_14125a380(a1, a2 + 1) /* likely */;
    }
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_crld.c", (uint32_t)((uint64_t)v1 + 56), "gnames_from_sectname");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 150, 0) /* likely */;
        return NULL;
    }
    v2 = (void *)v2i_GENERAL_NAMES(0, a1, v1);
    if (*(uint8_t *)a2 != 64) {
        sub_1411ec580(v1, sub_1411e9f20);
    } else {
        sub_14125a3f0(a1, v1);
    }
    return v2;
}
