/* encode_pkcs1 @ 0x1412c1070
 * name: encode_pkcs1 (string, likely)
 * source (likely, from 4 reporter calls): crypto\rsa\rsa_sign.c:250-262
 * name from strings (likely, unique): "encode_pkcs1" in crypto\rsa\rsa_sign.c:250-262
 * 638 bytes, 41 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c107b __chkstk
 *   0x1412c1091 sub_1411f1920
 *   0x1412c10a9 sub_1411f1a40
 *   0x1412c10b8 sub_1411f1b40
 *   0x1412c11d7 sub_1411f1920
 *   0x1412c11ef sub_1411f1a40
 *   0x1412c11fe sub_1411f1b40
 *   0x1412c1262 sub_1411e16d0
 *   0x1412c126f sub_1411f1920
 *   0x1412c1287 sub_1411f1a40
 *   0x1412c1297 sub_1411f1b40
 *   0x1412c12a9 memcpy (import)
 *   0x1412c12b8 memcpy (import)
 * structure: 19 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3c08 "encode_pkcs1"
 *   0x141fc3c18 "crypto\\rsa\\rsa_sign.c"
 * globals:
 *   0x141fc3ab8 g_141fc3ab8 addr
 *   0x141fc3ad0 g_141fc3ad0 addr
 *   0x141fc3ae8 g_141fc3ae8 addr
 *   0x141fc3af8 g_141fc3af8 addr
 *   0x141fc3b08 g_141fc3b08 addr
 *   0x141fc3b18 g_141fc3b18 addr
 *   0x141fc3b30 g_141fc3b30 addr
 *   0x141fc3b48 g_141fc3b48 addr
 *   0x141fc3b60 g_141fc3b60 addr
 *   0x141fc3b78 g_141fc3b78 addr
 *   0x141fc3b90 g_141fc3b90 addr
 *   0x141fc3ba8 g_141fc3ba8 addr
 *   0x141fc3bc0 g_141fc3bc0 addr
 *   0x141fc3bd8 g_141fc3bd8 addr
 *   0x141fc3bf0 g_141fc3bf0 addr
 * interface:
 *   signature: i32@rax encode_pkcs1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c1070 encode_pkcs1 (638 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t encode_pkcs1(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;

    v1 = a5;
    __chkstk();
    if (a3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 250, "encode_pkcs1");
        sub_1411f1b40(4, 117, 0) /* likely */;
        return 0;
    }
    if (a3 > 672) {
        if (a3 > 1094) {
            if (a3 == 1095) {
                v2 = (uint64_t)&g_141fc3b90;
            } else if (a3 == 1096) {
                v2 = (uint64_t)&g_141fc3ba8;
            } else if (a3 == 1097) {
                v2 = (uint64_t)&g_141fc3bc0;
            } else if (a3 == 1098) {
                v2 = (uint64_t)&g_141fc3bd8;
            } else {
                if (a3 != 1099) goto L_b29;
                v2 = (uint64_t)&g_141fc3bf0;
            }
        } else if (a3 == 1094) {
            v2 = (uint64_t)&g_141fc3b78;
        } else if (a3 == 673) {
            v2 = (uint64_t)&g_141fc3b30;
        } else if (a3 == 674) {
            v2 = (uint64_t)&g_141fc3b48;
        } else {
            if (a3 != 675) goto L_b29;
            v2 = (uint64_t)&g_141fc3b60;
        }
    } else {
        if (a3 != 672) {
            if (a3 == 4) {
                v3 = 18;
                v2 = (uint64_t)&g_141fc3ad0;
                goto L_b36;
            }
            if (a3 == 64) {
                v3 = 15;
                v2 = (uint64_t)&g_141fc3b08;
                goto L_b36;
            }
            if (a3 == 95) {
                v3 = 14;
                v2 = (uint64_t)&g_141fc3ae8;
                goto L_b36;
            }
            if (a3 == 117) {
                v3 = 15;
                v2 = (uint64_t)&g_141fc3af8;
                goto L_b36;
            }
            if (a3 != 257) goto L_b29;
            v3 = 18;
            v2 = (uint64_t)&g_141fc3ab8;
            goto L_b36;
        }
        v2 = (uint64_t)&g_141fc3b18;
    }
    v3 = 19;
L_b36:
    v4 = v3 + v1;
    v5 = sub_1411e16d0(v4);
    if (v5 != 0) {
        memcpy(v5, v2, v3) /* likely */;
        memcpy(v5 + v3, a4, v1) /* likely */;
        *(uint64_u *)a1 = v5;
        *(uint64_u *)a2 = v4;
        v6 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 262, "encode_pkcs1");
        sub_1411f1b40((uint32_t)(v5 + 4), 0xc0100, 0) /* likely */;
        v6 = 0;
    }
    return v6;
L_b29:
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_sign.c", 256, "encode_pkcs1");
    sub_1411f1b40(4, 116, 0) /* likely */;
    return 0;
}
