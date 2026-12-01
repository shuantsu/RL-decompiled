/* sub_141301a00 @ 0x141301a00
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_xts.c:59-244
 * contains code of (likely; no name: none is this function's alone): aes_xts_check_keys_differ (providers\implementations\ciphers\cipher_aes_xts.c:59), aes_xts_init (providers\implementations\ciphers\cipher_aes_xts.c:86), aes_xts_set_ctx_params (providers\implementations\ciphers\cipher_aes_xts.c:244, in 2 functions)
 * 386 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301a16 __chkstk
 *   0x141301a2a sub_14028edf0
 *   0x141301a53 sub_14133e800
 *   0x141301a6b sub_1411f1920
 *   0x141301a83 sub_1411f1a40
 *   0x141301a94 sub_1411f1b40
 *   0x141301ace sub_14000b770
 *   0x141301ad7 sub_1411f1920
 *   0x141301aef sub_1411f1a40
 *   0x141301b0e (indirect)
 *   0x141301b25 sub_141215d50
 *   0x141301b37 sub_141215960
 *   0x141301b40 sub_1411f1920
 *   0x141301b58 sub_1411f1a40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141fe23e0 "aes_xts_check_keys_differ"
 *   0x141fe2400 "providers\\implementations\\ciphers\\cipher_aes_xts.c"
 *   0x141fe2438 "aes_xts_init"
 *   0x141fe2470 "aes_xts_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141301a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_141301a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[104];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301a00_0) == 176, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141301a00 sub_141301a00 (386 bytes)
// likely: the result (heuristic)
int32_t sub_141301a00(struct s_141301a00_0 *a1, struct s_14000b770_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141215ab0_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x3c_32 = a1->f0x3c_32 & 0xfffffffd;
    a1->f0x3c_32 = a1->f0x3c_32 | ((a7 & 1) << 1);
    if (a4 != 0) {
        if ((uint32_t)sub_14133e800(a1, a4, a5) == 0) {
            return 0;
        }
    }
    if (a2 != NULL) {
        if (a3 != a1->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 86, "aes_xts_init");
            v1 = 105;
            sub_1411f1b40(57, v1, 0) /* likely */;
            return 0;
        }
        v2 = a3 >> 1;
        if (a7 != 0) {
            if ((uint32_t)sub_14000b770(a2, (void *)a2 + v2, v2) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 59, "aes_xts_check_keys_differ");
                v1 = 149;
                sub_1411f1b40(57, v1, 0) /* likely */;
                return 0;
            }
        }
        if ((uint32_t)VCALL(&a1->f0xa8_64, 0)(a1) /* likely */ == 0) {
            return 0;
        }
    }
    v3 = (void *)a6;
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(v3, "keylen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 244, "aes_xts_set_ctx_params");
            v1 = 103;
            sub_1411f1b40(57, v1, 0) /* likely */;
            return 0;
        }
        if (shadow_0 != a1->f0x18_64) {
            return 0;
        }
    }
    return 1;
}
