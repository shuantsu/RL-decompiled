/* sub_1405182a0 @ 0x1405182a0
 * 303 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4440, unwind sub_1419c4460
 * calls:
 *   0x1405182c0 sub_14038f5c0
 *   0x1405182dc class_141ba3ad8::class_141ba3ad8
 *   0x140518309 sub_140944700
 *   0x14051832b sub_140437af0
 *   0x140518354 sub_1409af180
 *   0x140518371 sub_1405674f0
 *   0x14051838e sub_1405674f0
 *   0x1405183ab sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd8e18 u"PrevViewProjectionMatrix"
 *   0x141bd8e50 u"PreViewTranslationDelta"
 *   0x141bd8e80 u"PreviousLocalToWorld"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141be2790 g_141be2790 stored
 *   0x141be27f8 g_141be27f8 stored
 * interface:
 *   signature: void sub_1405182a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1405182a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405182a0_0) == 48, "");

struct s_1405182a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[696];
    uint64_t f0x2e8_64;
    uint64_t f0x2f0_64;
    uint16_t f0x2f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405182a0_32) == 762, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405182a0 sub_1405182a0 (303 bytes)
// likely: that there is no result (heuristic)
void sub_1405182a0(struct s_1405182a0_0 *a1)
{
    struct s_1405182a0_32 *v1;
    void *v2;

    v1 = (struct s_1405182a0_32 *)sub_14038f5c0(768) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->f0x0_64 = (uint64_t)&g_141b8bc80;
        v1->f0x28_64 = (uint64_t)&g_141b8bce8;
        sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 0) /* likely */;
        v1->f0x0_64 = (uint64_t)&g_141be2790;
        v1->f0x28_64 = (uint64_t)&g_141be27f8;
        v2 = (void *)v1 + 320;
        sub_140437af0(v2);
        v1->f0x2e8_64 = 0;
        v1->f0x2f0_64 = 0;
        v1->f0x2f8_16 = 0;
        sub_1409af180(v2, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 750, a1->f0x18_64, u"PrevViewProjectionMatrix");
        sub_1405674f0((void *)v1 + 756, a1->f0x18_64, u"PreViewTranslationDelta");
        sub_1405674f0((void *)v1 + 744, a1->f0x18_64, u"PreviousLocalToWorld");
    }
    return;
}
