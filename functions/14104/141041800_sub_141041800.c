/* sub_141041800 @ 0x141041800
 * 94 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141041819 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f1d710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f1d6d8 g_141f1d6d8 stored
 * interface:
 *   signature: void sub_141041800(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d6d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x18_8 */

// 0x141041800 sub_141041800 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141041800(void *a1)
{
    struct class_141f1d6d8 *v1;
    uint128_t v2;
    uint8_t local_18[16];

    v1 = (struct class_141f1d6d8 *)VCALL(a1, 1)(a1, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkSinkPluginParams.cpp", 27) /* likely */;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_18 = 0x3102;
    *(uint32_u *)&local_18[8] = 0;
    *(uint16_u *)&local_18[12] = 0;
    v2 = *(uint128_u *)local_18;
    v1->f0x8_8 = 0;
    v1->vt = (void *)&g_141f1d6d8;
    *(uint128_u *)&v1->f0x8_8 = v2;
    v1->f0x18_8 = 0;
    return;
}
