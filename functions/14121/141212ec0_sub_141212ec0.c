/* sub_141212ec0 @ 0x141212ec0
 * source (likely, from 1 reporter call): crypto\store\store_lib.c:572
 * contains code of (likely; no name: none is this function's alone): OSSL_STORE_INFO_set0_NAME_description (crypto\store\store_lib.c:572)
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141212ec5 __chkstk
 *   0x141212ed2 sub_1411f1920
 *   0x141212eea sub_1411f1a40
 *   0x141212efb sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 *   0x141f843b8 "OSSL_STORE_INFO_set0_NAME_description"
 * interface:
 *   signature: i32@rax sub_141212ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141212ec0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212ec0_0) == 24, "");

// 0x141212ec0 sub_141212ec0 (85 bytes)
// likely: the result (heuristic)
int32_t sub_141212ec0(struct s_141212ec0_0 *a1, uint64_t a2)
{
    __chkstk();
    if (a1->f0x0_32 == 1) {
        a1->f0x10_64 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_lib.c", 572, "OSSL_STORE_INFO_set0_NAME_description");
    sub_1411f1b40(44, 0x80106, 0) /* likely */;
    return 0;
}
