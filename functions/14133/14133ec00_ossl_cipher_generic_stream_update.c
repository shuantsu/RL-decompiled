/* ossl_cipher_generic_stream_update @ 0x14133ec00
 * name: ossl_cipher_generic_stream_update (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon.c:465-470
 * name from strings (likely, unique): "ossl_cipher_generic_stream_update" in providers\implementations\ciphers\ciphercommon.c:465-470
 * 294 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ec15 __chkstk
 *   0x14133ec3d sub_1411f1920
 *   0x14133ec55 sub_1411f1a40
 *   0x14133ec64 sub_1411f1b40
 *   0x14133ec7f (indirect)
 *   0x14133ec86 sub_1411f1920
 *   0x14133ec9e sub_1411f1a40
 *   0x14133ecad sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffd000 "ossl_cipher_generic_stream_update"
 * interface:
 *   signature: i32@rax ossl_cipher_generic_stream_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133ec00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ec00_0) == 176, "");

// 0x14133ec00 ossl_cipher_generic_stream_update (294 bytes)
// likely: the result (heuristic)
int32_t ossl_cipher_generic_stream_update(struct s_14133ec00_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if (v2 != 0) {
        if (a4 >= v2) {
            if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v1, v2) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 470, "ossl_cipher_generic_stream_update");
                sub_1411f1b40(57, 102, 0) /* likely */;
                return 0;
            }
            *(uint64_u *)a3 = v2;
            if ((a1->f0x3c_8 & 2) != 0 || a1->f0x40_32 == 0) {
                return 1;
            }
            if (a1->f0x60_32 != 0) {
                v3 = (uint64_t)*(uint8_t *)(v2 + a2 - 1) + 1;
                if (v2 < v3) {
                    return 0;
                }
                v2 = v2 - v3;
                *(uint64_u *)a3 = v2;
            }
            v4 = a1->f0x68_64;
            if (v2 >= v4) {
                v5 = v2 - v4;
                *(uint64_u *)a3 = v5;
                v6 = a1->f0x58_64;
                if (v6 == 0) {
                    return 1;
                }
                if (v5 >= v6) {
                    a1->f0x48_64 = v5 - v6 + a2;
                    *(uint64_u *)a3 = *(uint64_u *)a3 - v6;
                    return 1;
                }
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 465, "ossl_cipher_generic_stream_update");
            sub_1411f1b40(57, 106, 0) /* likely */;
        }
        return 0;
    }
    *(uint64_u *)a3 = v2;
    return 1;
}
