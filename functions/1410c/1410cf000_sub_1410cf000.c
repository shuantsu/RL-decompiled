/* sub_1410cf000 @ 0x1410cf000
 * 103 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cf01b (indirect)
 *   0x1410cf034 sub_1410cee10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ec70 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3ec38 g_141f3ec38 stored
 * interface:
 *   signature: void sub_1410cf000(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ec38; /* likely: a class, its layout is in types.h; fields used here: f0x19_8, f0x2d_8, f0x41_8, f0x55_8, f0x69_8, f0x7d_8, f0x90_8 */

// 0x1410cf000 sub_1410cf000 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1410cf000(void *a1)
{
    struct class_141f3ec38 *v1;

    v1 = (struct class_141f3ec38 *)VCALL(a1, 1)(a1, 160, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGuitarDistortion\\AkGuitarDistortionFXParams.cpp", 18) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f3ec38;
    sub_1410cee10((void *)v1 + 8);
    v1->f0x19_8 = 1;
    v1->f0x2d_8 = 1;
    v1->f0x41_8 = 1;
    v1->f0x55_8 = 1;
    v1->f0x69_8 = 1;
    v1->f0x7d_8 = 1;
    v1->f0x90_8 = 1;
    return;
}
