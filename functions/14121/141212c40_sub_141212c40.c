/* sub_141212c40 @ 0x141212c40
 * source (likely, from 2 reporter calls): crypto\store\store_lib.c:621
 * contains code of (likely; no name: none is this function's alone): OSSL_STORE_INFO_new_CRL (crypto\store\store_lib.c:621)
 * 114 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141212c47 __chkstk
 *   0x141212c62 sub_1411e1a00
 *   0x141212c6c sub_1411f1920
 *   0x141212c84 sub_1411f1a40
 *   0x141212c95 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 *   0x141f84460 "OSSL_STORE_INFO_new_CRL"
 * interface:
 *   signature: i64@rax sub_141212c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141236ab0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141212c40_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212c40_16) == 16, "");

// 0x141212c40 sub_141212c40 (114 bytes)
// likely: the result (heuristic)
struct s_141212c40_16 *sub_141212c40(void *a1)
{
    struct s_141212c40_16 *v1;

    __chkstk();
    v1 = (struct s_141212c40_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x0_32 = 6;
        v1->f0x8_64 = (uint64_t)a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_lib.c", 621, "OSSL_STORE_INFO_new_CRL");
    sub_1411f1b40(44, 0xc0100, 0) /* likely */;
    return NULL;
}
