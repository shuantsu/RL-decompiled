/* sub_141099710 @ 0x141099710
 * 262 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109971f sub_140fa1b30
 *   0x14109972e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141099742 class_141f21eb8::class_141f21eb8
 *   0x1410997a4 sub_140fdf520
 *   0x1410997cd (indirect)
 *   0x141099803 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f22fc0 g_141f22fc0 stored
 *   0x141f23270 g_141f23270 stored
 *   0x141f23298 g_141f23298 stored
 *   0x141f23338 g_141f23338 stored
 * interface:
 *   signature: i64@rax sub_141099710()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8, f0x128_64, f0x130_64, f0x138_32, f0x140_64, f0x148_64, f0x168_64, f0x170_8 */

// 0x141099710 sub_141099710 (262 bytes)
// likely: the result (heuristic)
void *sub_141099710(void)
{
    struct class_141f22fc0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140fa1b30(shadow_0);
    v1 = (struct class_141f22fc0 *)AK__MemoryMgr__Malloc(2, 376) /* likely */;
    if (v1 != NULL) {
        class_141f21eb8__ctor((struct class_141f21eb8 *)v1);
        v1->vt = (void *)&g_141f22fc0;
        v1->f0x130_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_141f17970;
        v1->class_141f1a638_base.vt = (void *)&g_141f23270;
        v1->class_141f1cf80_base.vt = (void *)&g_141f23298;
        v1->f0x128_64 = (uint64_t)&g_141f23338;
        v1->f0x138_32 = 0;
        v1->f0x140_64 = 0;
        v1->f0x148_64 = 0;
        sub_140fdf520((void *)v1 + 336);
        v1->f0x168_64 = 0;
        v1->f0x170_8 = 1;
        v2 = (uint64_t)v1->vt->vf15__purecall;
        if (v2 != (uint64_t)sub_140d2ace0) {
            v3 = (uint32_t)((fn_t)v2)(v1) /* likely */;
            if (v3 == 0 || v3 == 10) {
                v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
                v1->f0xcc_8 = v1->f0xcc_8 | 0x40;
                sub_140fa1ef0(shadow_0) /* likely */;
                return (void *)v1;
            }
        }
        v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
        v1->f0xcc_8 = v1->f0xcc_8;
    }
    sub_140fa1ef0(shadow_0) /* likely */;
    return (void *)v1;
}
