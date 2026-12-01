/* sub_1412a3320 @ 0x1412a3320
 * source (likely, from 1 reporter call): crypto\conf\conf_def.c
 * contains code of (likely; no name: none is this function's alone): def_load (crypto\conf\conf_def.c)
 * 211 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a3330 __chkstk
 *   0x1412a334b BIO_new_file
 *   0x1412a3358 sub_1411e8d00
 *   0x1412a336e sub_1411f1920
 *   0x1412a3394 sub_1411f1a40
 *   0x1412a33b2 sub_1411f1b40
 *   0x1412a33d2 sub_1412a3400
 *   0x1412a33dc sub_1411e2750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d7a4 "rb"
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 *   0x141fba200 "def_load"
 * interface:
 *   signature: i32@rax sub_1412a3320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a3400_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a3320 sub_1412a3320 (211 bytes)
// likely: the result (heuristic)
int32_t sub_1412a3320(struct s_1412a3400_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411e2750_0 *v1;
    uint64_t v2;
    int32_t v3;
    bool v4;

    __chkstk();
    v1 = (struct s_1411e2750_0 *)BIO_new_file(a2, "rb");
    if (v1 != NULL) {
        v2 = sub_1412a3400(a1, v1, a3);
        sub_1411e2750(v1);
        return v2;
    }
    v3 = (uint32_t)sub_1411e8d00();
    sub_1411f1920();
    v4 = ((v3 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & v3) != 128;
    sub_1411f1a40("crypto\\conf\\conf_def.c", v4 ? (uint32_t)181 : 179, "def_load");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 14), v4 ? (uint32_t)0x80002 : 114, 0) /* likely */;
    return 0;
}
