/* sub_141245d30 @ 0x141245d30
 * source (likely, from 1 reporter call): crypto\x509\x509name.c:306
 * contains code of (likely; no name: none is this function's alone): X509_NAME_ENTRY_set_object (crypto\x509\x509name.c:306)
 * 385 bytes, 30 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245d43 __chkstk
 *   0x141245d64 sub_1411ff190
 *   0x141245d86 sub_141236b60
 *   0x141245d8e OBJ_dup
 *   0x141245dca sub_1411f2410
 *   0x141245de0 sub_14129ac30
 *   0x141245e14 sub_141242fc0
 *   0x141245e2e sub_14129a810
 *   0x141245e57 sub_1411f1920
 *   0x141245e6f sub_1411f1a40
 *   0x141245e80 sub_1411f1b40
 *   0x141245e92 sub_1411ff170
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89ad8 "crypto\\x509\\x509name.c"
 *   0x141f89b10 "X509_NAME_ENTRY_set_object"
 * interface:
 *   signature: i64@rax sub_141245d30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141245d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_141245d30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245d30_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141245d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245d30_33) == 8, "");

// 0x141245d30 sub_141245d30 (385 bytes)
// likely: the result (heuristic)
uint64_t sub_141245d30(void *a1, struct s_1412376e0_0 *a2, int32_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    bool v2;
    struct s_141245d30_32 *v3;
    struct s_1411f2410_0 *v4;
    uint64_t v5, v6;
    uint32_t v7;

    v1 = a5;
    __chkstk();
    v2 = a1 == NULL;
    if (!v2) {
        v3 = *(ptr_u *)a1;
        if (v3 != NULL) goto L_b3;
    }
    v3 = (struct s_141245d30_32 *)sub_1411ff190();
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
L_b3:
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509name.c", 306, "X509_NAME_ENTRY_set_object");
        sub_1411f1b40(11, 0xc0102, 0) /* likely */;
    } else {
        sub_141236b60(v3->f0x0_64);
        v4 = (struct s_1411f2410_0 *)OBJ_dup(a2);
        v3->f0x0_64 = (uint64_t)v4;
        if (v4 != NULL) {
            if (a4 != NULL || v1 == 0) {
                if (a3 < 1 || !(((uint32_t)a3 >> 12) & 1)) {
                    if (v1 > -1) {
                        v5 = (uint32_t)v1;
                    } else {
                        v5 = 0xffffffffffffffff;
                        do {
                            v5 = v5 + 1;
                        } while (*(uint8_t *)(a4 + v5) != 0);
                    }
                    if ((uint32_t)sub_141242fc0(v3->f0x8_64, a4, (uint32_t)v5) == 0) goto L_b24;
                    if (a3 != -1) {
                        if (a3 != -2) {
                            *(uint32_u *)(v3->f0x8_64 + 4) = a3;
                        } else {
                            v6 = sub_14129a810(a4, (uint32_t)v5);
                            *(uint32_u *)(v3->f0x8_64 + 4) = v6;
                        }
                    }
                } else {
                    v7 = (uint32_t)sub_1411f2410(v4);
                    if (sub_14129ac30((void *)v3 + 8, a4, (uint32_t)v1, (uint32_t)a3, v7) == 0) goto L_b24;
                }
                if (!v2 && *(uint64_u *)a1 == 0) {
                    *(ptr_u *)a1 = v3;
                }
                return (uint64_t)v3;
            }
        }
    }
L_b24:
    if (v2 || (uint64_t)v3 != *(uint64_u *)a1) {
        sub_1411ff170(v3);
    }
    return 0;
}
