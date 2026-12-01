/* sub_140517090 @ 0x140517090
 * 274 bytes, 4 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c42f0
 * calls:
 *   0x1405170aa sub_14038f5c0
 *   0x1405170c6 class_141b85f78::class_141b85f78
 *   0x14051710b sub_1405674f0
 *   0x140517128 sub_1405674f0
 *   0x14051716b sub_1405674f0
 *   0x140517180 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141be2a78 u"LightPosition"
 *   0x141be2a98 u"FalloffParameters"
 * globals:
 *   0x141b85ee8 g_141b85ee8 stored
 *   0x141b936e8 g_141b936e8 stored
 *   0x141b93948 g_141b93948 stored
 *   0x141be3018 g_141be3018 stored
 * interface:
 *   signature: i64@rax sub_140517090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140517090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140517090_0) == 32, "");

struct class_141be3018; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1c0_32, f0x1c4_16, f0x1c6_32, f0x1ca_16, f0x1d0_32, f0x1d4_16, f0x1d6_32, f0x1da_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140517090 sub_140517090 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_140517090(struct s_140517090_0 *a1)
{
    struct class_141be3018 *v1;
    struct s_140572440_0 *v2;

    v1 = (struct class_141be3018 *)sub_14038f5c0(480) /* likely */;
    if (v1 != NULL) {
        class_141b85f78__ctor((struct class_141b85f78 *)v1, a1);
        v1->vt = (void *)&g_141b93948;
        v1->f0x28_64 = (uint64_t)&g_141b936e8;
        v1->f0x1c0_32 = 0;
        v1->f0x1c4_16 = 0;
        v1->f0x1c6_32 = 0;
        v1->f0x1ca_16 = 0;
        sub_1405674f0((void *)v1 + 448, a1->f0x18_64, u"ShadowModulateColor");
        sub_1405674f0((void *)v1 + 454, a1->f0x18_64, u"ScreenToWorld");
        v1->f0x1d0_32 = 0;
        v1->f0x1d4_16 = 0;
        v1->f0x1d6_32 = 0;
        v1->f0x1da_16 = 0;
        v1->vt = (void *)&g_141be3018;
        v1->f0x28_64 = (uint64_t)&g_141b85ee8;
        v2 = (struct s_140572440_0 *)a1->f0x18_64;
        sub_1405674f0((void *)v1 + 464, v2, u"LightPosition");
        sub_1405674f0((void *)v1 + 470, v2, u"FalloffParameters");
    }
    return (uint64_t)v1;
}
