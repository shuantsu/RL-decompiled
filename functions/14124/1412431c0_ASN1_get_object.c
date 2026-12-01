/* ASN1_get_object @ 0x1412431c0
 * name: ASN1_get_object (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\asn1_lib.c:56-105
 * name from strings (likely, unique): "ASN1_get_object" in crypto\asn1\asn1_lib.c:56-105
 * 528 bytes, 35 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412431d4 __chkstk
 *   0x1412431f4 sub_1411f1920
 *   0x14124320c sub_1411f1a40
 *   0x14124321d sub_1411f1b40
 *   0x14124332c sub_1411f1920
 *   0x141243344 sub_1411f1a40
 *   0x141243353 sub_1411f1b40
 *   0x141243395 sub_1411f1920
 *   0x1412433ad sub_1411f1a40
 *   0x1412433be sub_1411f1b40
 * structure: 20 ifs, 0 switches, 3 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893a0 "ASN1_get_object"
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 * interface:
 *   signature: i32@rax ASN1_get_object(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412431c0 ASN1_get_object (528 bytes)
// likely: the result (heuristic)
int32_t ASN1_get_object(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v15, v21, v23, v24, v26;
    void *v2, *v7, *v19, *v27;
    uint64_t v3;
    uint32_t v4, v5, v6, v9, v12, v14, v16, v20, v22, v25, v28, v29;
    bool v8;
    int8_t v10, v17, v18;
    uint8_t v11, v13;

    v1 = a5;
    __chkstk();
    v2 = *(ptr_u *)a1;
    if (v1 > 0) {
        v3 = (uint32_t)(v1 - 1);
        v4 = *(uint8_t *)v2;
        v5 = v4 & 0x20;
        v6 = v4 & 0x1f;
        v7 = v2 + 1;
        if (v6 != 31) {
            v8 = v1 == 1;
            v9 = v6;
        } else {
            if (v1 == 1) goto L_b25;
            v10 = *(uint8_t *)v7;
            if (v10 > -1) {
                v11 = v10;
                v12 = 0;
            } else {
                v13 = v10;
                v14 = 0;
                for (;;) {
                    v7 = v7 + 1;
                    v15 = ((uint32_t)v13 & 0x7f) | (v14 << 7);
                    v16 = (uint32_t)v3 - 1;
                    if ((uint32_t)v3 == 1 || v15 > 16777215) goto L_b25;
                    v17 = *(uint8_t *)v7;
                    if (v17 < 0) {
                        v13 = v17;
                        v14 = v15;
                        v3 = v16;
                    } else {
                        v11 = v17;
                        v12 = v15;
                        v3 = v16;
                        break;
                    }
                }
            }
            v8 = (uint32_t)v3 == 1;
            v9 = ((uint32_t)v11 & 0x7f) | (v12 << 7);
            v3 = (uint32_t)v3 - 1;
            v7 = v7 + 1;
        }
        if (!v8) {
            *(uint32_u *)a3 = v9;
            *(uint32_u *)a4 = v4 & 0xc0;
            if ((int32_t)v3 >= 1) {
                v18 = *(uint8_t *)v7;
                v19 = v7 + 1;
                if (v18 != -128) {
                    v20 = (uint32_t)(uint8_t)v18 & 0x7f;
                    if (v18 > -1) {
                        v21 = v20;
                        v22 = 0;
                    } else {
                        if ((int32_t)(v3 - 1) < (int32_t)(v20 + 1)) goto L_b25;
                        if (v20 == 0) {
                            v23 = v20;
                        } else {
                            v23 = v20;
                            while (*(uint8_t *)v19 == 0) {
                                v19 = v19 + 1;
                                v24 = v23 - 1;
                                if (v24 <= 0) {
                                    v23 = v24;
                                    break;
                                }
                                v23 = v24;
                            }
                        }
                        if (v23 > 4) goto L_b25;
                        if (v23 < 1) {
                            v21 = 0;
                            v22 = 0;
                        } else {
                            v25 = 0;
                            do {
                                v26 = v23 - 1;
                                v27 = v19 + 1;
                                v28 = (v25 << 8) | *(uint8_t *)v19;
                                v19 = v27;
                                v23 = v26;
                                v25 = v28;
                            } while (v23 > 0);
                            if (v28 >= 0x80000000) goto L_b25;
                            v21 = v28;
                            v22 = 0;
                            v19 = v27;
                        }
                    }
                } else {
                    v21 = 0;
                    v22 = 1;
                }
                *(uint32_u *)a2 = v21;
                if (v22 == 0 || v5 != 0) {
                    if (v21 <= (int64_t)(v1 - (uint64_t)v19 + *(uint64_u *)a1)) {
                        v29 = v5;
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 95, "ASN1_get_object");
                        sub_1411f1b40(13, 155, 0) /* likely */;
                        v29 = v5 | 0x80;
                    }
                    *(ptr_u *)a1 = v19;
                    return v22 | v29;
                }
            }
        }
    L_b25:
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 105, "ASN1_get_object");
        sub_1411f1b40(13, 123, 0) /* likely */;
        return 128;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 56, "ASN1_get_object");
    sub_1411f1b40(13, 224, 0) /* likely */;
    return 128;
}
