/* sub_141265510 @ 0x141265510
 * source (likely, from 1 reporter call): crypto\store\store_meth.c:405
 * contains code of (likely; no name: none is this function's alone): OSSL_STORE_LOADER_get0_provider (crypto\store\store_meth.c:405)
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265515 __chkstk
 *   0x141265522 sub_1411f1920
 *   0x14126553a sub_1411f1a40
 *   0x14126554b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f91040 "crypto\\store\\store_meth.c"
 *   0x141f91150 "OSSL_STORE_LOADER_get0_provider"
 * interface:
 *   signature: i64@rax sub_141265510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141265510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265510_0) == 104, "");

// 0x141265510 sub_141265510 (80 bytes)
// likely: the result (heuristic)
void *sub_141265510(struct s_141265510_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return (void *)a1->f0x60_64;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_meth.c", 405, "OSSL_STORE_LOADER_get0_provider");
    sub_1411f1b40(44, 0xc0102, 0) /* likely */;
    return NULL;
}
