/* sub_141258070 @ 0x141258070
 * source (likely, from 2 reporter calls): crypto\conf\conf_lib.c:312-315
 * contains code of (likely; no name: none is this function's alone): NCONF_get_string (crypto\conf\conf_lib.c:312-315, in 2 functions)
 * 165 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258080 __chkstk
 *   0x141258091 sub_141261b70
 *   0x14125809b sub_1411f1920
 *   0x1412580b8 sub_1411f1a40
 *   0x1412580c6 sub_1411f1b40
 *   0x1412580e2 sub_1411f1a40
 *   0x1412580fe sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7f8 "NCONF_get_string"
 *   0x141f8d810 "group=%s name=%s"
 * interface:
 *   signature: i64@rax sub_141258070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b70_0; /* likely: accessed elsewhere (types.h) */

// 0x141258070 sub_141258070 (165 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141258070(struct s_141261b70_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_141261b70(a1, a2, a3);
    if (v1 == NULL) {
        sub_1411f1920();
        if (a1 == NULL) {
            sub_1411f1a40("crypto\\conf\\conf_lib.c", 312, "NCONF_get_string");
            sub_1411f1b40((uint32_t)((uint64_t)a1 + 14), (uint32_t)((uint64_t)a1 + 106), 0) /* likely */;
            return NULL;
        }
        sub_1411f1a40("crypto\\conf\\conf_lib.c", 315, "NCONF_get_string");
        sub_1411f1b40(14, 108, "group=%s name=%s", a2, a3) /* likely */;
        v1 = NULL;
    }
    return v1;
}
