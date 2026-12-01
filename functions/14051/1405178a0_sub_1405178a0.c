/* sub_1405178a0 @ 0x1405178a0
 * 375 bytes, 4 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c43c0, unwind sub_1419c43e0
 * calls:
 *   0x1405178c4 sub_14038f5c0
 *   0x1405178e0 class_141ba3ad8::class_141ba3ad8
 *   0x140517910 sub_140944700
 *   0x14051794c sub_140437a00
 *   0x14051798f sub_1405674f0
 *   0x1405179ac sub_140567530
 *   0x1405179bc sub_1409ae9a0
 *   0x1405179d9 sub_140567530
 *   0x1405179e9 sub_140441580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141b910f0 u"LightAttenuationTexture"
 *   0x141b91120 u"ShadowTexture"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141be2b70 g_141be2b70 stored
 *   0x141be2bd8 g_141be2bd8 stored
 * interface:
 *   signature: i64@rax sub_1405178a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1405178a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405178a0_0) == 48, "");

struct s_1405178a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[272];
    uint32_t f0x140_32;
    uint16_t f0x144_16;
    uint8_t _pad_0x146[2];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[640];
    uint16_t f0x3ca_16;
    uint8_t _pad_0x3cc[2];
    uint64_t f0x3ce_64;
    uint64_t f0x3d6_64;
    uint64_t f0x3de_64;
    uint8_t _pad_0x3e6[2];
    uint16_t f0x3e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405178a0_32) == 1002, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405178a0 sub_1405178a0 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_1405178a0(struct s_1405178a0_0 *a1)
{
    struct s_1405178a0_32 *v1;
    void *v2;

    v1 = (struct s_1405178a0_32 *)sub_14038f5c0(1008) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->f0x0_64 = (uint64_t)&g_141b8bc80;
        v1->f0x28_64 = (uint64_t)&g_141b8bce8;
        sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 3) /* likely */;
        v1->f0x140_32 = 0;
        v1->f0x144_16 = 0;
        v1->f0x148_16 = 0;
        v1->f0x0_64 = (uint64_t)&g_141be2b70;
        v1->f0x28_64 = (uint64_t)&g_141be2bd8;
        v2 = (void *)v1 + 336;
        sub_140437a00(v2);
        v1->f0x3ca_16 = 0;
        v1->f0x3ce_64 = 0;
        v1->f0x3d6_64 = 0;
        v1->f0x3de_64 = 0;
        v1->f0x3e8_16 = 0;
        sub_1405674f0((void *)v1 + 320, a1->f0x18_64, u"LightColorAndFalloffExponent");
        sub_140567530((void *)v1 + 326, a1->f0x18_64, u"ShadowTexture");
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_140567530((void *)v1 + 968, a1->f0x18_64, u"LightAttenuationTexture");
        sub_140441580((void *)v1 + 974, a1->f0x18_64);
    }
    return (uint64_t)v1;
}
