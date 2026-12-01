/* aes_xts_stream_update @ 0x141301420
 * name: aes_xts_stream_update (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_xts.c:178-204
 * name from strings (likely, unique-among): "aes_xts_stream_update" in providers\implementations\ciphers\cipher_aes_xts.c:199-204
 * also contains code of (likely, inlined): aes_xts_cipher (providers\implementations\ciphers\cipher_aes_xts.c:178, in 2 functions)
 * 373 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301436 __chkstk
 *   0x141301451 sub_1411f1920
 *   0x141301469 sub_1411f1a40
 *   0x141301478 sub_14028edf0
 *   0x1413014c1 sub_1411f1920
 *   0x1413014d9 sub_1411f1a40
 *   0x1413014e9 sub_1411f1b40
 *   0x1413014ee sub_1411f1920
 *   0x141301506 sub_1411f1a40
 *   0x141301517 sub_1411f1b40
 *   0x141301557 (indirect)
 *   0x14130157e sub_1412dca00
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5aa8 "aes_xts_cipher"
 *   0x141fe2400 "providers\\implementations\\ciphers\\cipher_aes_xts.c"
 *   0x141fe2458 "aes_xts_stream_update"
 * interface:
 *   signature: i32@rax aes_xts_stream_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141301420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[624];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[16];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301420_0) == 728, "");

// 0x141301420 aes_xts_stream_update (373 bytes)
// likely: the result (heuristic)
int32_t aes_xts_stream_update(struct s_141301420_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v6, v8;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if (a4 >= v2) {
        if ((uint32_t)sub_14028edf0() != 0) {
            v3 = a1->f0x2b0_64;
            if (v3 != 0) {
                v4 = a1->f0x2b8_64;
                if (v4 != 0) {
                    v5 = a1->f0x3c_32;
                    if (((uint8_t)v5 & 4) != 0 && a2 != NULL) {
                        if (v1 != NULL && v2 >= 16) {
                            if (v2 < 0x1000001) {
                                v6 = a1->f0x2d0_64;
                                v7 = (void *)a1 + 148;
                                if (v6 != 0) {
                                    ((fn_t)v6)(v1, a2, v2, v3, v4, v7) /* likely */;
                                    *(uint64_u *)a3 = v2;
                                    return 1;
                                }
                                if ((uint32_t)sub_1412dca00((void *)a1 + 688, v7, v1, a2, v2, (v5 >> 1) & 1) == 0) {
                                    *(uint64_u *)a3 = v2;
                                    return 1;
                                }
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 178, "aes_xts_cipher");
                                sub_1411f1b40(57, 148, 0) /* likely */;
                            }
                        }
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 204, "aes_xts_stream_update");
        v8 = 102;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 199, "aes_xts_stream_update");
        v8 = 106;
    }
    sub_1411f1b40(57, v8, 0) /* likely */;
    return 0;
}
