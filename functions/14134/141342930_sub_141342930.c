/* sub_141342930 @ 0x141342930
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_tdes_common.c:145
 * contains code of (likely; no name: none is this function's alone): ossl_tdes_get_ctx_params (providers\implementations\ciphers\cipher_tdes_common.c:145)
 * 229 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134293b __chkstk
 *   0x141342949 ossl_cipher_generic_get_ctx_params
 *   0x14134296c sub_141215d50
 *   0x141342993 sub_1412044e0
 *   0x14134299f sub_1412d1440
 *   0x1413429ae sub_1412d1440
 *   0x1413429bd sub_1412d1440
 *   0x1413429d7 sub_1411f1920
 *   0x1413429ef sub_1411f1a40
 *   0x1413429fe sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81088 "randkey"
 *   0x141ffd9f0 "providers\\implementations\\ciphers\\cipher_tdes_common.c"
 *   0x141ffda50 "ossl_tdes_get_ctx_params"
 * interface:
 *   signature: i32@rax sub_141342930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141342930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342930_0) == 192, "");

struct s_141342930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342930_32) == 24, "");

// 0x141342930 sub_141342930 (229 bytes)
// likely: the result (heuristic)
int32_t sub_141342930(struct s_141342930_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_141342930_32 *v2;
    void *v4;

    __chkstk();
    v1 = ossl_cipher_generic_get_ctx_params(a1, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_141342930_32 *)sub_141215d50(a2, "randkey");
    if (v2 == NULL) {
        return 1;
    }
    v3 = a1->f0x18_64;
    v4 = (void *)v2->f0x10_64;
    if (v3 != 0) {
        if ((int32_t)sub_1412044e0(a1->f0xb8_64, v4, v3, 0) /* likely */ >= 1) {
            sub_1412d1440(v4);
            if (v3 >= 16) {
                sub_1412d1440(v4 + 8);
            }
            if (v3 >= 24) {
                sub_1412d1440(v4 + 16);
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\cipher_tdes_common.c", 145, "ossl_tdes_get_ctx_params");
    sub_1411f1b40(57, 121, 0) /* likely */;
    return 0;
}
