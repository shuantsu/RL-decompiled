/* asn1_find_end @ 0x141220ac0
 * name: asn1_find_end (string, likely)
 * source (likely, from 4 reporter calls): crypto\asn1\tasn_dec.c:1002-1017
 * name from strings (likely, unique-among): "asn1_find_end" in crypto\asn1\tasn_dec.c:1002-1017
 * also contains code of (likely, inlined): asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 442 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141220ac9 __chkstk
 *   0x141220b5c ASN1_get_object
 *   0x141220bca sub_1411f1920
 *   0x141220be2 sub_1411f1a40
 *   0x141220c04 sub_1411f1920
 *   0x141220c19 sub_1411f1a40
 *   0x141220c27 sub_1411f1b40
 *   0x141220c2c sub_1411f1920
 *   0x141220c38 sub_1411f1920
 *   0x141220c50 sub_1411f1a40
 *   0x141220c61 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84de8 "asn1_find_end"
 *   0x141f84e18 "asn1_check_tlen"
 * interface:
 *   signature: i32@rax asn1_find_end(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141220ac0 asn1_find_end (442 bytes)
// likely: the result (heuristic)
int32_t asn1_find_end(void *a1, int32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v7, v11, v14;
    uint32_t v3, v4, v5, v10, v12;
    int8_t v6;
    bool v8;
    int32_t v9, v13;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = a2;
    if (a3 == 0) {
        *(ptr_u *)a1 = v1 + v2;
        return 1;
    }
    if (a2 >= 1) {
        v3 = 1;
        for (;;) {
            if ((int32_t)v2 < 2 || *(uint8_t *)v1 != 0 || *(uint8_t *)(v1 + 1) != 0) {
                local_28 = (uint64_t)v1;
                if ((int32_t)v2 < 1) {
                    v4 = 1148;
                    v5 = 224;
                } else {
                    v6 = (uint8_t)ASN1_get_object(&local_28, &shadow_2, shadow_3, shadow_0, (uint32_t)v2);
                    if (v6 >= 0) {
                        v7 = local_28;
                        v8 = (v6 & 1) == 0;
                        if (v8) {
                            v9 = shadow_2;
                        } else {
                            v10 = (uint32_t)(uint64_t)v1 - (uint32_t)v7 + (uint32_t)v2;
                            shadow_2 = v10;
                            v9 = v10;
                        }
                        if (v8) {
                            v7 = v9 + v7;
                        } else {
                            if (v3 == -1) {
                                sub_1411f1920();
                                v11 = 1007;
                                break;
                            }
                            v3 = v3 + 1;
                        }
                        v12 = (uint32_t)(uint64_t)v1 - (uint32_t)v7;
                        v1 = (void *)v7;
                        goto continue_b19;
                    }
                    v4 = 1178;
                    v5 = 102;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v4, "asn1_check_tlen");
                sub_1411f1b40(13, v5, 0) /* likely */;
                sub_1411f1920();
                v11 = 1002;
                break;
            }
            v1 = v1 + 2;
            if (v3 != 1) {
                v12 = 0xfffffffe;
                v3 = v3 - 1;
                goto continue_b19;
            }
            *(ptr_u *)a1 = v1;
            return 1;
        continue_b19:
            v13 = (uint32_t)v2 + v12;
            if (v13 <= 0) {
                if (v3 != 0) goto L_b27;
                *(ptr_u *)a1 = v1;
                return 1;
            }
            v2 = (uint32_t)v13;
        }
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v11, "asn1_find_end");
        v14 = 0x8010a;
        sub_1411f1b40(13, v14, 0) /* likely */;
        return 0;
    }
L_b27:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 1017, "asn1_find_end");
    v14 = 137;
    sub_1411f1b40(13, v14, 0) /* likely */;
    return 0;
}
