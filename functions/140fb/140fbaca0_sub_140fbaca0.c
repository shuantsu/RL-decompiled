/* sub_140fbaca0 @ 0x140fbaca0
 * 362 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbacb0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbacc4 class_141f1b9b0::class_141f1b9b0
 *   0x140fbaddd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f17d80 g_141f17d80 stored
 *   0x141f18000 g_141f18000 stored
 *   0x141f18028 g_141f18028 stored
 * interface:
 *   signature: i64@rax sub_140fbaca0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x90_64, f0xcc_8, f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_64, f0x100_32, f0x104_8, f0x104_32, f0x108_32, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, … (28 in all) */

// 0x140fbaca0 sub_140fbaca0 (362 bytes)
// likely: the result (heuristic)
struct class_141f17d80 *sub_140fbaca0(void)
{
    struct class_141f17d80 *v1;
    uint8_t v2;

    v1 = (struct class_141f17d80 *)AK__MemoryMgr__Malloc(2, 400) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1b9b0__ctor((struct class_141f1b9b0 *)v1);
    v1->f0x108_32 = 0xc2c0999a;
    v1->f0x104_8 = 0;
    v1->f0x104_32 = v1->f0x104_32 & 0xff;
    v1->f0xd8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->vt = (void *)&g_141f17d80;
    v1->f0xf0_64 = 0;
    v1->f0xf8_64 = 0;
    v1->f0x100_32 = 0;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x128_64 = 0;
    v1->f0x130_64 = 0;
    v1->f0x138_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_64 = 0;
    v1->f0x158_64 = 0;
    v1->f0x160_64 = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = 0;
    v1->f0x178_64 = 0;
    v1->f0x180_64 = 0;
    v2 = v1->f0x18c_8;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->f0x188_32 = 0xffffffff;
    v1->f0x18c_8 = (v2 & 0xb0) | 0x30;
    v1->class_141f1a638_base.vt = (void *)&g_141f18000;
    v1->class_141f1cf80_base.vt = (void *)&g_141f18028;
    v1->f0x90_64 = v1->f0x90_64 | 0x3fff807ff1f00;
    v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
    v1->f0xcc_8 = v1->f0xcc_8 | 0x40;
    return v1;
}
