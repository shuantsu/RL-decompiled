/* sub_14111ed60 @ 0x14111ed60
 * 92 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ed79 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f42530 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSe..."
 * globals:
 *   0x141f424e8 g_141f424e8 stored
 * interface:
 *   signature: i64@rax sub_14111ed60(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_8, f0x30_32 */

// 0x14111ed60 sub_14111ed60 (92 bytes)
// likely: the result (heuristic)
struct class_141f424e8 *sub_14111ed60(void *a1)
{
    struct class_141f424e8 *v1;

    v1 = (struct class_141f424e8 *)VCALL(a1, 1)(a1, 64, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSend\\AudioLinkBusSend\\SoundEnginePlugin\\AudioLinkBusSendFX.cpp", 51) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x28_32 = 0x3f800000;
    v1->vt = (void *)&g_141f424e8;
    v1->f0x30_8 = 0;
    v1->f0x30_32 = v1->f0x30_32 & 0xff;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    return v1;
}
