/* EC_GROUP_check_named_curve @ 0x1412a8ad0
 * name: EC_GROUP_check_named_curve (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_check.c
 * name from strings (likely, unique): "EC_GROUP_check_named_curve" in crypto\ec\ec_check.c
 * 225 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8ae5 __chkstk
 *   0x1412a8afb sub_1411f1920
 *   0x1412a8b11 sub_1411f1a40
 *   0x1412a8b21 sub_1411f1b40
 *   0x1412a8b31 sub_14126f2d0
 *   0x1412a8b41 sub_1411f1920
 *   0x1412a8b57 sub_1411f1a40
 *   0x1412a8b67 sub_1411f1b40
 *   0x1412a8b76 sub_1412729e0
 *   0x1412a8b87 sub_141272400
 *   0x1412a8b95 sub_14126f020
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbaa18 "EC_GROUP_check_named_curve"
 *   0x141fbaa38 "crypto\\ec\\ec_check.c"
 * interface:
 *   signature: i32@rax EC_GROUP_check_named_curve(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412729e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a8ad0 EC_GROUP_check_named_curve (225 bytes)
// likely: the result (heuristic)
int32_t EC_GROUP_check_named_curve(struct s_1412729e0_0 *a1, uint32_t a2, struct s_14126efa0_0 *a3)
{
    struct s_14126efa0_0 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    __chkstk();
    if (a1 != NULL) {
        if (a3 != NULL) {
            v1 = NULL;
        } else {
            a3 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
            if (a3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_check.c", (uint32_t)((uint64_t)a3 + 33), "EC_GROUP_check_named_curve");
                sub_1411f1b40((uint32_t)((uint64_t)a3 + 16), 0xc0100, 0) /* likely */;
                return 0;
            }
            v1 = a3;
        }
        v2 = sub_1412729e0(a1, a3);
        v3 = v2;
        if ((int32_t)v2 >= 1) {
            if (a2 != 0) {
                v3 = sub_141272400((uint32_t)v2) == 0 ? 0 : (uint32_t)v2;
            }
        }
        sub_14126f020(v1);
        v4 = v3;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_check.c", (uint32_t)((uint64_t)a1 + 26), "EC_GROUP_check_named_curve");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 16), 0xc0102, 0) /* likely */;
        v4 = 0;
    }
    return v4;
}
