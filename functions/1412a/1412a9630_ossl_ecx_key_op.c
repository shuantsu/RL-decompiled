/* ossl_ecx_key_op @ 0x1412a9630
 * name: ossl_ecx_key_op (string, likely)
 * source (likely, from 6 reporter calls): crypto\ec\ecx_backend.c:170-219
 * name from strings (likely, unique): "ossl_ecx_key_op" in crypto\ec\ecx_backend.c:170-219
 * 786 bytes, 49 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9644 __chkstk
 *   0x1412a9677 sub_141237b60
 *   0x1412a9683 sub_1411f1920
 *   0x1412a969b sub_1411f1a40
 *   0x1412a96a9 sub_1411f1b40
 *   0x1412a96b8 sub_1411f2410
 *   0x1412a96f0 sub_1411f1920
 *   0x1412a9708 sub_1411f1a40
 *   0x1412a9717 sub_1411f1b40
 *   0x1412a972d sub_1411f1920
 *   0x1412a9745 sub_1411f1a40
 *   0x1412a9754 sub_1411f1b40
 *   0x1412a97a7 sub_141239f10
 *   0x1412a97b4 sub_1411f1920
 *   0x1412a97cc sub_1411f1a40
 *   0x1412a97dc sub_1411f1b40
 *   0x1412a97f5 memcpy (import)
 *   0x1412a9819 sub_141239e60
 *   0x1412a9826 sub_1411f1920
 *   0x1412a983e sub_1411f1a40
 *   0x1412a988f sub_1412044e0
 *   0x1412a98f0 memcpy (import)
 *   0x1412a98f8 ossl_ecx_public_from_private
 *   0x1412a9905 sub_1411f1920
 *   0x1412a991d sub_1411f1a40
 *   0x1412a992e sub_1411f1b40
 *   0x1412a9936 sub_141239e90
 * structure: 21 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbac78 "crypto\\ec\\ecx_backend.c"
 *   0x141fbaca8 "ossl_ecx_key_op"
 * interface:
 *   signature: i64@rax ossl_ecx_key_op(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141237b60_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412a9630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9630_0) == 8, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141239e60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a9630 ossl_ecx_key_op (786 bytes)
// likely: the result (heuristic)
void *ossl_ecx_key_op(struct s_1412a9630_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v8, v9, v12;
    bool v4;
    struct s_141239e60_0 *v6;
    void *v7, *v10, *v11;
    uint32_t local_28;

    __chkstk();
    v1 = a4;
    if (a5 != 2) {
        if (a1 != NULL) {
            sub_141237b60(0, &local_28, 0, a1);
            if (local_28 != -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_backend.c", 170, "ossl_ecx_key_op");
                sub_1411f1b40(16, 102, 0) /* likely */;
                return NULL;
            }
            v2 = sub_1411f2410(a1->f0x0_64);
            if (a4 != 0) {
                if (a4 != (uint32_t)v2) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecx_backend.c", 176, "ossl_ecx_key_op");
                    sub_1411f1b40(16, 102, 0) /* likely */;
                    return NULL;
                }
            } else {
                v1 = v2;
            }
        }
        if (a2 != NULL) {
            if (v1 != 0) {
                if (v1 == 1034 || v1 == 1087) {
                    v3 = 32;
                } else {
                    v3 = (uint32_t)(v1 != 1035) + 56;
                }
                if ((uint32_t)a3 == v3) goto L_b16;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_backend.c", 182, "ossl_ecx_key_op");
        sub_1411f1b40(16, 102, 0) /* likely */;
        return NULL;
    }
L_b16:
    v4 = v1 == 1034;
    if (v4 || v1 == 1087) {
        v5 = v4 ? (uint32_t)0 : 2;
    } else {
        v5 = v1 == 1035 ? (uint32_t)1 : 3;
    }
    v6 = (struct s_141239e60_0 *)sub_141239f10(a6, v5, 1, a7);
    if (v6 != NULL) {
        if (a5 != 0) {
            v7 = (void *)sub_141239e60(v6);
            if (v7 != NULL) {
                if (a5 != 2) {
                    if (v4 || v1 == 1087) {
                        v8 = 32;
                    } else {
                        v8 = (uint64_t)(v1 != 1035) + 56;
                    }
                    memcpy(v7, a2, v8) /* likely */;
                } else if (v1 != 0) {
                    if (v4 || v1 == 1087) {
                        v9 = 32;
                    } else {
                        v9 = (uint64_t)(v1 != 1035) + 56;
                    }
                    if ((int32_t)sub_1412044e0(a6, v7, v9, 0) /* likely */ < 1) {
                        sub_141239e90(v6);
                        return NULL;
                    }
                    if (v1 != 1034) {
                        if (v1 == 1035) {
                            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfc;
                            v10 = v7 + 55;
                            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
                        }
                    } else {
                        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf8;
                        v11 = v7 + 31;
                        *(uint8_t *)v11 = *(uint8_t *)v11 & 0x3f;
                        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x40;
                    }
                }
                if ((uint32_t)ossl_ecx_public_from_private(v6) != 0) {
                    return (void *)v6;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_backend.c", 219, "ossl_ecx_key_op");
                v12 = 166;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_backend.c", 199, "ossl_ecx_key_op");
                v12 = 0xc0100;
            }
            sub_1411f1b40(16, v12, 0) /* likely */;
            sub_141239e90(v6);
            return NULL;
        }
        memcpy((void *)v6 + 20, a2, (int64_t)a3) /* likely */;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_backend.c", 189, "ossl_ecx_key_op");
        sub_1411f1b40((uint32_t)((uint64_t)v6 + 16), 0xc0100, 0) /* likely */;
        v6 = NULL;
    }
    return (void *)v6;
}
