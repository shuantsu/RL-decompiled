/* sub_140a55260 @ 0x140a55260
 * 375 bytes, 3 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a55281 sub_14038f5c0
 *   0x140a5529d class_141ba3ad8::class_141ba3ad8
 *   0x140a552c0 sub_140437a00
 *   0x140a55304 sub_1409ae9a0
 *   0x140a55326 sub_1405674f0
 *   0x140a55343 sub_1405674f0
 *   0x140a55360 sub_1405674f0
 *   0x140a5537d sub_1405674f0
 *   0x140a5539a sub_1405674f0
 *   0x140a553b7 sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27130 u"HitLocation"
 *   0x141d27148 u"HitStartLocation"
 *   0x141d27170 u"HitRadius"
 *   0x141d27188 u"HitCullDistance"
 *   0x141d271a8 u"HitCullNormal"
 *   0x141d271c8 u"CurrentMaskTexture"
 * globals:
 *   0x141d270b8 g_141d270b8 stored
 *   0x141d27120 g_141d27120 stored
 * interface:
 *   signature: void sub_140a55260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a55260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55260_0) == 32, "");

struct class_141d270b8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_32, f0x3ac_16, f0x3b0_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a55260 sub_140a55260 (375 bytes)
// likely: that there is no result (heuristic)
void sub_140a55260(struct s_140a55260_0 *a1)
{
    struct class_141d270b8 *v1;
    void *v2;

    v1 = (struct class_141d270b8 *)sub_14038f5c0(952) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d270b8;
        v1->f0x28_64 = (uint64_t)&g_141d27120;
        v2 = (void *)v1 + 280;
        sub_140437a00(v2);
        v1->f0x390_64 = 0;
        v1->f0x398_64 = 0;
        v1->f0x3a0_64 = 0;
        v1->f0x3a8_32 = 0;
        v1->f0x3ac_16 = 0;
        v1->f0x3b0_16 = 0;
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 912, a1->f0x18_64, u"HitLocation");
        sub_1405674f0((void *)v1 + 918, a1->f0x18_64, u"HitStartLocation");
        sub_1405674f0((void *)v1 + 924, a1->f0x18_64, u"HitRadius");
        sub_1405674f0((void *)v1 + 930, a1->f0x18_64, u"HitCullDistance");
        sub_1405674f0((void *)v1 + 936, a1->f0x18_64, u"HitCullNormal");
        sub_140567530((void *)v1 + 942, a1->f0x18_64, u"CurrentMaskTexture");
    }
    return;
}
