/* RSA_padding_check_X931 @ 0x1412c2830
 * name: RSA_padding_check_X931 (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_x931.c:67-95
 * name from strings (likely, unique): "RSA_padding_check_X931" in crypto\rsa\rsa_x931.c:67-95
 * 304 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c2835 __chkstk
 *   0x1412c2890 sub_1411f1920
 *   0x1412c28a8 sub_1411f1a40
 *   0x1412c28b9 sub_1411f1b40
 *   0x1412c28cd sub_1411f1920
 *   0x1412c28ed sub_1411f1920
 *   0x1412c2905 sub_1411f1a40
 *   0x1412c2917 memcpy (import)
 *   0x1412c2928 sub_1411f1920
 *   0x1412c2940 sub_1411f1a40
 *   0x1412c2951 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3d08 "crypto\\rsa\\rsa_x931.c"
 *   0x141fc3d20 "RSA_padding_check_X931"
 * interface:
 *   signature: i32@rax RSA_padding_check_X931(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2830 RSA_padding_check_X931 (304 bytes)
// likely: the result (heuristic)
int32_t RSA_padding_check_X931(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6;
    uint8_t v2, v7;
    void *v3, *v9, *v13;
    int32_t v5, v11;
    uint64_t v8, v10, v12;

    v1 = a5;
    __chkstk();
    if (v1 == (uint32_t)a4) {
        v2 = *(uint8_t *)a3;
        if ((uint8_t)(v2 - 106) <= 1) {
            v3 = a3 + 1;
            if (v2 != 107) {
                v4 = a4 - 2;
            } else {
                v5 = a4 - 3;
                if (v5 < 1) {
                    v6 = 0;
                } else {
                    v6 = 0;
                    for (;;) {
                        v7 = *(uint8_t *)v3;
                        v3 = v3 + 1;
                        if (v7 == 186) break;
                        if (v7 == 187) goto continue_1412c2884;
                        sub_1411f1920();
                        v8 = 78;
                        v9 = (void *)"RSA_padding_check_X931";
                        sub_1411f1a40("crypto\\rsa\\rsa_x931.c", v8, v9);
                        v10 = 138;
                        sub_1411f1b40(4, v10, 0) /* likely */;
                        return 0xffffffff;
                    continue_1412c2884:
                        v11 = v6 + 1;
                        if (v11 >= v5) {
                            v6 = v11;
                            break;
                        }
                        v6 = v11;
                    }
                }
                if (v6 == 0) {
                    sub_1411f1920();
                    v12 = 86;
                    v13 = (void *)"RSA_padding_check_X931";
                    sub_1411f1a40("crypto\\rsa\\rsa_x931.c", v12, v13);
                    v10 = 138;
                    sub_1411f1b40(4, v10, 0) /* likely */;
                    return 0xffffffff;
                }
                v4 = v5 - v6;
            }
            if (*(uint8_t *)(v3 + (int32_t)v4) == 204) {
                memcpy(a1, v3, v4) /* likely */;
                return v4;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_x931.c", 95, "RSA_padding_check_X931");
            v10 = 139;
            sub_1411f1b40(4, v10, 0) /* likely */;
            return 0xffffffff;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_x931.c", 67, "RSA_padding_check_X931");
    sub_1411f1b40(4, 137, 0) /* likely */;
    return 0xffffffff;
}
