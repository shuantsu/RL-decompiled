/* aes_ocb_init @ 0x141302a10
 * name: aes_ocb_init (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:121-132
 * name from strings (likely, unique): "aes_ocb_init" in providers\implementations\ciphers\cipher_aes_ocb.c:121-132
 * 300 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141302a25 __chkstk
 *   0x141302a39 sub_14028edf0
 *   0x141302a8a sub_14133e800
 *   0x141302aac sub_1411f1920
 *   0x141302ac4 sub_1411f1a40
 *   0x141302ad5 sub_1411f1b40
 *   0x141302af1 sub_1411f1920
 *   0x141302b09 sub_1411f1a40
 *   0x141302b27 (indirect)
 *   0x141302b35 aes_ocb_set_ctx_params
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2920 "aes_ocb_init"
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 * interface:
 *   signature: i32@rax aes_ocb_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141302a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[104];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[688];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[12];
    uint64_t f0x370_64;
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302a10_0) == 896, "");

// 0x141302a10 aes_ocb_init (300 bytes)
// likely: the result (heuristic)
int32_t aes_ocb_init(struct s_141302a10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x3c_32 = a1->f0x3c_32 & 0xfffffffd;
    a1->f0x378_64 = 0;
    a1->f0x370_64 = 0;
    a1->f0x3c_32 = a1->f0x3c_32 | ((v3 & 1) << 1);
    if (a4 != 0) {
        if (v2 != a1->f0x20_64) {
            if (v2 - 1 > 14) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 121, "aes_ocb_init");
                v4 = 109;
                sub_1411f1b40(57, v4, 0) /* likely */;
                return 0;
            }
            a1->f0x20_64 = v2;
        }
        if ((uint32_t)sub_14133e800(a1, a4, v2) == 0) {
            return 0;
        }
        a1->f0x360_32 = 1;
    }
    if (a2 != 0) {
        if (a3 != a1->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 132, "aes_ocb_init");
            v4 = 105;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0xa8_64, 0)(a1) /* likely */ == 0) {
            return 0;
        }
    }
    v5 = aes_ocb_set_ctx_params(a1, v1);
    return v5;
}
