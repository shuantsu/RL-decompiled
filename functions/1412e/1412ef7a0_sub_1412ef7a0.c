/* sub_1412ef7a0 @ 0x1412ef7a0
 * source (likely, from 1 reporter call): crypto\ffc\ffc_params_validate.c:125
 * contains code of (likely; no name: none is this function's alone): ossl_ffc_params_simple_validate (crypto\ffc\ffc_params_validate.c:125, in 2 functions)
 * 417 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef7b9 __chkstk
 *   0x1412ef7e1 memset (import)
 *   0x1412ef806 sub_141296020
 *   0x1412ef841 sub_141214820
 *   0x1412ef84e sub_141214820
 *   0x1412ef878 sub_1412be3e0
 *   0x1412ef88f sub_1411f1920
 *   0x1412ef8a7 sub_1411f1a40
 *   0x1412ef8b6 sub_1411f1b40
 *   0x1412ef8c0 sub_141295f20
 *   0x1412ef8db sub_141214820
 *   0x1412ef8e8 sub_141214820
 *   0x1412ef912 ffc_validate_LN
 * structure: 9 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fcb8b0 "ossl_ffc_params_simple_validate"
 *   0x141fcb8d0 "crypto\\ffc\\ffc_params_validate.c"
 * interface:
 *   signature: i32@rax sub_1412ef7a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ef7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef7a0_1) == 65, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ef7a0 sub_1412ef7a0 (417 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef7a0(uint64_t a1, struct s_1412ef7a0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v6, v8, v9;
    uint8_t v2;
    struct s_141214820_0 *v3;
    uint32_t v7;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    memset(&local_78, 0, 88) /* likely */;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a4 != 0 ? a4 : (uint64_t)&shadow_1;
    if ((uint32_t)sub_141296020(&local_78, a2) == 0) {
        return 0;
    }
    v2 = a2->f0x40_8 & 4;
    v3 = (struct s_141214820_0 *)local_78;
    local_38 = 2;
    local_40 = 0xffffffff;
    if (v2 != 0) {
        if (v3 != NULL) {
            if (local_70 != 0) {
                v4 = (int32_t)sub_141214820(v3);
                v5 = (int32_t)sub_141214820(local_70);
                v6 = sub_1412be3e0(a1, &local_78, 0, (uint8_t)a3, v4, v5, v1, 0);
                goto L_b14;
            }
        }
        *(uint32_u *)v1 = 2048;
        v7 = 0;
        goto L_b8;
    }
    if (v3 == NULL) {
        v7 = 0;
        goto L_b8;
    }
    if (local_70 == 0) {
        v7 = 0;
        goto L_b8;
    }
    v8 = (int32_t)sub_141214820(v3);
    v9 = (int32_t)sub_141214820(local_70);
    v6 = ffc_validate_LN(a1, &local_78, 0, a3, v8, v9, v1, 0);
L_b14:
    v7 = v6;
    if ((uint32_t)v6 != 0) {
        sub_141295f20(&local_78);
        return (uint32_t)(v7 != 0);
    }
L_b8:
    if ((*(uint8_t *)v1 & 8) == 0) {
        sub_141295f20(&local_78);
        return (uint32_t)(v7 != 0);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ffc\\ffc_params_validate.c", 125, "ossl_ffc_params_simple_validate");
    sub_1411f1b40(5, 120, 0) /* likely */;
    sub_141295f20(&local_78);
    return (uint32_t)(v7 != 0);
}
