/* sub_141287420 @ 0x141287420
 * source (likely, from 2 reporter calls): crypto\evp\e_rc2.c:125-140
 * contains code of (likely; no name: none is this function's alone): rc2_magic_to_meth (crypto\evp\e_rc2.c:125)
 * 323 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128742d __chkstk
 *   0x141287459 sub_1411f30c0
 *   0x141287479 sub_141246bc0
 *   0x14128748e sub_1412481d0
 *   0x1412874e1 sub_1411f59d0
 *   0x1412874f7 EVP_CIPHER_CTX_ctrl
 *   0x141287508 sub_1411f5580
 *   0x14128751b __security_check_cookie
 *   0x141287530 sub_1411f1920
 *   0x141287548 sub_1411f1a40
 *   0x141287557 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fa0bb8 "rc2_magic_to_meth"
 *   0x141fa0bd0 "crypto\\evp\\e_rc2.c"
 *   0x141fa0be8 "assertion failed: l <= sizeof(iv)"
 * interface:
 *   signature: i32@rax sub_141287420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1412481d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141287420 sub_141287420 (323 bytes)
// likely: the result (heuristic)
int32_t sub_141287420(struct s_1411f30c0_0 *a1, struct s_1412481d0_0 *a2)
{
    uint32_t v1, v2, v4, v5;
    int32_t v3;
    uint32_t local_38;
    uint8_t local_30[16];

    __chkstk();
    local_38 = 0;
    if (a2 == NULL) {
        v1 = 0;
        return v1;
    }
    v2 = (uint32_t)sub_1411f30c0(a1);
    if (v2 >= 17) {
        sub_141246bc0("assertion failed: l <= sizeof(iv)") /* likely */;
    }
    v3 = (uint32_t)sub_1412481d0(a2, &local_38, local_30, v2);
    if ((uint32_t)v3 != v2) {
        return 0xffffffff;
    }
    v4 = local_38;
    if (v4 != 58) {
        if (v4 != 120) {
            if (v4 != 160) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\e_rc2.c", 125, "rc2_magic_to_meth");
                sub_1411f1b40(6, 108, 0) /* likely */;
                return 0xffffffff;
            }
            v5 = v4 - 120;
        } else {
            v5 = v4 - 56;
        }
    } else {
        v5 = v4 + 70;
    }
    if (v3 >= 1) {
        if ((uint32_t)sub_1411f59d0(a1, 0, 0, 0, local_30, 0xffffffff) == 0) {
            return 0xffffffff;
        }
    }
    if ((int32_t)EVP_CIPHER_CTX_ctrl(a1, 3, v5, 0) >= 1) {
        if ((int32_t)sub_1411f5580(a1, v5 >> 3) >= 1) {
            v1 = v3;
            return v1;
        }
    }
    return 0xffffffff;
}
