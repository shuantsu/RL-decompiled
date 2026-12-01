/* sub_1410d63b0 @ 0x1410d63b0
 * 142 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d63c9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3f190 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3f148 g_141f3f148 stored
 * interface:
 *   signature: i64@rax sub_1410d63b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0xb0_32, f0xb4_32 */

// 0x1410d63b0 sub_1410d63b0 (142 bytes)
// likely: the result (heuristic)
struct class_141f3f148 *sub_1410d63b0(void *a1)
{
    struct class_141f3f148 *v1;

    v1 = (struct class_141f3f148 *)VCALL(a1, 1)(a1, 192, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFlanger\\AkFlangerFX.cpp", 23) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0xb0_32 = 0xffffffff;
    v1->vt = (void *)&g_141f3f148;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0xb4_32 = 0;
    *(uint128_u *)((void *)v1 + 48) = 0;
    *(uint128_u *)((void *)v1 + 64) = 0;
    *(uint128_u *)((void *)v1 + 80) = 0;
    *(uint128_u *)((void *)v1 + 96) = 0;
    *(uint128_u *)((void *)v1 + 112) = 0;
    *(uint128_u *)((void *)v1 + 128) = 0;
    *(uint128_u *)((void *)v1 + 144) = 0;
    *(uint128_u *)((void *)v1 + 160) = 0;
    return v1;
}
