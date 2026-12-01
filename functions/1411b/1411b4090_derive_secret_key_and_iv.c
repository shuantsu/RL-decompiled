/* derive_secret_key_and_iv @ 0x1411b4090
 * name: derive_secret_key_and_iv (string, likely)
 * source (likely, from 2 reporter calls): ssl\tls13_enc.c:344
 * name from strings (likely, unique): "derive_secret_key_and_iv" in ssl\tls13_enc.c:344
 * 744 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b409b __chkstk
 *   0x1411b40b2 sub_1411f3b90
 *   0x1411b40bb sub_1411f1920
 *   0x1411b40d3 sub_1411f1a40
 *   0x1411b40e8 sub_1411a0480
 *   0x1411b4167 tls13_hkdf_expand
 *   0x1411b4177 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1411b4182 sub_1411f3530
 *   0x1411b41e3 sub_1411f1920
 *   0x1411b41f5 sub_140279080
 *   0x1411b4244 tls13_hkdf_expand
 *   0x1411b4290 tls13_hkdf_expand
 *   0x1411b42bd sub_1411f59d0
 *   0x1411b42d2 EVP_CIPHER_CTX_ctrl
 *   0x1411b42ec EVP_CIPHER_CTX_ctrl
 *   0x1411b430d sub_1411f59d0
 *   0x1411b431d sub_1411f1920
 *   0x1411b4335 sub_1411f1a40
 *   0x1411b434a sub_1411a0480
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a8c0 "key"
 *   0x141f5a8c4 "iv"
 *   0x141f5a9b8 "ssl\\tls13_enc.c"
 *   0x141f5aa38 "derive_secret_key_and_iv"
 * interface:
 *   signature: i32@rax derive_secret_key_and_iv(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b4090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411b4090_32 * */
    uint8_t _pad_0x2e8[1576];
    uint64_t f0x910_64; /* struct s_1411b4090_33 * */
    uint64_t f0x918_64; /* struct s_1411b4090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4090_0) == 2336, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b4090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4090_32) == 40, "");

struct s_1411b4090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411b4090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4090_33) == 760, "");

struct s_1411b4090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4090_34) == 40, "");

struct s_1411b4090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411b4090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4090_35) == 760, "");

struct s_1411f4bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b4090 derive_secret_key_and_iv (744 bytes)
// likely: the result (heuristic)
int32_t derive_secret_key_and_iv(struct s_1411b4090_0 *a1, uint32_t a2, struct s_1411f3af0_0 *a3, struct s_140279080_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_1411f4bb0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v19;
    int32_t v9;
    struct s_1411b4090_32 *v14;
    struct s_1411b4090_34 *v15, *v17;
    struct s_1411b4090_35 *v16;
    uint32_t v18;

    v1 = (struct s_1411f4bb0_0 *)a12;
    v2 = a11;
    v3 = a10;
    v4 = a8;
    v5 = a6;
    v6 = a9;
    v7 = a5;
    v8 = a7;
    __chkstk();
    v9 = (uint32_t)sub_1411f3b90(a3);
    if (v9 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\tls13_enc.c", 344, "derive_secret_key_and_iv");
        sub_1411a0480(a1, 80, 0x80006, 0);
        return 0;
    }
    if ((uint32_t)tls13_hkdf_expand(a1, a3, v7, v8, v4, v5, (int64_t)v9, v6, (int64_t)v9, 1) == 0) {
        return 0;
    }
    v10 = (int32_t)AK__WriteBytesCount__Count(a4);
    v11 = sub_1411f3530(a4);
    if ((uint32_t)v11 != 7) {
        v12 = (int32_t)sub_140279080(a4);
        v13 = 0;
    } else {
        v14 = (struct s_1411b4090_32 *)a1->f0x2e0_64;
        if (v14 == NULL) {
            v15 = *(ptr_u *)(a1->f0x910_64 + 752);
            if (v15 == NULL) {
                v16 = (struct s_1411b4090_35 *)a1->f0x918_64;
                if (v16 != NULL) {
                    v17 = (struct s_1411b4090_34 *)v16->f0x2f0_64;
                    if (v17 != NULL) {
                        v18 = v17->f0x24_32;
                        goto L_b10;
                    }
                }
                sub_1411f1920();
                v19 = 369;
                goto L_b22;
            }
            v18 = v15->f0x24_32;
        } else {
            v18 = v14->f0x24_32;
        }
    L_b10:
        v12 = (uint32_t)(v11 + 5);
        v13 = (v18 & 0x30000) == 0 ? (uint32_t)16 : 8;
    }
    if ((uint32_t)tls13_hkdf_expand(a1, a3, v6, "key", 3, 0, 0, v3, v10, 1) == 0) {
        return 0;
    }
    if ((uint32_t)tls13_hkdf_expand(a1, a3, v6, "iv", 2, 0, 0, v2, v12, 1) == 0) {
        return 0;
    }
    if ((int32_t)sub_1411f59d0(v1, a4, 0, 0, 0, a2) < 1) {
        sub_1411f1920();
        v19 = 392;
    } else if ((uint32_t)EVP_CIPHER_CTX_ctrl(v1, 9, (uint32_t)v12, 0) == 0) {
        sub_1411f1920();
        v19 = 392;
    } else {
        if (v13 != 0) {
            if ((uint32_t)EVP_CIPHER_CTX_ctrl(v1, 17, (uint32_t)v13, 0) == 0) {
                sub_1411f1920();
                v19 = 392;
                goto L_b22;
            }
        }
        if ((int32_t)sub_1411f59d0(v1, 0, 0, v3, 0, 0xffffffff) >= 1) {
            return 1;
        }
        sub_1411f1920();
        v19 = 392;
    }
L_b22:
    sub_1411f1a40("ssl\\tls13_enc.c", v19, "derive_secret_key_and_iv");
    sub_1411a0480(a1, 80, 0x80006, 0);
    return 0;
}
