/* aes_ocb_cipher @ 0x141301e20
 * name: aes_ocb_cipher (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:506-511
 * name from strings (likely, unique): "aes_ocb_cipher" in providers\implementations\ciphers\cipher_aes_ocb.c:506-511
 * 241 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301e36 __chkstk
 *   0x141301e4a sub_14028edf0
 *   0x141301e66 sub_1411f1920
 *   0x141301e7e sub_1411f1a40
 *   0x141301e8d sub_1411f1b40
 *   0x141301eae sub_1412dd8a0
 *   0x141301eb5 sub_1412dd660
 *   0x141301ebe sub_1411f1920
 *   0x141301ed6 sub_1411f1a40
 *   0x141301ee5 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5ac8 "aes_ocb_cipher"
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 * interface:
 *   signature: i32@rax aes_ocb_cipher(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141301e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301e20_0) == 61, "");

// 0x141301e20 aes_ocb_cipher (241 bytes)
// likely: the result (heuristic)
int32_t aes_ocb_cipher(struct s_141301e20_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    v3 = sub_14028edf0();
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    if (a4 >= v2) {
        v4 = (void *)a1 + 688;
        if ((a1->f0x3c_8 & 2) == 0) {
            v5 = sub_1412dd660(v4, v1, a2, v2);
        } else {
            v5 = sub_1412dd8a0(v4, v1, a2, v2);
        }
        if ((uint32_t)v5 != 0) {
            *(uint64_u *)a3 = v2;
            v3 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 511, "aes_ocb_cipher");
            sub_1411f1b40(57, 102, 0) /* likely */;
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 506, "aes_ocb_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}
