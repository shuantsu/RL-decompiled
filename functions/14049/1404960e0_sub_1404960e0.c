/* sub_1404960e0 @ 0x1404960e0
 * 156 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1b80, unwind sub_1419c1ba0
 * calls:
 *   0x1404960f2 sub_14038f5c0
 *   0x14049610a class_141ba3ad8::class_141ba3ad8
 *   0x140496137 sub_140944700
 *   0x14049615d sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba7058 u"MirrorPlane"
 * globals:
 *   0x141ba6fe0 g_141ba6fe0 stored
 *   0x141ba7048 g_141ba7048 stored
 * interface:
 *   signature: void sub_1404960e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404960e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404960e0_0) == 48, "");

struct class_141ba6fe0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_32, f0x144_16 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404960e0 sub_1404960e0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1404960e0(struct s_1404960e0_0 *a1)
{
    struct class_141ba6fe0 *v1;

    v1 = (struct class_141ba6fe0 *)sub_14038f5c0(328) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141ba6fe0;
    v1->f0x28_64 = (uint64_t)&g_141ba7048;
    sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 0) /* likely */;
    v1->f0x140_32 = 0;
    v1->f0x144_16 = 0;
    sub_1405674f0((void *)v1 + 320, a1->f0x18_64, u"MirrorPlane");
    return;
}
