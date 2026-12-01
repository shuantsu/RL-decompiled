/* sub_1410ee6a0 @ 0x1410ee6a0
 * 350 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ee6b9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f40360 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f40310 g_141f40310 stored
 * interface:
 *   signature: i64@rax sub_1410ee6a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x230_64, f0x238_64, f0x240_32, f0x244_32, f0x248_64, f0x250_64 */

// 0x1410ee6a0 sub_1410ee6a0 (350 bytes)
// likely: the result (heuristic)
struct class_141f40310 *sub_1410ee6a0(void *a1)
{
    struct class_141f40310 *v1;

    v1 = (struct class_141f40310 *)VCALL(a1, 1)(a1, 608, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFDNReverb\\AkFDNReverbFX.cpp", 115) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x244_32 = 0xffffffff;
    v1->vt = (void *)&g_141f40310;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x230_64 = 0;
    v1->f0x238_64 = 0;
    v1->f0x240_32 = 0;
    v1->f0x248_64 = 0;
    v1->f0x250_64 = 0;
    *(uint128_u *)((void *)v1 + 80) = 0;
    *(uint128_u *)((void *)v1 + 96) = 0;
    *(uint128_u *)((void *)v1 + 112) = 0;
    *(uint128_u *)((void *)v1 + 128) = 0;
    *(uint128_u *)((void *)v1 + 144) = 0;
    *(uint128_u *)((void *)v1 + 160) = 0;
    *(uint128_u *)((void *)v1 + 176) = 0;
    *(uint128_u *)((void *)v1 + 192) = 0;
    *(uint128_u *)((void *)v1 + 208) = 0;
    *(uint128_u *)((void *)v1 + 224) = 0;
    *(uint128_u *)((void *)v1 + 240) = 0;
    *(uint128_u *)((void *)v1 + 256) = 0;
    *(uint128_u *)((void *)v1 + 272) = 0;
    *(uint128_u *)((void *)v1 + 288) = 0;
    *(uint128_u *)((void *)v1 + 304) = 0;
    *(uint128_u *)((void *)v1 + 320) = 0;
    *(uint128_u *)((void *)v1 + 336) = 0;
    *(uint128_u *)((void *)v1 + 352) = 0;
    *(uint128_u *)((void *)v1 + 368) = 0;
    *(uint128_u *)((void *)v1 + 384) = 0;
    *(uint128_u *)((void *)v1 + 400) = 0;
    *(uint128_u *)((void *)v1 + 416) = 0;
    *(uint128_u *)((void *)v1 + 432) = 0;
    *(uint128_u *)((void *)v1 + 448) = 0;
    *(uint128_u *)((void *)v1 + 464) = 0;
    *(uint128_u *)((void *)v1 + 480) = 0;
    *(uint128_u *)((void *)v1 + 496) = 0;
    *(uint128_u *)((void *)v1 + 512) = 0;
    *(uint128_u *)((void *)v1 + 528) = 0;
    *(uint128_u *)((void *)v1 + 544) = 0;
    return v1;
}
