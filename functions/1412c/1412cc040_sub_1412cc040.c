/* sub_1412cc040 @ 0x1412cc040
 * source (likely, from 7 reporter calls): crypto\pkcs7\pk7_doit.c:697-947
 * contains code of (likely; no name: none is this function's alone): do_pkcs7_signed_attrib (crypto\pkcs7\pk7_doit.c:697-708), PKCS7_SIGNER_INFO_sign (crypto\pkcs7\pk7_doit.c:914)
 * 815 bytes, 23 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc049 __chkstk
 *   0x1412cc079 sub_141255fb0
 *   0x1412cc083 sub_141255f60
 *   0x1412cc08d sub_141255f30
 *   0x1412cc09c sub_1412fa9e0
 *   0x1412cc0a5 sub_1411f1920
 *   0x1412cc0bd sub_1411f1a40
 *   0x1412cc0ce sub_1411f1b40
 *   0x1412cc0e7 sub_1411f7bf0
 *   0x1412cc0f0 sub_1411f1920
 *   0x1412cc108 sub_1411f1a40
 *   0x1412cc119 sub_1411f1b40
 *   0x1412cc132 sub_1412faa60
 *   0x1412cc13b sub_1411f1920
 *   0x1412cc153 sub_1411f1a40
 *   0x1412cc164 sub_1411f1b40
 *   0x1412cc1a0 sub_1411f2410
 *   0x1412cc1a7 sub_1411f2340
 *   0x1412cc1af sub_1411f9a40
 *   0x1412cc1bc sub_1411f8690
 *   0x1412cc1cd sub_1411f1920
 *   0x1412cc1e5 sub_1411f1a40
 *   0x1412cc1f5 sub_1411f1b40
 *   0x1412cc20f sub_1411e1720
 *   0x1412cc217 sub_1411f85e0
 *   0x1412cc241 __security_check_cookie
 *   0x1412cc254 sub_140a647f0
 *   0x1412cc25f sub_141284ae0
 *   0x1412cc26a sub_1411f3af0
 *   0x1412cc290 sub_14121bfe0
 *   0x1412cc29d sub_141284450
 *   0x1412cc2ae sub_1412225b0
 *   0x1412cc2cd sub_14121c040
 *   0x1412cc2ec sub_1411e1720
 *   0x1412cc300 sub_14121bcb0
 *   0x1412cc31f sub_1411e16d0
 *   0x1412cc33d sub_14121bcb0
 *   0x1412cc34d sub_1411f85e0
 *   0x1412cc360 sub_141243100
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc4a70 "crypto\\pkcs7\\pk7_doit.c"
 *   0x141fc4ac8 "do_pkcs7_signed_attrib"
 *   0x141fc4af0 "PKCS7_SIGNER_INFO_sign"
 * interface:
 *   signature: i32@rax sub_1412cc040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cc040_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412cc040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141243100_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_140a647f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc040_0) == 72, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141255f30_0; /* likely: accessed elsewhere (types.h) */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cc040 sub_1412cc040 (815 bytes)
// likely: the result (heuristic)
int32_t sub_1412cc040(struct s_1412cc040_0 *a1, struct s_1411f7bf0_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint64_t v2, v5, v8, v9, v10, v12, v13, v14;
    void *v3;
    struct s_140a647f0_0 *v4;
    struct s_1411f3af0_0 *v6;
    struct s_1411f8b00_0 *v7;
    struct s_1412221a0_2 *v11;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[64];

    __chkstk();
    v1 = (struct s_1411ec790_0 *)a1->f0x18_64;
    v2 = sub_141255fb0(v1, 52, 0xffffffff);
    if (sub_141255f30(sub_141255f60(v1, (uint32_t)v2), 0) == 0) {
        if ((uint32_t)sub_1412fa9e0(a1, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 697, "do_pkcs7_signed_attrib");
            sub_1411f1b40(33, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)sub_1411f7bf0(a2, local_78, &local_90) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 704, "do_pkcs7_signed_attrib");
        sub_1411f1b40(33, 0x80006, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1412faa60(a1, local_78, local_90) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 708, "do_pkcs7_signed_attrib");
        sub_1411f1b40(33, 0xc0100, 0) /* likely */;
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (struct s_140a647f0_0 *)a1->f0x40_64;
    local_80 = 0;
    local_98 = 0;
    v5 = sub_1411f2410(*(uint64_u *)v3);
    v6 = (struct s_1411f3af0_0 *)sub_1411f9a40(sub_1411f2340((uint32_t)v5));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1411f8b00_0 *)sub_1411f8690();
    if (v7 != NULL) {
        v8 = sub_140a647f0(v4);
        v9 = sub_141284ae0(v4);
        v10 = sub_1411f3af0(v6);
        if ((int32_t)sub_14121bfe0(v7, &local_80, v10, v9, v8, a1->f0x38_64, 0) >= 1) {
            v11 = (struct s_1412221a0_2 *)sub_141284450();
            v12 = (int32_t)sub_1412225b0(a1->f0x18_64, &local_98, v11);
            v13 = local_98;
            if (v13 != 0) {
                if ((int32_t)sub_14121c040(v7, v13, v12) /* likely */ >= 1) {
                    sub_1411e1720();
                    local_98 = 0;
                    if ((int32_t)sub_14121bcb0(v7, 0, local_88) >= 1) {
                        v14 = sub_1411e16d0(*(uint64_u *)local_88);
                        local_98 = v14;
                        if (v14 != 0) {
                            if ((int32_t)sub_14121bcb0(v7, v14, local_88) >= 1) {
                                sub_1411f85e0(v7);
                                sub_141243100(a1->f0x28_64, local_98, *(uint32_u *)local_88);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 914, "PKCS7_SIGNER_INFO_sign");
        sub_1411f1b40((uint32_t)((uint64_t)v7 + 33), 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    sub_1411f85e0(v7);
    return 0;
}
