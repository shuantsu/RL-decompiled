/* X509_load_crl_file @ 0x1411fe040
 * name: X509_load_crl_file (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\by_file.c:169-209
 * name from strings (likely, unique): "X509_load_crl_file" in crypto\x509\by_file.c:169-209
 * 533 bytes, 22 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe05f __chkstk
 *   0x1411fe076 sub_14120df20
 *   0x1411fe07e BIO_new_ex
 *   0x1411fe09c sub_1411e2570
 *   0x1411fe0c2 sub_141256b70
 *   0x1411fe0d7 sub_1411e4ea0
 *   0x1411fe0e9 sub_1412367f0
 *   0x1411fe0fd sub_141256b70
 *   0x1411fe10a sub_1411e8d00
 *   0x1411fe129 sub_1411e87e0
 *   0x1411fe132 sub_1411f1920
 *   0x1411fe14a sub_1411f1a40
 *   0x1411fe164 sub_141230f20
 *   0x1411fe171 sub_1411f1920
 *   0x1411fe189 sub_1411f1a40
 *   0x1411fe19f sub_1411e4ea0
 *   0x1411fe1ae sub_1411f1920
 *   0x1411fe1c6 sub_1411f1a40
 *   0x1411fe1d2 sub_1411f1920
 *   0x1411fe1ea sub_1411f1a40
 *   0x1411fe1f6 sub_1411f1920
 *   0x1411fe20e sub_1411f1a40
 *   0x1411fe21f sub_1411f1b40
 *   0x1411fe227 sub_1412367f0
 *   0x1411fe22f sub_1411e2750
 * structure: 12 ifs, 0 switches, 1 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81678 "crypto\\x509\\by_file.c"
 *   0x141f816a8 "X509_load_crl_file"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax X509_load_crl_file(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411fe040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e5480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fe040_0) == 32, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe040 X509_load_crl_file (533 bytes)
// likely: the result (heuristic)
int32_t X509_load_crl_file(struct s_1411fe040_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411e2570_0 *v1;
    struct s_1411e82c0_0 *v2;
    int32_t v3, v5;
    uint32_t v4, v9;
    uint64_t v6, v7, v8, v10, v11;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v1 != NULL) {
        if ((int32_t)sub_1411e2570(v1, 108, 3, a2) /* likely */ >= 1) {
            if (a3 == 1) {
                v2 = (struct s_1411e82c0_0 *)sub_141256b70(v1, 0, 0, &g_141d8c2b8);
                v3 = 0;
                while (v2 != NULL) {
                    if ((uint32_t)sub_1411e4ea0(a1->f0x18_64, v2) == 0) {
                        v4 = 0;
                        goto L_b21;
                    }
                    v3 = v3 + 1;
                    sub_1412367f0(v2);
                    v2 = (struct s_1411e82c0_0 *)sub_141256b70(v1, 0, 0, &g_141d8c2b8);
                }
                v5 = (uint32_t)sub_1411e8d00();
                if (((v5 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & v5) == 108) {
                    if (v3 >= 1) {
                        sub_1411e87e0();
                        v4 = v3;
                        goto L_b16;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_file.c", 182, "X509_load_crl_file");
                v6 = 0x80009;
                v4 = 0;
                sub_1411f1b40(11, v6, 0) /* likely */;
                goto L_b21;
            }
            if (a3 != 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_file.c", 205, "X509_load_crl_file");
                v7 = 100;
                v2 = NULL;
                v4 = 0;
                sub_1411f1b40(11, v7, 0) /* likely */;
                goto L_b21;
            }
            v2 = (struct s_1411e82c0_0 *)sub_141230f20(v1, 0);
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\by_file.c", 197, "X509_load_crl_file");
                v8 = 0x8000d;
                v4 = 0;
                sub_1411f1b40(11, v8, 0) /* likely */;
                goto L_b21;
            }
            v9 = (uint32_t)sub_1411e4ea0(a1->f0x18_64, v2);
            if (v9 == 0) {
                v4 = 0;
                goto L_b21;
            }
            v4 = v9;
        L_b16:
            if (v4 != 0) goto L_b21;
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_file.c", 209, "X509_load_crl_file");
            v10 = 137;
            sub_1411f1b40(11, v10, 0) /* likely */;
            goto L_b21;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\by_file.c", 169, "X509_load_crl_file");
    v11 = 0x80002;
    v2 = NULL;
    v4 = 0;
    sub_1411f1b40(11, v11, 0) /* likely */;
L_b21:
    sub_1412367f0(v2);
    sub_1411e2750(v1);
    return v4;
}
