/* c2i_ibuf @ 0x141243d80
 * name: c2i_ibuf (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\a_int.c:160-193
 * name from strings (likely, unique): "c2i_ibuf" in crypto\asn1\a_int.c:160-193
 * 521 bytes, 28 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243d85 __chkstk
 *   0x141243d95 sub_1411f1920
 *   0x141243dad sub_1411f1a40
 *   0x141243dbe sub_1411f1b40
 *   0x141243ef0 sub_1411f1920
 *   0x141243f08 sub_1411f1a40
 *   0x141243f19 sub_1411f1b40
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893f0 "c2i_ibuf"
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 * interface:
 *   signature: i64@rax c2i_ibuf(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141243d80 c2i_ibuf (521 bytes)
// likely: the result (heuristic)
uint64_t c2i_ibuf(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8, v16, v19, v22, v24;
    uint8_t v2, v3, v4;
    uint64_t v5, v6, v7, v9, v15, v17, v18, v21, v23;
    uint128_t v10, v11, v13, v14;
    void *v12, *v20;

    __chkstk();
    if (a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 160, "c2i_ibuf");
        sub_1411f1b40(13, 222, 0) /* likely */;
        return 0;
    }
    v1 = (uint32_t)*(uint8_t *)a3 & 0x80;
    if (a2 != NULL) {
        *(uint32_u *)a2 = v1;
    }
    if (a4 == 1) {
        if (a1 != NULL) {
            v2 = *(uint8_t *)a3;
            if (v1 == 0) {
                v3 = v2;
            } else {
                v3 = -v2;
            }
            *(uint8_t *)a1 = v3;
        }
        return 1;
    }
    v4 = *(uint8_t *)a3;
    if (v4 != 0) {
        if (v4 != 255) {
            v5 = 0;
            v6 = 0;
            goto L_b23;
        }
        v7 = a4 - 1;
        if (a4 < 2) {
            v8 = 0;
        } else {
            if (v7 < 8) {
                v9 = 1;
                v8 = 0;
            } else {
                v9 = 1;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = a3 + v9;
                    v10 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v12, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) | v10;
                    v9 = v9 + 8;
                    v11 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v12 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) | v11;
                } while (v9 < a4 - ((uint32_t)v7 & 7));
                v13 = v10 | v11;
                v14 = v13 | v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v8 = v14 | v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
            }
            while (v9 < a4) {
                v15 = v9 + 1;
                v8 = v8 | *(uint8_t *)(a3 + v9);
                v9 = v15;
            }
        }
        v5 = v8 != 0;
        if (v8 == 0) {
            v6 = v5;
            goto L_b23;
        }
        v16 = v5;
    } else {
        v5 = 1;
        v16 = 1;
    }
    if (v1 == ((uint32_t)*(uint8_t *)(a3 + 1) & 0x80)) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_int.c", 193, "c2i_ibuf");
        sub_1411f1b40(13, 221, 0) /* likely */;
        return 0;
    }
    v6 = v5;
    v5 = v16;
L_b23:
    v17 = (uint32_t)v5;
    v18 = a4 - v17;
    if (a1 != NULL) {
        v19 = (uint8_t)-(int32_t)(v1 != 0);
        if (a4 != v17) {
            v20 = a3 + v6 + v18;
            v21 = v18;
            v22 = v19 & 1;
            for (;;) {
                v20 = v20 - 1;
                v23 = v21 - 1;
                v24 = v22 + (*(uint8_t *)v20 ^ v19);
                *(uint8_t *)(a1 + v23) = v24;
                if (v21 != 1) {
                    v21 = v23;
                    v22 = v24 >> 8;
                } else {
                    break;
                }
            }
        }
    }
    return v18;
}
