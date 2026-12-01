/* sub_140517750 @ 0x140517750
 * 323 bytes, 4 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4370, unwind sub_1419c43a0
 * calls:
 *   0x14051776e sub_14038f5c0
 *   0x14051778a class_141ba3ad8::class_141ba3ad8
 *   0x1405177ba sub_140944700
 *   0x1405177ed sub_140437a00
 *   0x140517830 sub_1405674f0
 *   0x140517840 sub_1409ae9a0
 *   0x14051785d sub_140567530
 *   0x14051786d sub_140441580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141b910f0 u"LightAttenuationTexture"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141be2af8 g_141be2af8 stored
 *   0x141be2b60 g_141be2b60 stored
 * interface:
 *   signature: i64@rax sub_140517750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140517750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140517750_0) == 48, "");

struct s_140517750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[272];
    uint32_t f0x140_32;
    uint16_t f0x144_16;
    uint8_t _pad_0x146[636];
    uint16_t f0x3c2_16;
    uint8_t _pad_0x3c4[2];
    uint64_t f0x3c6_64;
    uint64_t f0x3ce_64;
    uint64_t f0x3d6_64;
    uint8_t _pad_0x3de[2];
    uint16_t f0x3e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140517750_32) == 994, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140517750 sub_140517750 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_140517750(struct s_140517750_0 *a1)
{
    struct s_140517750_32 *v1;
    void *v2;

    v1 = (struct s_140517750_32 *)sub_14038f5c0(1000) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->f0x0_64 = (uint64_t)&g_141b8bc80;
        v1->f0x28_64 = (uint64_t)&g_141b8bce8;
        sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 3) /* likely */;
        v1->f0x140_32 = 0;
        v1->f0x144_16 = 0;
        v1->f0x0_64 = (uint64_t)&g_141be2af8;
        v1->f0x28_64 = (uint64_t)&g_141be2b60;
        v2 = (void *)v1 + 328;
        sub_140437a00(v2);
        v1->f0x3c2_16 = 0;
        v1->f0x3c6_64 = 0;
        v1->f0x3ce_64 = 0;
        v1->f0x3d6_64 = 0;
        v1->f0x3e0_16 = 0;
        sub_1405674f0((void *)v1 + 320, a1->f0x18_64, u"LightColorAndFalloffExponent");
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_140567530((void *)v1 + 960, a1->f0x18_64, u"LightAttenuationTexture");
        sub_140441580((void *)v1 + 966, a1->f0x18_64);
    }
    return (uint64_t)v1;
}
