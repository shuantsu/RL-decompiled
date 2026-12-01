/* sub_1411f7790 @ 0x1411f7790
 * source (likely, from 4 reporter calls): crypto\evp\digest.c:141-403
 * contains code of (likely; no name: none is this function's alone): EVP_DigestUpdate (crypto\evp\digest.c:393-403, in 2 functions)
 * 490 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f77a4 __chkstk
 *   0x1411f77c6 sub_1411e1a00
 *   0x1411f77e6 sub_1411f3a70
 *   0x1411f77fb evp_md_init_internal
 *   0x1411f7860 sub_14121c040
 *   0x1411f787b sub_14121c560
 *   0x1411f7885 sub_1411f1920
 *   0x1411f789d sub_1411f1a40
 *   0x1411f78ae sub_1411f1b40
 *   0x1411f78dd sub_1411f1920
 *   0x1411f78f5 sub_1411f1a40
 *   0x1411f7906 sub_1411f1b40
 *   0x1411f7917 (indirect)
 *   0x1411f7925 (indirect)
 *   0x1411f7935 sub_1411f7bf0
 *   0x1411f7945 sub_1411f8b00
 *   0x1411f795a sub_1411e1720
 * structure: 16 ifs, 0 switches, 0 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81220 "EVP_DigestUpdate"
 * interface:
 *   signature: i64@rax sub_1411f7790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f7790_34 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_1411f7790_33 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7790_32) == 64, "");

struct s_1411f7790_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7790_33) == 56, "");

struct s_1411f7790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7790_34) == 152, "");

struct s_141228a30_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f7790 sub_1411f7790 (490 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7790(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_141228a30_0 *v2;
    struct s_1411f7790_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1411f7790_33 *v5;
    uint64_t v8, v10;
    struct s_1411f7790_34 *v9;

    v1 = (void *)a5;
    v2 = (struct s_141228a30_0 *)a6;
    __chkstk();
    v3 = (struct s_1411f7790_32 *)sub_1411e1a00(72);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_1411f3a70(v3, 1);
    if ((uint32_t)evp_md_init_internal(v3, v1, 0, v2) == 0) {
        v4 = 0;
    } else {
        if (a2 != 0) {
            v5 = (struct s_1411f7790_33 *)v3->f0x28_64;
            if (v5 != NULL) {
                v6 = v5->f0x0_32;
                v7 = v6 - 16;
                if (v7 <= 48) {
                    if (((uint64_t)0x1000000010001 >> ((uint64_t)v7 & 0x3f)) & 1) goto L_b8;
                }
                if (v6 != 128 && v6 != 256) goto L_b14;
            L_b8:
                if (v5->f0x30_64 != 0) {
                    if (v6 == 128) {
                        v8 = sub_14121c040(v3, a1, a2) /* likely */;
                        goto L_b21;
                    }
                    if (v6 == 256) {
                        v8 = sub_14121c560(v3, a1, a2) /* likely */;
                        goto L_b21;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 393, "EVP_DigestUpdate");
                    sub_1411f1b40(6, 189, 0) /* likely */;
                    v4 = 0;
                    goto L_b24;
                }
            }
        L_b14:
            v9 = (struct s_1411f7790_34 *)v3->f0x8_64;
            if (v9 == NULL) {
                v8 = ((fn_t)v3->f0x30_64)(v3, a1, a2) /* likely */;
            } else if (v9->f0x68_64 == 0) {
                v8 = ((fn_t)v3->f0x30_64)(v3, a1, a2) /* likely */;
            } else if ((v3->f0x18_32 & 0x100) != 0) {
                v8 = ((fn_t)v3->f0x30_64)(v3, a1, a2) /* likely */;
            } else {
                v10 = v9->f0x90_64;
                if (v10 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\digest.c", 403, "EVP_DigestUpdate");
                    sub_1411f1b40(6, 189, 0) /* likely */;
                    v4 = 0;
                    goto L_b24;
                }
                v8 = ((fn_t)v10)(v3->f0x38_64, a1, a2) /* likely */;
            }
        L_b21:
            if ((uint32_t)v8 == 0) {
                v4 = 0;
                goto L_b24;
            }
        }
        if ((uint32_t)sub_1411f7bf0(v3, a3, a4) != 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
L_b24:
    sub_1411f8b00(v3, 0);
    sub_1411e1720();
    return v4;
}
