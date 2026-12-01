/* ossl_rsa_padding_check_PKCS1_type_2_TLS @ 0x1412c3100
 * name: ossl_rsa_padding_check_PKCS1_type_2_TLS (string, likely)
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_pk1.c:312-322
 * name from strings (likely, unique): "ossl_rsa_padding_check_PKCS1_type_2_TLS" in crypto\rsa\rsa_pk1.c:312-322
 * 970 bytes, 21 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c3110 __chkstk
 *   0x1412c3155 sub_1412044e0
 *   0x1412c315e sub_1411f1920
 *   0x1412c3176 sub_1411f1a40
 *   0x1412c3475 sub_1411f1920
 *   0x1412c348d sub_1411f1a40
 *   0x1412c349e sub_1411f1b40
 *   0x1412c34b0 __security_check_cookie
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141fc3d58 "crypto\\rsa\\rsa_pk1.c"
 *   0x141fc3dd8 "ossl_rsa_padding_check_PKCS1_type_2_TLS"
 * interface:
 *   signature: i32@rax ossl_rsa_padding_check_PKCS1_type_2_TLS(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c3100 ossl_rsa_padding_check_PKCS1_type_2_TLS (970 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_padding_check_PKCS1_type_2_TLS(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v19, v20, v28, v29, v32, v42, v43, v44;
    uint32_t v4, v7, v35, v36, v37, v39, v40, v41;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v30, v31;
    uint16_t v33;
    void *v34;
    int32_t v38;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];

    __chkstk();
    v1 = a5;
    if (v1 >= 59) {
        if (a3 >= 48) {
            if ((int32_t)sub_1412044e0(a1, local_70, 48, 0) /* likely */ <= 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 322, "ossl_rsa_padding_check_PKCS1_type_2_TLS");
                v2 = 0xc0103;
                sub_1411f1b40(4, v2, 0) /* likely */;
                return 0xffffffff;
            }
            v3 = v1 - 49;
            v4 = -((((uint32_t)*(uint8_t *)(a4 + 1) ^ 2) - 1) >> 31) & -(((uint32_t)*(uint8_t *)a4 - 1) >> 31);
            v5 = v1 - 51;
            if (v3 < 3 || v5 < 8) {
                v6 = 2;
                v7 = v4;
            } else {
                v8 = 2;
                v9 = 2;
                v10 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                v11 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                do {
                    v6 = (uint32_t)v9 + 8;
                    v12 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(a4 + v8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    v13 = v_lshr32x4(~v12, 31);
                    v14 = v_lshr32x4(v_sub32x4(v12, u128(0x100000001, 0x100000001)), 31);
                    v15 = v_shuffle16x8(v14, v14, 0, 2, 1, 3, 4, 5, 6, 7);
                    v16 = v_shuffle16x8(v15, v15, 0, 1, 2, 3, 4, 6, 5, 7);
                    v17 = v_shuffle16x8(v13, v13, 0, 2, 1, 3, 4, 5, 6, 7);
                    v18 = v_shuffle16x8(v17, v17, 0, 1, 2, 3, 4, 6, 5, 7);
                    v19 = v_truncsatsu16to8x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3) & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
                    v20 = v_truncsatsu16to8x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3) & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
                    v21 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(a4 + (uint32_t)(v9 + 4)), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    v10 = ~v_shuffle16x8(v_shuffle8x16(v_sub8x16(0, (((uint128_t)v20 << 64) | v20) & (((uint128_t)v19 << 64) | v19)), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) & v10;
                    v22 = v_lshr32x4(~v21, 31);
                    v23 = v_lshr32x4(v_sub32x4(v21, u128(0x100000001, 0x100000001)), 31);
                    v24 = v_shuffle16x8(v23, v23, 0, 2, 1, 3, 4, 5, 6, 7);
                    v25 = v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 6, 5, 7);
                    v26 = v_shuffle16x8(v22, v22, 0, 2, 1, 3, 4, 5, 6, 7);
                    v27 = v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 6, 5, 7);
                    v28 = v_truncsatsu16to8x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3) & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
                    v29 = v_truncsatsu16to8x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3) & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
                    v11 = ~v_shuffle16x8(v_shuffle8x16(v_sub8x16(0, (((uint128_t)v29 << 64) | v29) & (((uint128_t)v28 << 64) | v28)), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) & v11;
                    v8 = v6;
                    v9 = v6;
                } while (v8 < v3 - ((uint32_t)v5 & 7));
                v30 = v11 & v10;
                v31 = v30 & v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v7 = v4 & ((uint32_t)v31 & (uint32_t)v_shuffle8x16(v31, v31, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
            }
            v32 = (uint32_t)v6;
            while (v32 < v3) {
                v6 = (uint32_t)v6 + 1;
                v7 = v7 & ~(uint32_t)(uint8_t)-(uint8_t)(((uint32_t)*(uint8_t *)(a4 + v32) - 1) >> 31);
                v32 = v6;
            }
            v33 = a6;
            v34 = a4 + v1;
            v35 = *(uint8_t *)(v34 - 47);
            v36 = *(uint8_t *)(v34 - 48);
            v37 = v7 & (uint8_t)-(uint8_t)(((uint32_t)*(uint8_t *)(v34 - 49) - 1) >> 31);
            v38 = a7;
            v39 = -((((uint8_t)v33 ^ v35) - 1) >> 31) & -((((uint8_t)(v33 >> 8) ^ v36) - 1) >> 31);
            if (v38 < 1) {
                v40 = v39;
            } else {
                v40 = v39 | (-((((uint8_t)v38 ^ v35) - 1) >> 31) & -((((uint8_t)((uint32_t)v38 >> 8) ^ v36) - 1) >> 31));
            }
            v41 = v40 & v37;
            v42 = (uint64_t)local_70;
            v43 = 48;
            for (;;) {
                local_78 = v41;
                v44 = v42 + 1;
                local_74 = ~v41;
                *(uint8_t *)(a2 - (uint64_t)local_70 + v44 - 1) = ((uint8_t)local_74 & *(uint8_t *)v42) | (*(uint8_t *)(a4 - (uint64_t)local_70 + v1 + v44 - 49) & (uint8_t)local_78);
                if (v43 != 1) {
                    v42 = v44;
                    v43 = v43 - 1;
                } else {
                    break;
                }
            }
            return v43 + 47;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 312, "ossl_rsa_padding_check_PKCS1_type_2_TLS");
    v2 = 159;
    sub_1411f1b40(4, v2, 0) /* likely */;
    return 0xffffffff;
}
