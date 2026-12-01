/* sub_140444920 @ 0x140444920
 * 211 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0040
 * calls:
 *   0x140444937 sub_14038f5c0
 *   0x140444953 class_141b85c78::class_141b85c78
 *   0x140444998 sub_1405674f0
 *   0x1404449b5 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 * globals:
 *   0x141b93be8 g_141b93be8 stored
 *   0x141b93c58 g_141b93c58 stored
 *   0x141b93c68 g_141b93c68 stored
 * interface:
 *   signature: void sub_140444920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140444920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140444920_0) == 32, "");

struct class_141b93c68; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x200_32, f0x204_16, f0x206_32, f0x20a_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140444920 sub_140444920 (211 bytes)
// likely: that there is no result (heuristic)
void sub_140444920(struct s_140444920_0 *a1)
{
    struct class_141b93c68 *v1;

    v1 = (struct class_141b93c68 *)sub_14038f5c0(528) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b85c78__ctor((struct class_141b85c78 *)v1, a1);
    v1->vt = (void *)&g_141b93be8;
    v1->f0x28_64 = (uint64_t)&g_141b93c58;
    v1->f0x200_32 = 0;
    v1->f0x204_16 = 0;
    v1->f0x206_32 = 0;
    v1->f0x20a_16 = 0;
    sub_1405674f0((void *)v1 + 512, a1->f0x18_64, u"ShadowModulateColor");
    sub_1405674f0((void *)v1 + 518, a1->f0x18_64, u"ScreenToWorld");
    v1->vt = (void *)&g_141b93c68;
    v1->f0x28_64 = (uint64_t)&g_141b93c58;
    return;
}
