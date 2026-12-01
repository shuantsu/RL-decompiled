/* DH_check_params_ex @ 0x1412a7e00
 * name: DH_check_params_ex (string, likely)
 * source (likely, from 4 reporter calls): crypto\dh\dh_check.c:36-42
 * name from strings (likely, unique): "DH_check_params_ex" in crypto\dh\dh_check.c:36-42
 * 265 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7e07 __chkstk
 *   0x1412a7e1a sub_1412a7cd0
 *   0x1412a7e37 sub_1411f1920
 *   0x1412a7e4f sub_1411f1a40
 *   0x1412a7e5e sub_1411f1b40
 *   0x1412a7e68 sub_1411f1920
 *   0x1412a7e80 sub_1411f1a40
 *   0x1412a7e8f sub_1411f1b40
 *   0x1412a7e98 sub_1411f1920
 *   0x1412a7eb0 sub_1411f1a40
 *   0x1412a7ebf sub_1411f1b40
 *   0x1412a7eca sub_1411f1920
 *   0x1412a7ee2 sub_1411f1a40
 *   0x1412a7ef1 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba998 "DH_check_params_ex"
 *   0x141fba9b0 "crypto\\dh\\dh_check.c"
 * interface:
 *   signature: i32@rax DH_check_params_ex(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a7900_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412a7cd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7e00 DH_check_params_ex (265 bytes)
// likely: the result (heuristic)
int32_t DH_check_params_ex(struct s_1412a7cd0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    v1 = sub_1412a7cd0(a1, &shadow_1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = shadow_1;
    if (((uint8_t)v2 & 1) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 36, "DH_check_params_ex");
        sub_1411f1b40(5, 117, 0) /* likely */;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 38, "DH_check_params_ex");
        sub_1411f1b40(5, 120, 0) /* likely */;
    }
    if ((int8_t)v2 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 40, "DH_check_params_ex");
        sub_1411f1b40(5, 126, 0) /* likely */;
    }
    if ((v2 >> 8) & 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 42, "DH_check_params_ex");
        sub_1411f1b40(5, 103, 0) /* likely */;
    }
    return v2 == 0;
}
