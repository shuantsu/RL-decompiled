/* sub_14120e7f0 @ 0x14120e7f0
 * source (likely, from 1 reporter call): crypto\x509\x509_vfy.c
 * contains code of (likely; no name: none is this function's alone): X509_self_signed (crypto\x509\x509_vfy.c)
 * 195 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e800 __chkstk
 *   0x14120e80d sub_141200540
 *   0x14120e81a sub_1411f1920
 *   0x14120e830 sub_1411f1a40
 *   0x14120e83e sub_1411f1b40
 *   0x14120e85b ossl_x509v3_cache_extensions
 * tail calls:
 *   sub_141230de0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833c8 "X509_self_signed"
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 * interface:
 *   signature: i32@rax sub_14120e7f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_14120e7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e7f0_0) == 220, "");

// 0x14120e7f0 sub_14120e7f0 (195 bytes)
// likely: the result (heuristic)
int32_t sub_14120e7f0(struct s_14120e7f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141200540(a1);
    if (v1 != 0) {
        if ((uint32_t)ossl_x509v3_cache_extensions(a1) == 0) {
            return 0xffffffff;
        }
        if ((a1->f0xd8_32 & 0x2000) == 0) {
            return 0;
        }
        if (a2 != 0) {
            return sub_141230de0(a1, v1);
        }
        return a2 + 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vfy.c", (uint32_t)(v1 + 98), "X509_self_signed");
    sub_1411f1b40((uint32_t)(v1 + 11), (uint32_t)(v1 + 108), 0) /* likely */;
    return 0xffffffff;
}
