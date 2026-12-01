/* RSA_padding_check_PKCS1_type_2 @ 0x1412c2bf0
 * name: RSA_padding_check_PKCS1_type_2 (string, likely)
 * source (likely, from 5 reporter calls): crypto\rsa\rsa_pk1.c:186-269
 * name from strings (likely, unique): "RSA_padding_check_PKCS1_type_2" in crypto\rsa\rsa_pk1.c:186-269
 * 951 bytes, 26 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c2c07 __chkstk
 *   0x1412c2c6c sub_1411e16d0
 *   0x1412c2c79 sub_1411f1920
 *   0x1412c2c91 sub_1411f1a40
 *   0x1412c2ca1 sub_1411f1b40
 *   0x1412c2f0d sub_1411e1820
 *   0x1412c2f12 sub_1411f1920
 *   0x1412c2f2a sub_1411f1a40
 *   0x1412c2f3b sub_1411f1b40
 *   0x1412c2f45 sub_1411e9300
 *   0x1412c2f66 sub_1411f1920
 *   0x1412c2f7e sub_1411f1a40
 *   0x1412c2f8f sub_1411f1b40
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3d58 "crypto\\rsa\\rsa_pk1.c"
 *   0x141fc3db8 "RSA_padding_check_PKCS1_type_2"
 * interface:
 *   signature: i32@rax RSA_padding_check_PKCS1_type_2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2bf0 RSA_padding_check_PKCS1_type_2 (951 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t RSA_padding_check_PKCS1_type_2(void *a1, int32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v13, v16, v18, v22, v23, v25, v31;
    uint64_t v2, v3, v6, v10, v29, v34;
    void *v4, *v5, *v11, *v28, *v30, *v33, *v35;
    uint32_t v7, v8, v9, v12, v14, v15, v17, v19, v20, v21, v24, v27, v32, v38, v39, v40;
    uint8_t v26, v36, v37;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a5;
    __chkstk();
    v2 = a4;
    if (a2 < 1 || a4 < 1) {
        return 0xffffffff;
    }
    if (a4 <= v1 && v1 >= 11) {
        local_40 = v1;
        v3 = sub_1411e16d0((int64_t)v1);
        if (v3 != 0) {
            v4 = (void *)(v3 + v1);
            if (v1 >= 1) {
                v5 = a3 + v2;
                v6 = (uint32_t)v1;
                do {
                    v4 = v4 - 1;
                    v7 = (((uint32_t)(v2 - 1) >> 31) & (~(uint32_t)v2 >> 31)) - 1;
                    v8 = v7 & 1;
                    v5 = v5 - v8;
                    *(uint8_t *)v4 = *(uint8_t *)v5 & (uint8_t)v7;
                    v2 = (uint32_t)v2 - v8;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            v9 = -((((uint32_t)*(uint8_t *)(v4 + 1) ^ 2) - 1) >> 31) & -(((uint32_t)*(uint8_t *)v4 - 1) >> 31);
            if (v1 < 3) {
                v10 = 0;
            } else {
                v11 = v4 + 2;
                v12 = 0;
                v13 = 2;
                v10 = 0;
                do {
                    v14 = -(((uint32_t)*(uint8_t *)v11 - 1) >> 31);
                    v15 = ~v12 & v14;
                    v16 = v13 + 1;
                    v10 = ((uint32_t)v10 & ~v15) | (v15 & v13);
                    v11 = v11 + 1;
                    v12 = v12 | v14;
                    v13 = v16;
                } while (v13 < v1);
            }
            v17 = v1 - (uint32_t)v10 - 1;
            v18 = v1 - 11;
            v19 = v9 & (((((((a2 - v17) ^ v17) | (v17 ^ a2)) ^ a2) >> 31) - 1) & (((((uint32_t)(v10 - 10) | (uint32_t)v10) ^ (uint32_t)v10) >> 31) - 1));
            v20 = (uint32_t)((((v18 - a2) ^ a2) | (v18 ^ a2)) ^ v18) >> 31;
            v21 = v20 - 1;
            local_44 = v21;
            v22 = (v21 & a2) | (-v20 & v18);
            local_48 = v22;
            if (v18 >= 2) {
                v23 = 1;
                do {
                    v24 = (v1 - v17 - 11) & v23;
                    v25 = v1 - v23;
                    if (v25 < 12) goto continue_b18;
                    v26 = (((v24 - 1) >> 31) & (~v24 >> 31)) - 1;
                    v27 = ~(uint32_t)v26;
                    v28 = v4 + 11;
                    v29 = (int64_t)v25 - 11;
                    do {
                        v30 = v28 + 1;
                        local_44 = v27;
                        *(uint8_t *)v28 = ((uint8_t)v27 & *(uint8_t *)v28) | (*(uint8_t *)(v30 + v23 - 1) & v26);
                        v28 = v30;
                        v29 = v29 - 1;
                    } while (v29 != 0);
                continue_b18:
                    v31 = v23 << 1;
                    v23 = v31;
                } while (v23 < v18);
            }
            if (v22 >= 1) {
                v32 = 0;
                v33 = a1;
                v34 = v22;
                do {
                    v35 = v33 + 1;
                    v36 = v17 >> 31;
                    v37 = v32 >> 31;
                    v38 = (uint8_t)-((((uint8_t)((v32 - v17) >> 31) ^ v36) | (v36 ^ v37)) ^ v37) & (uint32_t)(uint8_t)v19;
                    v39 = ~v38;
                    local_44 = v39;
                    *(uint8_t *)v33 = ((uint8_t)v39 & *(uint8_t *)v33) | (*(uint8_t *)(v4 - (uint64_t)a1 + (uint64_t)v35 + 10) & (uint8_t)v38);
                    v32 = v32 + 1;
                    v33 = v35;
                    v34 = v34 - 1;
                } while (v34 != 0);
            }
            sub_1411e1820(v4, (int64_t)v1, "crypto\\rsa\\rsa_pk1.c", 262) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 269, "RSA_padding_check_PKCS1_type_2");
            sub_1411f1b40(4, 159, 0) /* likely */;
            sub_1411e9300(v19 & 1);
            v40 = ~v19 | (v19 & v17);
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 192, "RSA_padding_check_PKCS1_type_2");
            sub_1411f1b40((uint32_t)(v3 + 4), 0xc0100, 0) /* likely */;
            v40 = v3 - 1;
        }
        return v40;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 186, "RSA_padding_check_PKCS1_type_2");
    sub_1411f1b40(4, 159, 0) /* likely */;
    return 0xffffffff;
}
