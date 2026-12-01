/* DH_check_ex @ 0x1412a7ad0
 * name: DH_check_ex (string, likely)
 * source (likely, from 9 reporter calls): crypto\dh\dh_check.c:119-135
 * name from strings (likely, unique): "DH_check_ex" in crypto\dh\dh_check.c:119-135
 * 510 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7ad7 __chkstk
 *   0x1412a7aea sub_1412a7900
 *   0x1412a7b07 sub_1411f1920
 *   0x1412a7b1f sub_1411f1a40
 *   0x1412a7b2e sub_1411f1b40
 *   0x1412a7b38 sub_1411f1920
 *   0x1412a7b50 sub_1411f1a40
 *   0x1412a7b5f sub_1411f1b40
 *   0x1412a7b69 sub_1411f1920
 *   0x1412a7b81 sub_1411f1a40
 *   0x1412a7b90 sub_1411f1b40
 *   0x1412a7b9a sub_1411f1920
 *   0x1412a7bb2 sub_1411f1a40
 *   0x1412a7bc1 sub_1411f1b40
 *   0x1412a7bcb sub_1411f1920
 *   0x1412a7be3 sub_1411f1a40
 *   0x1412a7bf2 sub_1411f1b40
 *   0x1412a7bfc sub_1411f1920
 *   0x1412a7c14 sub_1411f1a40
 *   0x1412a7c23 sub_1411f1b40
 *   0x1412a7c2d sub_1411f1920
 *   0x1412a7c45 sub_1411f1a40
 *   0x1412a7c54 sub_1411f1b40
 *   0x1412a7c5d sub_1411f1920
 *   0x1412a7c75 sub_1411f1a40
 *   0x1412a7c84 sub_1411f1b40
 *   0x1412a7c8f sub_1411f1920
 *   0x1412a7ca7 sub_1411f1a40
 *   0x1412a7cb6 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9b0 "crypto\\dh\\dh_check.c"
 *   0x141fba9c8 "DH_check_ex"
 * interface:
 *   signature: i32@rax DH_check_ex(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a7900_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412a7900_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7ad0 DH_check_ex (510 bytes)
// likely: the result (heuristic)
int32_t DH_check_ex(struct s_1412a7900_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    v1 = sub_1412a7900(a1, &shadow_1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = shadow_1;
    if (((uint8_t)v2 & 8) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 119, "DH_check_ex");
        sub_1411f1b40(5, 120, 0) /* likely */;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 121, "DH_check_ex");
        sub_1411f1b40(5, 119, 0) /* likely */;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 123, "DH_check_ex");
        sub_1411f1b40(5, 116, 0) /* likely */;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 125, "DH_check_ex");
        sub_1411f1b40(5, 115, 0) /* likely */;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 127, "DH_check_ex");
        sub_1411f1b40(5, 121, 0) /* likely */;
    }
    if (((uint8_t)v2 & 1) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 129, "DH_check_ex");
        sub_1411f1b40(5, 117, 0) /* likely */;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 131, "DH_check_ex");
        sub_1411f1b40(5, 118, 0) /* likely */;
    }
    if ((int8_t)v2 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 133, "DH_check_ex");
        sub_1411f1b40(5, 126, 0) /* likely */;
    }
    if ((v2 >> 8) & 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 135, "DH_check_ex");
        sub_1411f1b40(5, 103, 0) /* likely */;
    }
    return v2 == 0;
}
