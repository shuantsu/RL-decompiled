/* rsa_encrypt @ 0x141327c10
 * name: rsa_encrypt (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\asymciphers\rsa_enc.c:148-183
 * name from strings (likely, unique): "rsa_encrypt" in providers\implementations\asymciphers\rsa_enc.c:148-166
 * 592 bytes, 19 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327c21 __chkstk
 *   0x141327c32 sub_14028edf0
 *   0x141327c47 sub_1412b6d90
 *   0x141327c53 sub_1411f1920
 *   0x141327c6b sub_1411f1a40
 *   0x141327c7b sub_1411f1b40
 *   0x141327cc5 sub_1412b6d90
 *   0x141327cdd sub_1411e16d0
 *   0x141327cea sub_1411f1920
 *   0x141327d02 sub_1411f1a40
 *   0x141327d12 sub_1411f1b40
 *   0x141327d37 sub_1411e1720
 *   0x141327d49 sub_1411f8750
 *   0x141327d52 sub_1411f1920
 *   0x141327d6a sub_1411f1a40
 *   0x141327d7b sub_1411f1b40
 *   0x141327dc1 ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex
 *   0x141327dda sub_1411e1720
 *   0x141327df7 sub_1412b6ab0
 *   0x141327e0e sub_1411e1720
 *   0x141327e2b sub_1412b6ab0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 *   0x141ff4e60 "rsa_encrypt"
 *   0x141ff4e6c "SHA-1"
 * interface:
 *   signature: i32@rax rsa_encrypt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141327c10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412b6ab0_3 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327c10_0) == 52, "");

struct s_1412b6ab0_3; /* likely: accessed elsewhere (types.h) */

// 0x141327c10 rsa_encrypt (592 bytes)
// likely: the result (heuristic)
int32_t rsa_encrypt(struct s_141327c10_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1412b6ab0_3 *v3, *v9;
    int32_t v6, v10;
    void *v7;
    uint32_t local_38;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v3 = (struct s_1412b6ab0_3 *)a1->f0x8_64;
    if (a2 != 0) {
        v4 = a1->f0x10_32;
        if (v4 != 4) {
            local_38 = v4;
            v5 = (uint32_t)sub_1412b6ab0(v1, v2, a2, v3);
        } else {
            v6 = (uint32_t)sub_1412b6d90(v3);
            v7 = (void *)sub_1411e16d0((int64_t)v6);
            if (v7 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 160, "rsa_encrypt");
                sub_1411f1b40((uint32_t)((uint64_t)v7 + 57), 0xc0100, 0) /* likely */;
                return 0;
            }
            v8 = a1->f0x18_64;
            if (v8 == 0) {
                sub_1411e1720();
                a1->f0x18_64 = sub_1411f8750(a1->f0x0_64, "SHA-1", 0);
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 166, "rsa_encrypt");
                sub_1411f1b40(57, 0xc0103, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex(a1->f0x0_64, v7, (uint32_t)v6, v2, v1, a1->f0x28_64, a1->f0x30_32, v8, a1->f0x20_64) == 0) {
                sub_1411e1720();
                return 0;
            }
            v9 = (struct s_1412b6ab0_3 *)a1->f0x8_64;
            local_38 = 3;
            v5 = (uint32_t)sub_1412b6ab0((uint32_t)v6, v7, a2, v9);
            sub_1411e1720();
        }
        if ((int32_t)v5 > -1) {
            *(uint64_u *)a3 = (int32_t)v5;
            return 1;
        }
        return v5;
    }
    v10 = (uint32_t)sub_1412b6d90(v3);
    if (v10 != 0) {
        *(uint64_u *)a3 = v10;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 148, "rsa_encrypt");
    sub_1411f1b40((uint32_t)(a2 + 57), 158, 0) /* likely */;
    return 0;
}
