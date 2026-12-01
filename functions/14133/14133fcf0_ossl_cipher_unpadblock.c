/* ossl_cipher_unpadblock @ 0x14133fcf0
 * name: ossl_cipher_unpadblock (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon_block.c:114
 * name from strings (likely, unique): "ossl_cipher_unpadblock" in providers\implementations\ciphers\ciphercommon_block.c:114
 * 211 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fcf5 __chkstk
 *   0x14133fd0b sub_1411f1920
 *   0x14133fd23 sub_1411f1a40
 *   0x14133fd34 sub_1411f1b40
 *   0x14133fd83 sub_1411f1920
 *   0x14133fd8f sub_1411f1920
 *   0x14133fda7 sub_1411f1a40
 *   0x14133fdb7 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ffd350 "providers\\implementations\\ciphers\\ciphercommon_block.c"
 *   0x141ffd388 "ossl_cipher_unpadblock"
 * interface:
 *   signature: i32@rax ossl_cipher_unpadblock(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133fcf0 ossl_cipher_unpadblock (211 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_unpadblock(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint8_t v2;
    bool v3;

    __chkstk();
    v1 = *(uint64_u *)a2;
    if (v1 != a3) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_block.c", 114, "ossl_cipher_unpadblock");
        sub_1411f1b40(57, 0xc0103, 0) /* likely */;
        return 0;
    }
    v2 = *(uint8_t *)(a1 + a3 - 1);
    v3 = v2 == 0;
    if (v3 || v2 > a3) {
        sub_1411f1920();
        v4 = 124;
    } else {
        if (v3) {
            *(uint64_u *)a2 = v1;
            return 1;
        }
        v5 = 0;
        for (;;) {
            v6 = v1 - 1;
            if (*(uint8_t *)(a1 + v1 - 1) != v2) break;
            v5 = v5 + 1;
            if (v5 >= v2) {
                v1 = v6;
                *(uint64_u *)a2 = v1;
                return 1;
            }
            v1 = v6;
        }
        sub_1411f1920();
        v4 = 129;
    }
    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_block.c", v4, "ossl_cipher_unpadblock");
    sub_1411f1b40(57, 100, 0) /* likely */;
    return 0;
}
