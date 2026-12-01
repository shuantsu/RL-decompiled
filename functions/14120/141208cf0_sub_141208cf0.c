/* sub_141208cf0 @ 0x141208cf0
 * source (likely, from 3 reporter calls): crypto\bio\bio_print.c:850-863
 * 338 bytes, 24 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141208d06 __chkstk
 *   0x141208d73 sub_1411e16d0
 *   0x141208d80 sub_1411f1920
 *   0x141208d98 sub_1411f1a40
 *   0x141208da9 sub_1411f1b40
 *   0x141208dd9 memcpy (import)
 *   0x141208df7 sub_1411e1760
 *   0x141208e01 sub_1411f1920
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82f50 "crypto\\bio\\bio_print.c"
 *   0x141f82f68 "doapr_outch"
 * interface:
 *   signature: i32@rax sub_141208cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141208cf0 sub_141208cf0 (338 bytes)
// likely: the result (heuristic)
int32_t sub_141208cf0(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a5;
    __chkstk();
    if (*(uint64_u *)a1 == 0 && a2 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)a4;
    if (v2 > v3) {
        return 0;
    }
    if (a2 != NULL && v2 == v3) {
        if (v3 > 0x7ffffbff) {
            return 0;
        }
        v4 = v3 + 1024;
        *(uint64_u *)a4 = v4;
        v5 = *(uint64_u *)a2;
        if (v5 != 0) {
            v6 = sub_1411e1760(v5, v4, "crypto\\bio\\bio_print.c", 863) /* likely */;
            if (v6 != 0) {
                *(uint64_u *)a2 = v6;
                goto L_b19;
            }
            sub_1411f1920() /* likely */;
            v7 = 865;
            v8 = (uint64_t)"doapr_outch";
        } else {
            v9 = sub_1411e16d0(v4);
            *(uint64_u *)a2 = v9;
            if (v9 != 0) {
                v10 = *(uint64_u *)a3;
                if (v10 != 0) {
                    v11 = *(uint64_u *)a1;
                    if (v11 == 0) {
                        return 0;
                    }
                    memcpy(v9, v11, v10) /* likely */;
                }
                *(uint64_u *)a1 = 0;
                goto L_b19;
            }
            sub_1411f1920() /* likely */;
            v7 = 851;
            v8 = (uint64_t)"doapr_outch";
        }
        sub_1411f1a40("crypto\\bio\\bio_print.c", v7, v8) /* likely */;
        sub_1411f1b40(32, 0xc0100, 0) /* likely */;
        return 0;
    }
L_b19:
    v12 = *(uint64_u *)a3;
    if (v12 < *(uint64_u *)a4) {
        v13 = *(uint64_u *)a1;
        if (v13 == 0) {
            v13 = *(uint64_u *)a2;
        }
        *(uint8_t *)(v12 + v13) = v1;
        *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
    }
    return 1;
}
