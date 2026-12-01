/* sub_1409ae9a0 @ 0x1409ae9a0
 * 747 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ae9c1 sub_1409aec90
 *   0x1409ae9f5 sub_140398300
 *   0x1409aea1b sub_140567530
 *   0x1409aea4c sub_1402d7bd0
 *   0x1409aea73 sub_140324c10
 *   0x1409aeac8 sub_140324820
 *   0x1409aeaea sub_140a8bda0
 *   0x1409aeb06 sub_1405674f0
 *   0x1409aeb22 sub_1405674f0
 *   0x1409aeb3e sub_1405674f0
 *   0x1409aeb5a sub_1405674f0
 *   0x1409aeb76 sub_1405674f0
 *   0x1409aeb92 sub_1405674f0
 *   0x1409aebae sub_1405674f0
 *   0x1409aebca sub_1405674f0
 *   0x1409aebe6 sub_1405674f0
 *   0x1409aec02 sub_1405674f0
 *   0x1409aec1e sub_140567530
 *   0x1409aec3a sub_140567530
 *   0x1409aec56 sub_140567530
 *   0x1409aec65 sub_140516790
 * tail calls:
 *   sub_140494140
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfb6c0 u"PixelTextureCube_%u"
 *   0x141cfb6e8 u"TwoSidedSign"
 *   0x141cfb708 u"MatInverseGamma"
 *   0x141cfb728 u"DecalNearFarPlaneDistance"
 *   0x141cfb760 u"ObjectPostProjectionPosition"
 *   0x141cfb7a0 u"ObjectMacroUVScales"
 *   0x141cfb7c8 u"ObjectNDCPosition"
 *   0x141cfb7f0 u"OcclusionPercentage"
 *   0x141cfb818 u"bEnableScreenDoorFade"
 *   0x141cfb848 u"ScreenDoorFadeSettings"
 *   0x141cfb878 u"ScreenDoorFadeSettings2"
 *   0x141cfb8a8 u"ScreenDoorNoiseTexture"
 *   0x141cfb8d8 u"AlphaSampleTexture"
 *   0x141cfb900 u"FluidDetailNormalTexture"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1409ae9a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409ae9a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409ae9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae9a0_1) == 8, "");

struct s_1409ae9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae9a0_0) == 440, "");

struct s_1409ae9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae9a0_32) == 60, "");

struct s_1409ae9a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae9a0_33) == 10, "");

// 0x1409ae9a0 sub_1409ae9a0 (747 bytes)
// likely: that there is no result (heuristic)
void sub_1409ae9a0(struct s_1409ae9a0_0 *a1, struct s_1409ae9a0_1 *a2)
{
    uint32_t v1;
    int32_t v2, v3, v4, v9;
    uint64_t v5, v6, v8;
    struct s_1409ae9a0_33 *v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12

    sub_1409aec90(a1, a2, 3);
    if (*(int32_u *)(a2->f0x0_64 + 56) >= 1) {
        v1 = 0;
        do {
            *(uint16_u *)&shadow_0[2] = 0;
            sub_140398300(&local_28, u"PixelTextureCube_%u", v1) /* likely */;
            sub_140567530(shadow_0, a2, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
            if (*(uint16_u *)&shadow_0[2] != 0) {
                v2 = a1->f0x1b0_32;
                v3 = v2 + 1;
                a1->f0x1b0_32 = v3;
                v4 = a1->f0x1b4_32;
                if (v3 > v4) {
                    v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 12);
                    a1->f0x1b4_32 = v5;
                    v6 = a1->f0x1a8_64;
                    if (v6 != 0 || (int32_t)v5 >= 1) {
                        a1->f0x1a8_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 2, 8) /* likely */;
                    }
                }
                v7 = (struct s_1409ae9a0_33 *)(a1->f0x1a8_64 + (int64_t)v2 * 12);
                if (v7 != NULL) {
                    *(uint64_u *)v7 = 0;
                    *(uint32_u *)&v7->f0x8_16 = 0;
                }
                v7->f0x0_32 = v1;
                v7->f0x4_32 = *(uint32_u *)shadow_0;
                v7->f0x8_16 = shadow_0_4;
            }
            *(uint64_u *)local_20 = 0;
            v8 = local_28;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_28 = 0;
            }
            v9 = v1 + 1;
            v1 = v9;
        } while ((int32_t)v1 < *(int32_u *)(a2->f0x0_64 + 56));
    }
    sub_140a8bda0((void *)a1 + 440, a2);
    sub_1405674f0((void *)a1 + 488, a2, u"TwoSidedSign");
    sub_1405674f0((void *)a1 + 494, a2, u"MatInverseGamma");
    sub_1405674f0((void *)a1 + 500, a2, u"DecalNearFarPlaneDistance");
    sub_1405674f0((void *)a1 + 506, a2, u"ObjectPostProjectionPosition");
    sub_1405674f0((void *)a1 + 518, a2, u"ObjectMacroUVScales");
    sub_1405674f0((void *)a1 + 512, a2, u"ObjectNDCPosition");
    sub_1405674f0((void *)a1 + 524, a2, u"OcclusionPercentage");
    sub_1405674f0((void *)a1 + 530, a2, u"bEnableScreenDoorFade");
    sub_1405674f0((void *)a1 + 536, a2, u"ScreenDoorFadeSettings");
    sub_1405674f0((void *)a1 + 542, a2, u"ScreenDoorFadeSettings2");
    sub_140567530((void *)a1 + 548, a2, u"ScreenDoorNoiseTexture");
    sub_140567530((void *)a1 + 554, a2, u"AlphaSampleTexture");
    sub_140567530((void *)a1 + 560, a2, u"FluidDetailNormalTexture");
    sub_140516790((void *)a1 + 566, a2);
    sub_140494140((void *)a1 + 578, a2); return;
}
