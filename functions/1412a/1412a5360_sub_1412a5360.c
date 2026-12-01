/* sub_1412a5360 @ 0x1412a5360
 * source (likely, from 1 reporter call): crypto\evp\p_sign.c
 * contains code of (likely; no name: none is this function's alone): EVP_SignFinal_ex (crypto\evp\p_sign.c)
 * 426 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5371 __chkstk
 *   0x1412a53bc sub_1411f3ae0
 *   0x1412a53d2 sub_1411f7bf0
 *   0x1412a53e4 sub_1411f8690
 *   0x1412a53f1 sub_1411f1920
 *   0x1412a5407 sub_1411f1a40
 *   0x1412a5417 sub_1411f1b40
 *   0x1412a5431 EVP_MD_CTX_copy_ex
 *   0x1412a5449 sub_1411f7bf0
 *   0x1412a5453 sub_1411f85e0
 *   0x1412a5467 sub_1411fb1c0
 *   0x1412a547f sub_141218e40
 *   0x1412a548f sub_141209f60
 *   0x1412a549b sub_1411f30a0
 *   0x1412a54a6 sub_141219060
 *   0x1412a54c8 EVP_PKEY_sign
 *   0x1412a54e0 sub_141218840
 *   0x1412a54f2 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fba310 "EVP_SignFinal_ex"
 *   0x141fba328 "crypto\\evp\\p_sign.c"
 * interface:
 *   signature: i32@rax sub_1412a5360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141209d70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a5360 sub_1412a5360 (426 bytes)
// likely: the result (heuristic)
int32_t sub_1412a5360(struct s_1411f3ae0_0 *a1, uint64_t a2, void *a3, struct s_1411fb1c0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    struct s_1411f7bf0_0 *v2;
    uint32_t v3, v4, v6;
    struct s_141209d70_0 *v5;
    int64_t v7;
    uint32_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_98[64];

    __chkstk();
    v1 = a5;
    local_a8 = a6;
    local_b8 = 0;
    *(uint32_u *)a3 = 0;
    if ((uint32_t)sub_1411f3ae0(a1, 512) == 0) {
        v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
        if (v2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_sign.c", (uint32_t)((uint64_t)v2 + 36), "EVP_SignFinal_ex");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 6), 0xc0100, 0) /* likely */;
            return 0;
        }
        v3 = (uint32_t)EVP_MD_CTX_copy_ex(v2, a1);
        if (v3 == 0) {
            v4 = v3;
        } else {
            v4 = (uint32_t)sub_1411f7bf0(v2, local_98, &local_b8);
        }
        sub_1411f85e0(v2);
        if (v4 == 0) {
            return 0;
        }
    } else if ((uint32_t)sub_1411f7bf0(a1, local_98, &local_b8) == 0) {
        v5 = NULL;
        v6 = 0;
        sub_141218840(v5);
        return v6;
    }
    v7 = sub_1411fb1c0(a4);
    v8 = local_a8;
    *(uint64_u *)local_b0 = (int32_t)v7;
    v5 = (struct s_141209d70_0 *)sub_141218e40(v1, a4, v8);
    if (v5 == NULL) {
        v6 = 0;
        sub_141218840(v5);
        return v6;
    }
    if ((int32_t)sub_141209f60(v5) < 1) {
        v6 = 0;
        sub_141218840(v5);
        return v6;
    }
    if ((int32_t)sub_141219060(v5, sub_1411f30a0(a1)) < 1) {
        v6 = 0;
        sub_141218840(v5);
        return v6;
    }
    if ((int32_t)EVP_PKEY_sign(v5, a2, local_b0, local_98, local_b8) < 1) {
        v6 = 0;
        sub_141218840(v5);
        return v6;
    }
    *(uint32_u *)a3 = *(uint32_u *)local_b0;
    v6 = 1;
    sub_141218840(v5);
    return v6;
}
