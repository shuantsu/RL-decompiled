/* sub_1410c1f40 @ 0x1410c1f40
 * 373 bytes, 3 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c1f59 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3e6c0 g_141f3e6c0 stored
 * interface:
 *   signature: i64@rax sub_1410c1f40(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (43 in all) */

// 0x1410c1f40 sub_1410c1f40 (373 bytes)
// likely: the result (heuristic)
struct class_141f3e6c0 *sub_1410c1f40(void *a1)
{
    struct class_141f3e6c0 *v1;

    v1 = (struct class_141f3e6c0 *)VCALL(a1, 1)(a1, 512, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 51) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f3e6c0;
    v1->f0x8_32 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_32 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xc8_32 = 0;
    v1->f0xd0_32 = 0;
    v1->f0xd8_64 = 0;
    v1->f0xe0_32 = 0;
    v1->f0xe8_32 = 0;
    v1->f0xf0_64 = 0;
    v1->f0xf8_32 = 0;
    v1->f0x100_32 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_32 = 0;
    v1->f0x118_32 = 0xffffffff;
    v1->f0x11c_32 = 0;
    v1->f0x12c_32 = 0;
    v1->f0x158_64 = 0;
    v1->f0x160_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_64 = 0;
    *(uint128_u *)((void *)v1 + 360) = 0;
    *(uint128_u *)((void *)v1 + 376) = 0;
    *(uint128_u *)((void *)v1 + 392) = 0;
    *(uint128_u *)((void *)v1 + 408) = 0;
    *(uint128_u *)((void *)v1 + 424) = 0;
    v1->f0x1b8_32 = 0;
    *(uint128_u *)((void *)v1 + 444) = 0;
    *(uint128_u *)((void *)v1 + 460) = 0;
    *(uint128_u *)((void *)v1 + 476) = 0;
    *(uint128_u *)((void *)v1 + 492) = 0;
    return v1;
}
