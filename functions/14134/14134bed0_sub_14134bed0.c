/* sub_14134bed0 @ 0x14134bed0
 * source (likely, from 3 reporter calls): crypto\pem\pvkfmt.c:767-784
 * contains code of (likely; no name: none is this function's alone): ossl_do_PVK_header (crypto\pem\pvkfmt.c:767-784, in 2 functions)
 * 426 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134bed5 __chkstk
 *   0x14134bef1 sub_1411f1920
 *   0x14134bf09 sub_1411f1a40
 *   0x14134bf19 sub_1411f1b40
 *   0x14134bf2a sub_1411f1920
 *   0x14134bf6a sub_1411f1920
 *   0x14134bf82 sub_1411f1a40
 *   0x14134bf92 sub_1411f1b40
 *   0x14134c039 sub_1411f1920
 *   0x14134c051 sub_1411f1a40
 *   0x14134c061 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe358 "ossl_do_PVK_header"
 * interface:
 *   signature: i32@rax sub_14134bed0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134bed0 sub_14134bed0 (426 bytes)
// likely: the result (heuristic)
int32_t sub_14134bed0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint32_t v5, v6, v7;

    v1 = (void *)a5;
    __chkstk();
    v2 = *(ptr_u *)a1;
    if (a3 == 0) {
        if (a2 > 23) {
            if ((((uint32_t)*(uint8_t *)(v2 + 3) << 24) | (*(uint8_t *)v2 | ((uint32_t)*(uint8_t *)(v2 + 1) << 8) | ((uint32_t)*(uint8_t *)(v2 + 2) << 16))) == 0xb0b5f11e) {
                v2 = v2 + 4;
                goto L_b9;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", 767, "ossl_do_PVK_header");
            sub_1411f1b40(9, 116, 0) /* likely */;
            return 0;
        }
        sub_1411f1920();
        v3 = 762;
        v4 = (void *)"ossl_do_PVK_header";
    } else {
        if (a2 > 19) goto L_b9;
        sub_1411f1920();
        v3 = 757;
        v4 = (void *)"ossl_do_PVK_header";
    }
    sub_1411f1a40("crypto\\pem\\pvkfmt.c", v3, v4);
    sub_1411f1b40(9, 125, 0) /* likely */;
    return 0;
L_b9:
    v5 = ((uint32_t)*(uint8_t *)(v2 + 11) << 24) | (*(uint8_t *)(v2 + 8) | ((uint32_t)*(uint8_t *)(v2 + 9) << 8) | ((uint32_t)*(uint8_t *)(v2 + 10) << 16));
    *(uint32_u *)a4 = ((uint32_t)*(uint8_t *)(v2 + 15) << 24) | (*(uint8_t *)(v2 + 12) | ((uint32_t)*(uint8_t *)(v2 + 13) << 8) | ((uint32_t)*(uint8_t *)(v2 + 14) << 16));
    v6 = ((uint32_t)*(uint8_t *)(v2 + 19) << 24) | (*(uint8_t *)(v2 + 16) | ((uint32_t)*(uint8_t *)(v2 + 17) << 8) | ((uint32_t)*(uint8_t *)(v2 + 18) << 16));
    *(uint32_u *)v1 = v6;
    if (v6 > 0x19000) {
        return 0;
    }
    v7 = *(uint32_u *)a4;
    if (v7 > 0x2800) {
        return 0;
    }
    if (v5 == 0 || v7 != 0) {
        *(ptr_u *)a1 = v2 + 20;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 784, "ossl_do_PVK_header");
    sub_1411f1b40(9, 121, 0) /* likely */;
    return 0;
}
