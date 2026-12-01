/* chacha20_poly1305_set_ctx_params @ 0x141307e40
 * name: chacha20_poly1305_set_ctx_params (string, likely)
 * source (likely, from 11 reporter calls): providers\implementations\ciphers\cipher_chacha20_poly1305.c:158-220
 * name from strings (likely, unique): "chacha20_poly1305_set_ctx_params" in providers\implementations\ciphers\cipher_chacha20_poly1305.c:158-220
 * 938 bytes, 35 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307e55 __chkstk
 *   0x141307e7d sub_141215d50
 *   0x141307e8f sub_141215960
 *   0x141307e98 sub_1411f1920
 *   0x141307eb0 sub_1411f1a40
 *   0x141307ebf sub_1411f1b40
 *   0x141307ed3 sub_1411f1920
 *   0x141307eeb sub_1411f1a40
 *   0x141307efa sub_1411f1b40
 *   0x141307f10 sub_141215d50
 *   0x141307f22 sub_141215960
 *   0x141307f2b sub_1411f1920
 *   0x141307f43 sub_1411f1a40
 *   0x141307f52 sub_1411f1b40
 *   0x141307f7e sub_141215d50
 *   0x141307f95 sub_1411f1920
 *   0x141307fad sub_1411f1a40
 *   0x141307fbc sub_1411f1b40
 *   0x141307fc8 sub_1411f1920
 *   0x141307fe0 sub_1411f1a40
 *   0x141307fef sub_1411f1b40
 *   0x14130801c sub_1411f1920
 *   0x141308034 sub_1411f1a40
 *   0x141308043 sub_1411f1b40
 *   0x14130805c memcpy (import)
 *   0x141308076 sub_141215d50
 *   0x14130808a sub_1411f1920
 *   0x1413080a2 sub_1411f1a40
 *   0x1413080b1 sub_1411f1b40
 *   0x1413080bd sub_1411f1920
 *   0x1413080d5 sub_1411f1a40
 *   0x1413080e4 sub_1411f1b40
 *   0x1413080fb (indirect)
 *   0x14130810a sub_1411f1920
 *   0x141308122 sub_1411f1a40
 *   0x141308131 sub_1411f1b40
 *   0x14130814e sub_141215d50
 *   0x14130815e sub_1411f1920
 *   0x141308176 sub_1411f1a40
 *   0x141308185 sub_1411f1b40
 *   0x141308199 (indirect)
 *   0x1413081a0 sub_1411f1920
 *   0x1413081b8 sub_1411f1a40
 *   0x1413081c7 sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f81090 "tlsivfixed"
 *   0x141f810cc "tag"
 *   0x141f810d0 "tlsaad"
 *   0x141fe8790 "providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c"
 *   0x141fe87f8 "chacha20_poly1305_set_ctx_params"
 * interface:
 *   signature: i32@rax chacha20_poly1305_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141307e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[107];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[648];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
    uint8_t _pad_0x348[8];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307e40_0) == 856, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141307e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307e40_32) == 32, "");

struct s_141307e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307e40_33) == 32, "");

struct s_141307e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307e40_34) == 32, "");

// 0x141307e40 chacha20_poly1305_set_ctx_params (938 bytes)
// likely: the result (heuristic)
int32_t chacha20_poly1305_set_ctx_params(struct s_141307e40_0 *a1, void *a2)
{
    void *v1;
    struct s_141215ab0_0 *v2;
    struct s_141215ab0_0 *v3;
    uint64_t v4, v6, v7;
    struct s_141307e40_32 *v5;
    struct s_141307e40_33 *v8;
    int32_t v9;
    struct s_141307e40_34 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (void *)a1->f0xa8_64;
    if (a2 == NULL) {
        return 1;
    }
    v2 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215960(v2, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 158, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if (shadow_0 != 32) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 162, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "ivlen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 169, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v4 = shadow_0;
        if (v4 - 1 > 11) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 173, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        a1->f0x340_64 = v4;
    }
    v5 = (struct s_141307e40_32 *)sub_141215d50(a2, "tag");
    if (v5 != NULL) {
        if (v5->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 182, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v6 = v5->f0x18_64;
        if (v6 - 1 > 15) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 186, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 118, 0) /* likely */;
            return 0;
        }
        v7 = v5->f0x10_64;
        if (v7 != 0) {
            if ((a1->f0x3c_8 & 2) != 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 191, "chacha20_poly1305_set_ctx_params");
                sub_1411f1b40(57, 120, 0) /* likely */;
                return 0;
            }
            memcpy((void *)a1 + 764, v7, v6) /* likely */;
            v6 = v5->f0x18_64;
        }
        a1->f0x338_64 = v6;
    }
    v8 = (struct s_141307e40_33 *)sub_141215d50(a2, "tlsaad");
    if (v8 != NULL) {
        if (v8->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 202, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v9 = (uint32_t)VTCALL(v1, 5)(a1, v8->f0x10_64, v8->f0x18_64) /* likely */;
        shadow_0 = v9;
        if (v9 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 207, "chacha20_poly1305_set_ctx_params");
            sub_1411f1b40(57, 115, 0) /* likely */;
            return 0;
        }
        a1->f0x350_64 = v9;
    }
    v10 = (struct s_141307e40_34 *)sub_141215d50(a2, "tlsivfixed");
    if (v10 == NULL) {
        return 1;
    }
    if (v10->f0x8_32 != 5) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 216, "chacha20_poly1305_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)VTCALL(v1, 6)(a1, v10->f0x10_64, v10->f0x18_64) /* likely */ == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 220, "chacha20_poly1305_set_ctx_params");
        sub_1411f1b40(57, 109, 0) /* likely */;
        return 0;
    }
    return 1;
}
