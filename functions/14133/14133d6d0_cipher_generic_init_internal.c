/* cipher_generic_init_internal @ 0x14133d6d0
 * name: cipher_generic_init_internal (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon.c:212-651
 * name from strings (likely, unique-among): "cipher_generic_init_internal" in providers\implementations\ciphers\ciphercommon.c:212
 * also contains code of (likely, inlined): ossl_cipher_generic_initiv (providers\implementations\ciphers\ciphercommon.c:651, in 2 functions)
 * 372 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133d6eb __chkstk
 *   0x14133d718 sub_14028edf0
 *   0x14133d756 memcpy (import)
 *   0x14133d767 sub_1411f1920
 *   0x14133d77f sub_1411f1a40
 *   0x14133d790 sub_1411f1b40
 *   0x14133d7d2 memcpy (import)
 *   0x14133d7eb sub_1411f1920
 *   0x14133d803 sub_1411f1a40
 *   0x14133d828 (indirect)
 *   0x14133d83a ossl_cipher_generic_set_ctx_params
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffcf98 "cipher_generic_init_internal"
 *   0x141ffd098 "ossl_cipher_generic_initiv"
 * interface:
 *   signature: i32@rax cipher_generic_init_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14133d6d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[51];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[52];
            uint64_t f0xa8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133d6d0_0) == 176, "");

// 0x14133d6d0 cipher_generic_init_internal (372 bytes)
// likely: the result (heuristic)
int32_t cipher_generic_init_internal(struct s_14133d6d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v6, v7, v9;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    a1->f0x3c_32 = a1->f0x3c_32 & 0xfffffff5;
    a1->f0x70_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x3c_32 = a1->f0x3c_32 | ((uint32_t)-(int32_t)(v3 != 0) & 2);
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 == NULL) {
        if ((a1->f0x3c_8 & 4) != 0 && a1->f0x10_32 - 2 <= 2) {
            v4 = (void *)a1 + 148;
            v5 = (void *)a1 + 116;
            v6 = a1->f0x20_64;
            memcpy(v4, v5, v6) /* likely */;
        }
    } else if (a1->f0x10_32 != 1) {
        if (v2 != a1->f0x20_64 || v2 > 16) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 651, "ossl_cipher_generic_initiv");
            v7 = 109;
            sub_1411f1b40(57, v7, 0) /* likely */;
            return 0;
        }
        a1->f0x3c_32 = a1->f0x3c_32 | 4;
        memcpy((void *)a1 + 148, a4, v2) /* likely */;
        v8 = (void *)a1 + 116;
        memcpy(v8, a4, v2) /* likely */;
    }
    if (a2 == 0) {
        v9 = ossl_cipher_generic_set_ctx_params(a1, v1);
        return v9;
    }
    if ((a1->f0x3c_8 & 0x10) != 0) {
        a1->f0x18_64 = a3;
    } else if (a3 != a1->f0x18_64) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 212, "cipher_generic_init_internal");
        v7 = 105;
        sub_1411f1b40(57, v7, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)VCALL(&a1->f0xa8_64, 0)(a1) /* likely */ == 0) {
        return 0;
    }
    v9 = ossl_cipher_generic_set_ctx_params(a1, v1);
    return v9;
}
