/* X509_get_pubkey_parameters @ 0x14120e620
 * name: X509_get_pubkey_parameters (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_vfy.c:1986-1994
 * name from strings (likely, unique): "X509_get_pubkey_parameters" in crypto\x509\x509_vfy.c:1986-1994
 * 299 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e635 __chkstk
 *   0x14120e648 sub_1411fb430
 *   0x14120e65a sub_1411ec540
 *   0x14120e668 sub_1411ec790
 *   0x14120e670 sub_141200540
 *   0x14120e684 sub_1411fb430
 *   0x14120e692 sub_1411ec540
 *   0x14120e69b sub_1411f1920
 *   0x14120e6b3 sub_1411f1a40
 *   0x14120e6c4 sub_1411f1b40
 *   0x14120e6ea sub_1411ec790
 *   0x14120e6f2 sub_141200540
 *   0x14120e6fd EVP_PKEY_copy_parameters
 *   0x14120e716 EVP_PKEY_copy_parameters
 *   0x14120e724 sub_1411f1920
 *   0x14120e73c sub_1411f1a40
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83438 "X509_get_pubkey_parameters"
 * interface:
 *   signature: i32@rax X509_get_pubkey_parameters(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

// 0x14120e620 X509_get_pubkey_parameters (299 bytes)
// likely: the result (heuristic)
int32_t X509_get_pubkey_parameters(struct s_1411f9ef0_0 *a1, struct s_1411ec790_0 *a2)
{
    bool v1;
    uint32_t v2, v6;
    struct s_1411f9ef0_1 *v3;
    uint64_t v4, v8;
    int32_t v5, v7, v9;

    __chkstk();
    v1 = a1 == NULL;
    if (!v1) {
        if ((uint32_t)sub_1411fb430(a1) == 0) {
            return 1;
        }
    }
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_1411f9ef0_1 *)sub_141200540(sub_1411ec790(a2, v2));
            if (v3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_vfy.c", 1986, "X509_get_pubkey_parameters");
                v4 = 108;
                sub_1411f1b40(11, v4, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)sub_1411fb430(v3) != 0) goto continue_14120e690;
            v5 = v2 - 1;
            if (v5 >= 0) {
                v6 = v5;
                do {
                    if ((uint32_t)EVP_PKEY_copy_parameters(sub_141200540(sub_1411ec790(a2, v6)), v3) == 0) {
                        return 0;
                    }
                    v7 = v6 - 1;
                    v6 = v7;
                } while ((int32_t)v6 > -1);
            }
            if (v1) {
                return 1;
            }
            v8 = EVP_PKEY_copy_parameters(a1, v3);
            return v8;
        continue_14120e690:
            v9 = v2 + 1;
            if (v9 < (int32_t)sub_1411ec540(a2)) {
                v2 = v9;
            } else {
                break;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vfy.c", 1994, "X509_get_pubkey_parameters");
    v4 = 107;
    sub_1411f1b40(11, v4, 0) /* likely */;
    return 0;
}
