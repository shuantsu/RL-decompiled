/* sub_140a54f80 @ 0x140a54f80
 * 183 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54f97 sub_14038f5c0
 *   0x140a54faf class_141ba3ad8::class_141ba3ad8
 *   0x140a54ff4 sub_1405674f0
 *   0x140a5500e sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27820 u"SourceTextureScaleBias"
 *   0x141d27850 u"SceneColorScaleBias"
 * globals:
 *   0x141b85c20 g_141b85c20 stored
 *   0x141ba3ca0 g_141ba3ca0 stored
 * interface:
 *   signature: void sub_140a54f80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a54f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54f80_0) == 32, "");

struct class_141ba3ca0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_32, f0x122_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a54f80 sub_140a54f80 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140a54f80(struct s_140a54f80_0 *a1)
{
    struct class_141ba3ca0 *v1;

    v1 = (struct class_141ba3ca0 *)sub_14038f5c0(296) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141ba3ca0;
    v1->f0x28_64 = (uint64_t)&g_141b85c20;
    v1->f0x118_32 = 0;
    v1->f0x11c_16 = 0;
    v1->f0x11e_32 = 0;
    v1->f0x122_16 = 0;
    sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"SourceTextureScaleBias");
    sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"SceneColorScaleBias");
    return;
}
