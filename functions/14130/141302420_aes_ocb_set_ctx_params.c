/* aes_ocb_set_ctx_params @ 0x141302420
 * name: aes_ocb_set_ctx_params (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:367-401
 * name from strings (likely, unique): "aes_ocb_set_ctx_params" in providers\implementations\ciphers\cipher_aes_ocb.c:367-401
 * 471 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130242b __chkstk
 *   0x14130244c sub_141215d50
 *   0x14130245c sub_1411f1920
 *   0x141302474 sub_1411f1a40
 *   0x141302483 sub_1411f1b40
 *   0x1413024c7 memcpy (import)
 *   0x1413024d6 sub_141215d50
 *   0x1413024e8 sub_141215960
 *   0x1413024f1 sub_1411f1920
 *   0x141302509 sub_1411f1a40
 *   0x141302518 sub_1411f1b40
 *   0x14130254b sub_141215d50
 *   0x141302561 sub_141215960
 *   0x14130256a sub_1411f1920
 *   0x141302582 sub_1411f1a40
 *   0x141302591 sub_1411f1b40
 *   0x1413025ae sub_1411f1920
 *   0x1413025c6 sub_1411f1a40
 *   0x1413025d5 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f810cc "tag"
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 *   0x141fe2998 "aes_ocb_set_ctx_params"
 * interface:
 *   signature: i32@rax aes_ocb_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141302420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[811];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302420_0) == 880, "");

struct s_141302420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302420_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141302420 aes_ocb_set_ctx_params (471 bytes)
// likely: the result (heuristic)
int32_t aes_ocb_set_ctx_params(struct s_141302420_0 *a1, void *a2)
{
    struct s_141302420_32 *v1;
    uint64_t v2, v3, v5;
    struct s_141215ab0_0 *v4;
    struct s_141215ab0_0 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141302420_32 *)sub_141215d50(a2, "tag");
    if (v1 != NULL) {
        if (v1->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 367, "aes_ocb_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v2 = v1->f0x10_64;
        v3 = v1->f0x18_64;
        if (v2 != 0) {
            if (v3 != a1->f0x368_64 || (a1->f0x3c_8 & 2) != 0) {
                return 0;
            }
            memcpy((void *)a1 + 896, v2, v3) /* likely */;
        } else {
            if (v3 > 16) {
                return 0;
            }
            a1->f0x368_64 = v3;
        }
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(a2, "ivlen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 384, "aes_ocb_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v5 = shadow_0;
        if (v5 - 1 > 14) {
            return 0;
        }
        a1->f0x20_64 = v5;
    }
    v6 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v6 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v6, &shadow_1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 397, "aes_ocb_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 != shadow_1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 401, "aes_ocb_set_ctx_params");
        sub_1411f1b40(57, 105, 0) /* likely */;
        return 0;
    }
    return 1;
}
