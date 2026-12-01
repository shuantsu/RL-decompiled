/* sub_14133e800 @ 0x14133e800
 * source (likely, from 1 reporter call): providers\implementations\ciphers\ciphercommon.c:651
 * contains code of (likely; no name: none is this function's alone): ossl_cipher_generic_initiv (providers\implementations\ciphers\ciphercommon.c:651, in 2 functions)
 * 159 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e810 __chkstk
 *   0x14133e838 memcpy (import)
 *   0x14133e847 memcpy (import)
 *   0x14133e861 sub_1411f1920
 *   0x14133e879 sub_1411f1a40
 *   0x14133e888 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffcf60 "providers\\implementations\\ciphers\\ciphercommon.c"
 *   0x141ffd098 "ossl_cipher_generic_initiv"
 * interface:
 *   signature: i32@rax sub_14133e800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14133e800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e800_0) == 64, "");

// 0x14133e800 sub_14133e800 (159 bytes)
// likely: the result (heuristic)
int32_t sub_14133e800(struct s_14133e800_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a3 != a1->f0x20_64 || a3 > 16) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon.c", 651, "ossl_cipher_generic_initiv");
        sub_1411f1b40(57, 109, 0) /* likely */;
        return 0;
    }
    a1->f0x3c_32 = a1->f0x3c_32 | 4;
    memcpy((void *)a1 + 148) /* likely */;
    memcpy((void *)a1 + 116, a2, a3) /* likely */;
    return 1;
}
