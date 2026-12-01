/* sub_141262360 @ 0x141262360
 * source (likely, from 1 reporter call): crypto\dso\dso_lib.c:224
 * contains code of (likely; no name: none is this function's alone): DSO_get_filename (crypto\dso\dso_lib.c:224)
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262365 __chkstk
 *   0x141262372 sub_1411f1920
 *   0x14126238a sub_1411f1a40
 *   0x14126239b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d58 "DSO_get_filename"
 * interface:
 *   signature: i64@rax sub_141262360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141262360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262360_0) == 64, "");

// 0x141262360 sub_141262360 (80 bytes)
// likely: the result (heuristic)
void *sub_141262360(struct s_141262360_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return (void *)a1->f0x38_64;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dso\\dso_lib.c", 224, "DSO_get_filename");
    sub_1411f1b40(37, 0xc0102, 0) /* likely */;
    return NULL;
}
