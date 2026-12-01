/* sub_140516d30 @ 0x140516d30
 * 274 bytes, 4 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c42b0
 * calls:
 *   0x140516d4a sub_14038f5c0
 *   0x140516d66 class_141b86058::class_141b86058
 *   0x140516dab sub_1405674f0
 *   0x140516dc8 sub_1405674f0
 *   0x140516e0b sub_1405674f0
 *   0x140516e20 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141be2a78 u"LightPosition"
 *   0x141be2a98 u"FalloffParameters"
 * globals:
 *   0x141b938c8 g_141b938c8 stored
 *   0x141b93b08 g_141b93b08 stored
 *   0x141be3008 g_141be3008 stored
 *   0x141be30f8 g_141be30f8 stored
 * interface:
 *   signature: i64@rax sub_140516d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140516d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140516d30_0) == 32, "");

struct class_141be30f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x220_32, f0x224_16, f0x226_32, f0x22a_16, f0x230_32, f0x234_16, f0x236_32, f0x23a_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140516d30 sub_140516d30 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_140516d30(struct s_140516d30_0 *a1)
{
    struct class_141be30f8 *v1;
    struct s_140572440_0 *v2;

    v1 = (struct class_141be30f8 *)sub_14038f5c0(576) /* likely */;
    if (v1 != NULL) {
        class_141b86058__ctor((struct class_141b86058 *)v1, a1);
        v1->vt = (void *)&g_141b93b08;
        v1->f0x28_64 = (uint64_t)&g_141b938c8;
        v1->f0x220_32 = 0;
        v1->f0x224_16 = 0;
        v1->f0x226_32 = 0;
        v1->f0x22a_16 = 0;
        sub_1405674f0((void *)v1 + 544, a1->f0x18_64, u"ShadowModulateColor");
        sub_1405674f0((void *)v1 + 550, a1->f0x18_64, u"ScreenToWorld");
        v1->f0x230_32 = 0;
        v1->f0x234_16 = 0;
        v1->f0x236_32 = 0;
        v1->f0x23a_16 = 0;
        v1->vt = (void *)&g_141be30f8;
        v1->f0x28_64 = (uint64_t)&g_141be3008;
        v2 = (struct s_140572440_0 *)a1->f0x18_64;
        sub_1405674f0((void *)v1 + 560, v2, u"LightPosition");
        sub_1405674f0((void *)v1 + 566, v2, u"FalloffParameters");
    }
    return (uint64_t)v1;
}
