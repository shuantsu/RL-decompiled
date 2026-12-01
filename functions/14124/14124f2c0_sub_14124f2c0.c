/* sub_14124f2c0 @ 0x14124f2c0
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1130
 * contains code of (likely; no name: none is this function's alone): fix_ec_param_enc (crypto\evp\ctrl_params_translate.c:1130)
 * 289 bytes, 22 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f2d0 __chkstk
 *   0x14124f2e0 default_check
 *   0x14124f340 default_fixup_args
 *   0x14124f362 strcmp (import)
 *   0x14124f37a strcmp (import)
 *   0x14124f3a1 sub_1411f1920
 *   0x14124f3b9 sub_1411f1a40
 *   0x14124f3ca sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63a40 "named_curve"
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d148 "explicit"
 *   0x141f8d158 "fix_ec_param_enc"
 * interface:
 *   signature: i64@rax sub_14124f2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f2c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f2c0_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f2c0 sub_14124f2c0 (289 bytes)
// likely: the result (heuristic)
uint64_t sub_14124f2c0(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f2c0_2 *a3)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (a3->f0x8_32 != 2) {
        return 0;
    }
    if ((uint32_t)a1 == 1) {
        v2 = a3->f0x1c_32;
        if (v2 == 0) {
            v3 = (uint64_t)"explicit";
        } else {
            if (v2 != (uint32_t)a1) {
                v4 = (uint32_t)a1 - 3;
                goto L_b19;
            }
            v3 = (uint64_t)"named_curve";
        }
        a3->f0x20_64 = v3;
        a3->f0x1c_32 = 0;
    }
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    v4 = v1;
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if ((uint32_t)a1 == 7) {
        v5 = a3->f0x20_64;
        v6 = (uint32_t)strcmp(v5, "explicit") /* likely */;
        if (v6 != 0) {
            if ((uint32_t)strcmp(v5, "named_curve") /* likely */ != 0) {
                a3->f0x1c_32 = 0xfffffffe;
                v4 = 0xfffffffe;
            } else {
                a3->f0x1c_32 = 1;
            }
        } else {
            a3->f0x1c_32 = v6;
        }
        a3->f0x20_64 = 0;
    }
    if (v4 != -2) {
        return v4;
    }
L_b19:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1130, "fix_ec_param_enc");
    sub_1411f1b40(6, 147, 0) /* likely */;
    return v4;
}
