/* ossl_ffc_params_full_validate @ 0x1412ef500
 * name: ossl_ffc_params_full_validate (string, likely)
 * source (likely, from 3 reporter calls): crypto\ffc\ffc_params_validate.c:125-178
 * name from strings (likely, unique-among): "ossl_ffc_params_full_validate" in crypto\ffc\ffc_params_validate.c:172-178
 * also contains code of (likely, inlined): ossl_ffc_params_simple_validate (crypto\ffc\ffc_params_validate.c:125, in 2 functions)
 * 666 bytes, 31 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef519 __chkstk
 *   0x1412ef561 sub_1412ef3b0
 *   0x1412ef56b sub_1412ef460
 *   0x1412ef585 memset (import)
 *   0x1412ef59e sub_141296020
 *   0x1412ef5e2 sub_141214820
 *   0x1412ef5ef sub_141214820
 *   0x1412ef619 sub_1412be3e0
 *   0x1412ef633 sub_1411f1920
 *   0x1412ef64b sub_1411f1a40
 *   0x1412ef65a sub_1411f1b40
 *   0x1412ef664 sub_141295f20
 *   0x1412ef67c sub_14126f2d0
 *   0x1412ef697 sub_1412f25c0
 *   0x1412ef6a5 sub_1411f1920
 *   0x1412ef6bd sub_1411f1a40
 *   0x1412ef6e0 sub_141214820
 *   0x1412ef6ed sub_141214820
 *   0x1412ef717 ffc_validate_LN
 *   0x1412ef734 sub_1412f25c0
 *   0x1412ef73e sub_1411f1920
 *   0x1412ef756 sub_1411f1a40
 *   0x1412ef767 sub_1411f1b40
 *   0x1412ef772 sub_14126f020
 * structure: 15 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fcb8b0 "ossl_ffc_params_simple_validate"
 *   0x141fcb8d0 "crypto\\ffc\\ffc_params_validate.c"
 *   0x141fcb8f8 "ossl_ffc_params_full_validate"
 * interface:
 *   signature: i32@rax ossl_ffc_params_full_validate(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ef500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef500_1) == 65, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ef500 ossl_ffc_params_full_validate (666 bytes)
// likely: the result (heuristic)
int32_t ossl_ffc_params_full_validate(uint64_t a1, struct s_1412ef500_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v11, v14;
    uint8_t v4;
    struct s_141214820_0 *v5;
    uint32_t v9, v12;
    struct s_14126efa0_0 *v13;
    uint32_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a4 != 0 ? a4 : (uint64_t)&shadow_1;
    if (a2->f0x20_64 != 0) {
        if ((a2->f0x40_8 & 4) == 0) {
            v2 = sub_1412ef460(a1, a2, (uint32_t)a3, v1, 0);
            return v2;
        }
        v2 = sub_1412ef3b0(a1, a2, a3, v1, 0);
        return v2;
    }
    local_88 = 0;
    memset(&local_78, 0, 88) /* likely */;
    v3 = v1 != 0 ? v1 : (uint64_t)&local_88;
    if ((uint32_t)sub_141296020(&local_78, a2) == 0) {
        return 0;
    }
    v4 = a2->f0x40_8 & 4;
    v5 = (struct s_141214820_0 *)local_78;
    local_38 = 2;
    local_40 = 0xffffffff;
    if (v4 != 0) {
        if (v5 != NULL) {
            if (local_70 != 0) {
                v6 = (int32_t)sub_141214820(v5);
                v7 = (int32_t)sub_141214820(local_70);
                v8 = sub_1412be3e0(a1, &local_78, 0, (uint8_t)a3, v6, v7, v3, 0);
                goto L_b22;
            }
        }
        *(uint32_u *)v3 = 2048;
        v9 = 0;
        goto L_b13;
    }
    if (v5 == NULL) {
        v9 = 0;
        goto L_b13;
    }
    if (local_70 == 0) {
        v9 = 0;
        goto L_b13;
    }
    v10 = (int32_t)sub_141214820(v5);
    v11 = (int32_t)sub_141214820(local_70);
    v8 = ffc_validate_LN(a1, &local_78, 0, (uint32_t)a3, v10, v11, v3, 0);
L_b22:
    v9 = v8;
    if ((uint32_t)v8 == 0) {
    L_b13:
        if ((*(uint8_t *)v3 & 8) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ffc\\ffc_params_validate.c", 125, "ossl_ffc_params_simple_validate");
            sub_1411f1b40(5, 120, 0) /* likely */;
        }
    }
    sub_141295f20(&local_78);
    v12 = v9 != 0;
    if (v9 == 0) {
        return (uint64_t)v12;
    }
    v13 = (struct s_14126efa0_0 *)sub_14126f2d0(a1);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412f25c0(a2->f0x8_64, v13, 0) == 1) {
        if ((uint32_t)sub_1412f25c0(a2->f0x0_64, v13, 0) == 1) {
            sub_14126f020(v13);
            return (uint64_t)v12;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ffc\\ffc_params_validate.c", 178, "ossl_ffc_params_full_validate");
        v14 = 115;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ffc\\ffc_params_validate.c", 172, "ossl_ffc_params_full_validate");
        v14 = 113;
    }
    sub_1411f1b40(10, v14, 0) /* likely */;
    v12 = 0;
    sub_14126f020(v13);
    return (uint64_t)v12;
}
