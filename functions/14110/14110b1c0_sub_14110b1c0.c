/* sub_14110b1c0 @ 0x14110b1c0
 * 422 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b1d9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f417a0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41750 g_141f41750 stored
 * interface:
 *   signature: i64@rax sub_14110b1c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_64, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_64, f0x15c_16, … (32 in all) */

struct s_14110b1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110b1c0_32) == 68, "");

// 0x14110b1c0 sub_14110b1c0 (422 bytes)
// likely: the result (heuristic)
struct class_141f41750 *sub_14110b1c0(void *a1)
{
    struct class_141f41750 *v1;
    struct s_14110b1c0_32 *v2;
    uint64_t v3;

    v1 = (struct class_141f41750 *)VCALL(a1, 1)(a1, 440, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkStereoDelay\\AkStereoDelayFX.cpp", 21) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 0;
    v1->vt = (void *)&g_141f41750;
    v1->f0x10_64 = 0;
    v2 = (void *)v1 + 36;
    v3 = 3;
    do {
        *(uint64_u *)((void *)v2 - 12) = 0;
        *(uint64_u *)((void *)v2 - 4) = 0;
        v2->f0x4_32 = 0;
        v2->f0xc_64 = 0;
        v2->f0x14_64 = 0;
        v2->f0x1c_32 = 0;
        v2->f0x24_64 = 0;
        v2->f0x2c_64 = 0;
        v2->f0x34_64 = 0;
        v2->f0x3c_64 = 0;
        v2 = (void *)v2 + 88;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->f0x120_32 = 0x3f000000;
    v1->f0x124_32 = 0x3e800000;
    v1->f0x128_32 = 0x3e800000;
    v1->f0x12c_32 = 0x3f000000;
    v1->f0x130_32 = 0x3e800000;
    v1->f0x134_64 = 0x3e800000;
    v1->f0x140_32 = 0;
    v1->f0x144_32 = 0x3f800000;
    v1->f0x148_32 = 0x447a0000;
    v1->f0x14c_32 = 0x3f800000;
    v1->f0x13c_32 = 0;
    v1->f0x150_32 = 0x3f800000;
    v1->f0x154_64 = 0x3f800000;
    v1->f0x15c_16 = 0;
    v1->f0x160_32 = 0x3f000000;
    v1->f0x164_32 = 0x3e800000;
    v1->f0x168_32 = 0x3e800000;
    v1->f0x16c_32 = 0x3f000000;
    v1->f0x170_32 = 0x3e800000;
    v1->f0x174_64 = 0x3e800000;
    v1->f0x180_32 = 0;
    v1->f0x184_32 = 0x3f800000;
    v1->f0x188_32 = 0x447a0000;
    v1->f0x18c_32 = 0x3f800000;
    v1->f0x17c_32 = 0;
    v1->f0x190_32 = 0x3f800000;
    v1->f0x194_64 = 0x3f800000;
    v1->f0x19c_16 = 0;
    v1->f0x1a0_32 = 0xffffffff;
    v1->f0x1a4_32 = 0;
    return v1;
}
