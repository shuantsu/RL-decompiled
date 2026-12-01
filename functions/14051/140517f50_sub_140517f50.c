/* sub_140517f50 @ 0x140517f50
 * 252 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4420
 * calls:
 *   0x140517f6a sub_14038f5c0
 *   0x140517f86 class_141b93188::class_141b93188
 *   0x140517fdb sub_1405674f0
 *   0x140517ff8 sub_1405674f0
 *   0x140518015 sub_1405674f0
 *   0x14051802e sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141be2a78 u"LightPosition"
 *   0x141be2a98 u"FalloffParameters"
 * globals:
 *   0x141b937d8 g_141b937d8 stored
 *   0x141be2c50 g_141be2c50 stored
 * interface:
 *   signature: void sub_140517f50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140517f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140517f50_0) == 32, "");

struct class_141be2c50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_16, f0x1ea_32, f0x1ee_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140517f50 sub_140517f50 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140517f50(struct s_140517f50_0 *a1)
{
    struct class_141be2c50 *v1;
    struct s_140572440_0 *v2;

    v1 = (struct class_141be2c50 *)sub_14038f5c0(496) /* likely */;
    if (v1 != NULL) {
        class_141b93188__ctor((struct class_141b93188 *)v1, a1);
        v1->f0x1d8_64 = 0;
        v1->f0x1e0_32 = 0;
        v1->vt = (void *)&g_141be2c50;
        v1->f0x28_64 = (uint64_t)&g_141b937d8;
        v1->f0x1e4_32 = 0;
        v1->f0x1e8_16 = 0;
        v1->f0x1ea_32 = 0;
        v1->f0x1ee_16 = 0;
        sub_1405674f0((void *)v1 + 484, a1->f0x18_64, u"ShadowModulateColor");
        sub_1405674f0((void *)v1 + 490, a1->f0x18_64, u"ScreenToWorld");
        v2 = (struct s_140572440_0 *)a1->f0x18_64;
        sub_1405674f0((void *)v1 + 472, v2, u"LightPosition");
        sub_1405674f0((void *)v1 + 478, v2, u"FalloffParameters");
    }
    return;
}
