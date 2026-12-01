/* sub_1404d1770 @ 0x1404d1770
 * 231 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d1789 sub_14038f5c0
 *   0x1404d17a5 class_141ba3ad8::class_141ba3ad8
 *   0x1404d17fb sub_1404c37b0
 *   0x1404d180b sub_1404c34c0
 *   0x1404d182b sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2c60 u"LUTWeightsPacked"
 * globals:
 *   0x141b94318 g_141b94318 stored
 *   0x141bd29c0 g_141bd29c0 stored
 * interface:
 *   signature: i64@rax sub_1404d1770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404d1770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1770_0) == 32, "");

struct class_141bd29c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12c_16, f0x132_16, f0x136_32, f0x13a_16, f0x16c_32, f0x170_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d1770 sub_1404d1770 (231 bytes)
// likely: the result (heuristic)
struct class_141bd29c0 *sub_1404d1770(struct s_1404d1770_0 *a1)
{
    struct class_141bd29c0 *v1;

    v1 = (struct class_141bd29c0 *)sub_14038f5c0(376) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141bd29c0;
    v1->f0x28_64 = (uint64_t)&g_141b94318;
    v1->f0x11a_16 = 0;
    v1->f0x120_16 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12c_16 = 0;
    v1->f0x132_16 = 0;
    v1->f0x136_32 = 0;
    v1->f0x13a_16 = 0;
    sub_1404c37b0((void *)v1 + 316, a1->f0x18_64);
    sub_1404c34c0((void *)v1 + 334, a1->f0x18_64);
    v1->f0x16c_32 = 0;
    v1->f0x170_16 = 0;
    sub_1405674f0((void *)v1 + 364, a1->f0x18_64, u"LUTWeightsPacked");
    return v1;
}
