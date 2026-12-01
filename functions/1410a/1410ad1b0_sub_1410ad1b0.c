/* sub_1410ad1b0 @ 0x1410ad1b0
 * 100 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad1cb (indirect)
 *   0x1410ad200 sub_1410ae2b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f243e0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f24370 g_141f24370 stored
 * interface:
 *   signature: void sub_1410ad1b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_16, f0x30_64, f0x38_64 */

// 0x1410ad1b0 sub_1410ad1b0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1410ad1b0(void *a1)
{
    struct class_141f24370 *v1;

    v1 = (struct class_141f24370 *)VCALL(a1, 1)(a1, 1008, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Sources\\AkSynthOne\\AkSynthOne.cpp", 32) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x20_16 = 0xff00;
    v1->vt = (void *)&g_141f24370;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    sub_1410ae2b0((void *)v1 + 64);
    return;
}
