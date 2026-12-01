/* ossl_cipher_generic_cipher @ 0x14133e010
 * name: ossl_cipher_generic_cipher (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon.c:530-535
 * name from strings (likely, unique): "ossl_cipher_generic_cipher" in providers\implementations\ciphers\ciphercommon.c:530-535
 * 229 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e026 __chkstk
 *   0x14133e03a sub_14028edf0
 *   0x14133e056 sub_1411f1920
 *   0x14133e06e sub_1411f1a40
 *   0x14133e07d sub_1411f1b40
 *   0x14133e09b (indirect)
 *   0x14133e0a2 sub_1411f1920
 *   0x14133e0ba sub_1411f1a40
 *   0x14133e0c9 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffd028 "ossl_cipher_generic_cipher"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_cipher(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133e010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e010_0) == 176, "");

// 0x14133e010 ossl_cipher_generic_cipher (229 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_cipher(struct s_14133e010_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = sub_14028edf0();
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    if (a4 >= v2) {
        if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v1, v2) /* likely */ != 0) {
            *(uint64_u *)a3 = v2;
            v3 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 535, "ossl_cipher_generic_cipher");
            sub_1411f1b40(57, 102, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 530, "ossl_cipher_generic_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}
