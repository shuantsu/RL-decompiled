/* ossl_do_blob_header @ 0x14134c080
 * name: ossl_do_blob_header (string, likely)
 * source (likely, from 7 reporter calls): crypto\pem\pvkfmt.c:191-242
 * name from strings (likely, unique): "ossl_do_blob_header" in crypto\pem\pvkfmt.c:191-242
 * 659 bytes, 35 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c08b __chkstk
 *   0x14134c0bc sub_1411f1920
 *   0x14134c0d4 sub_1411f1a40
 *   0x14134c0e5 sub_1411f1b40
 *   0x14134c106 sub_1411f1920
 *   0x14134c11e sub_1411f1a40
 *   0x14134c139 sub_1411f1920
 *   0x14134c151 sub_1411f1a40
 *   0x14134c1c9 sub_1411f1920
 *   0x14134c1e1 sub_1411f1a40
 *   0x14134c1f0 sub_1411f1b40
 *   0x14134c20b sub_1411f1920
 *   0x14134c226 sub_1411f1920
 *   0x14134c259 sub_1411f1920
 *   0x14134c271 sub_1411f1a40
 *   0x14134c280 sub_1411f1b40
 *   0x14134c29f sub_1411f1920
 *   0x14134c2b7 sub_1411f1a40
 *   0x14134c2ec sub_1411f1920
 *   0x14134c304 sub_1411f1a40
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe2b8 "ossl_do_blob_header"
 * interface:
 *   signature: i32@rax ossl_do_blob_header(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134c080 ossl_do_blob_header (659 bytes)
// likely: the result (heuristic)
int32_t ossl_do_blob_header(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v9, *v14;
    uint8_t v4;
    uint64_t v5, v6, v8, v12, v13;
    uint32_t v7, v10, v15;
    bool v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = *(ptr_u *)a1;
    if (a2 < 16) {
        return 0;
    }
    v4 = *(uint8_t *)v3;
    if (v4 == 6) {
        if (*(uint32_u *)v2 == 0) {
            sub_1411f1920();
            v5 = 171;
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", v5, "ossl_do_blob_header");
            v6 = 119;
            sub_1411f1b40(9, v6, 0) /* likely */;
            return 0;
        }
        v7 = 1;
    } else {
        if (v4 != 7) {
            return 0;
        }
        if (*(uint32_u *)v2 == (uint32_t)v4 - 6) {
            sub_1411f1920();
            v8 = 179;
            v9 = (void *)"ossl_do_blob_header";
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", v8, v9);
            v6 = 120;
            sub_1411f1b40(9, v6, 0) /* likely */;
            return 0;
        }
        v7 = 0;
    }
    *(uint32_u *)v2 = v7;
    if (*(uint8_t *)(v3 + 1) != 2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 191, "ossl_do_blob_header");
        v6 = 117;
        sub_1411f1b40(9, v6, 0) /* likely */;
        return 0;
    }
    *(uint32_u *)a3 = ((uint32_t)*(uint8_t *)(v3 + 11) << 24) | (*(uint8_t *)(v3 + 8) | ((uint32_t)*(uint8_t *)(v3 + 9) << 8) | ((uint32_t)*(uint8_t *)(v3 + 10) << 16));
    *(uint32_u *)a4 = ((uint32_t)*(uint8_t *)(v3 + 15) << 24) | (*(uint8_t *)(v3 + 12) | ((uint32_t)*(uint8_t *)(v3 + 13) << 8) | ((uint32_t)*(uint8_t *)(v3 + 14) << 16));
    v10 = *(uint32_u *)a3;
    v11 = v10 == 0x31415352;
    if (v11 || v10 == 0x31535344) {
        if (*(uint32_u *)v2 == 0) {
            sub_1411f1920();
            v12 = 204;
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", v12, "ossl_do_blob_header");
            v6 = 119;
            sub_1411f1b40(9, v6, 0) /* likely */;
            return 0;
        }
    } else {
        if (v10 != 0x32415352 && v10 != 0x32535344) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", 218, "ossl_do_blob_header");
            sub_1411f1b40(9, 116, 0) /* likely */;
            return 0xffffffff;
        }
        if (*(uint32_u *)v2 == 1) {
            sub_1411f1920();
            v13 = 212;
            v14 = (void *)"ossl_do_blob_header";
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", v13, v14);
            v6 = 120;
            sub_1411f1b40(9, v6, 0) /* likely */;
            return 0;
        }
    }
    if (!v11) {
        if (v10 != 0x31535344) {
            if (v10 == 0x32415352) goto L_14134c2e7;
            if (v10 != 0x32535344) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 242, "ossl_do_blob_header");
                sub_1411f1b40(9, 116, 0) /* likely */;
                return 0xffffffff;
            }
        }
        if (*(uint32_u *)v1 != 0) {
            v15 = 1;
            goto L_b32;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 227, "ossl_do_blob_header");
        v6 = 131;
        sub_1411f1b40(9, v6, 0) /* likely */;
        return 0;
    }
L_14134c2e7:
    if (*(uint32_u *)v1 == 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 235, "ossl_do_blob_header");
        v6 = 132;
        sub_1411f1b40(9, v6, 0) /* likely */;
        return 0;
    }
    v15 = 0;
L_b32:
    *(uint32_u *)v1 = v15;
    *(ptr_u *)a1 = v3 + 16;
    return 1;
}
