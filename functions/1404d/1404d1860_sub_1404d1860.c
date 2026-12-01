/* sub_1404d1860 @ 0x1404d1860
 * 319 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3030
 * calls:
 *   0x1404d187e sub_14038f5c0
 *   0x1404d189a class_141ba3ad8::class_141ba3ad8
 *   0x1404d18f0 sub_1404c37b0
 *   0x1404d1900 sub_1404c34c0
 *   0x1404d1924 sub_140398300
 *   0x1404d194c sub_140567530
 *   0x1404d1961 sub_140324820
 *   0x1404d197c sub_1405674f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2c48 u"Texture%d"
 *   0x141bd2c60 u"LUTWeightsPacked"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b94318 g_141b94318 stored
 *   0x141bd2a28 g_141bd2a28 stored
 * interface:
 *   signature: i64@rax sub_1404d1860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404d1860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1860_0) == 32, "");

struct class_141bd2a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12c_16, f0x132_16, f0x136_32, f0x13a_16, f0x16c_32, f0x170_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d1860 sub_1404d1860 (319 bytes)
// likely: the result (heuristic)
uint64_t sub_1404d1860(struct s_1404d1860_0 *a1)
{
    struct class_141bd2a28 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct class_141bd2a28 *)sub_14038f5c0(376) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141bd2a28;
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
        sub_140398300(&local_18, u"Texture%d", 1) /* likely */;
        sub_140567530((void *)v1 + 286, a1->f0x18_64, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
        *(uint64_u *)local_10 = 0;
        v2 = local_18;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        sub_1405674f0((void *)v1 + 364, a1->f0x18_64, u"LUTWeightsPacked");
    }
    return (uint64_t)v1;
}
