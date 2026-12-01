/* sub_140444a00 @ 0x140444a00
 * 211 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0060
 * calls:
 *   0x140444a17 sub_14038f5c0
 *   0x140444a33 class_141b85fe8::class_141b85fe8
 *   0x140444a78 sub_1405674f0
 *   0x140444a95 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 * globals:
 *   0x141b937d8 g_141b937d8 stored
 *   0x141b93a28 g_141b93a28 stored
 *   0x141b93a98 g_141b93a98 stored
 * interface:
 *   signature: void sub_140444a00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140444a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140444a00_0) == 32, "");

struct class_141b93a98; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1e0_32, f0x1e4_16, f0x1e6_32, f0x1ea_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140444a00 sub_140444a00 (211 bytes)
// likely: that there is no result (heuristic)
void sub_140444a00(struct s_140444a00_0 *a1)
{
    struct class_141b93a98 *v1;

    v1 = (struct class_141b93a98 *)sub_14038f5c0(496) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b85fe8__ctor((struct class_141b85fe8 *)v1, a1);
    v1->vt = (void *)&g_141b93a28;
    v1->f0x28_64 = (uint64_t)&g_141b937d8;
    v1->f0x1e0_32 = 0;
    v1->f0x1e4_16 = 0;
    v1->f0x1e6_32 = 0;
    v1->f0x1ea_16 = 0;
    sub_1405674f0((void *)v1 + 480, a1->f0x18_64, u"ShadowModulateColor");
    sub_1405674f0((void *)v1 + 486, a1->f0x18_64, u"ScreenToWorld");
    v1->vt = (void *)&g_141b93a98;
    v1->f0x28_64 = (uint64_t)&g_141b937d8;
    return;
}
