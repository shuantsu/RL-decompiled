/* sub_141346330 @ 0x141346330
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg.c:70
 * contains code of (likely; no name: none is this function's alone): ossl_drbg_lock_parent (providers\implementations\rands\drbg.c:70)
 * 102 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141346335 __chkstk
 *   0x141346352 (indirect)
 *   0x141346358 sub_1411f1920
 *   0x141346370 sub_1411f1a40
 *   0x141346380 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ffdd50 "ossl_drbg_lock_parent"
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 * interface:
 *   signature: i32@rax sub_141346330(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141346330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346330_0) == 72, "");

// 0x141346330 sub_141346330 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141346330(struct s_141346330_0 *a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            if ((uint32_t)((fn_t)v2)(v1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 70, "ossl_drbg_lock_parent");
                sub_1411f1b40(57, 182, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
