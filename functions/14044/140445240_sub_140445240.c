/* sub_140445240 @ 0x140445240
 * 190 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0270
 * calls:
 *   0x140445257 sub_14038f5c0
 *   0x140445273 class_141b93498::class_141b93498
 *   0x1404452b8 sub_1405674f0
 *   0x1404452d5 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 * globals:
 *   0x141b93488 g_141b93488 stored
 *   0x141b93510 g_141b93510 stored
 * interface:
 *   signature: void sub_140445240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140445240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445240_0) == 32, "");

struct class_141b93510; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x238_32, f0x23c_16, f0x23e_32, f0x242_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140445240 sub_140445240 (190 bytes)
// likely: that there is no result (heuristic)
void sub_140445240(struct s_140445240_0 *a1)
{
    struct class_141b93510 *v1;

    v1 = (struct class_141b93510 *)sub_14038f5c0(584) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b93498__ctor((struct class_141b93498 *)v1, a1);
    v1->vt = (void *)&g_141b93510;
    v1->f0x28_64 = (uint64_t)&g_141b93488;
    v1->f0x238_32 = 0;
    v1->f0x23c_16 = 0;
    v1->f0x23e_32 = 0;
    v1->f0x242_16 = 0;
    sub_1405674f0((void *)v1 + 568, a1->f0x18_64, u"ShadowModulateColor");
    sub_1405674f0((void *)v1 + 574, a1->f0x18_64, u"ScreenToWorld");
    return;
}
