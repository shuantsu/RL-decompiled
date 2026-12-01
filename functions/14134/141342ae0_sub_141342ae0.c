/* sub_141342ae0 @ 0x141342ae0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_tdes_common.c:90
 * contains code of (likely; no name: none is this function's alone): tdes_init (providers\implementations\ciphers\cipher_tdes_common.c:90)
 * 261 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342af5 __chkstk
 *   0x141342b09 sub_14028edf0
 *   0x141342b3d sub_14133e800
 *   0x141342b7b memcpy (import)
 *   0x141342b8e sub_1411f1920
 *   0x141342ba6 sub_1411f1a40
 *   0x141342bb5 sub_1411f1b40
 *   0x141342bc9 (indirect)
 *   0x141342bdb ossl_cipher_generic_set_ctx_params
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd9f0 "providers\\implementations\\ciphers\\cipher_tdes_common.c"
 *   0x141ffda40 "tdes_init"
 * interface:
 *   signature: i32@rax sub_141342ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141342ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342ae0_0) == 176, "");

// 0x141342ae0 sub_141342ae0 (261 bytes)
// likely: the result (heuristic)
int32_t sub_141342ae0(struct s_141342ae0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x70_32 = 0;
    a1->f0x30_64 = 0;
    v4 = (((v3 << 1) ^ a1->f0x3c_32) & 2) ^ a1->f0x3c_32;
    a1->f0x3c_32 = v4;
    if (a4 == 0) {
        if (((uint8_t)v4 & 4) != 0 && a1->f0x10_32 - 2 <= 2) {
            memcpy((void *)a1 + 148, (void *)a1 + 116, a1->f0x20_64) /* likely */;
        }
    } else if ((uint32_t)sub_14133e800(a1, a4, v2) == 0) {
        return 0;
    }
    if (a2 != 0) {
        v5 = a1->f0x18_64;
        if (a3 != v5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_tdes_common.c", 90, "tdes_init");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0xa8_64, 0)(a1, a2, v5) /* likely */ == 0) {
            return 0;
        }
    }
    v6 = ossl_cipher_generic_set_ctx_params(a1, v1);
    return v6;
}
