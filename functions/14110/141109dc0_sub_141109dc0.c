/* sub_141109dc0 @ 0x141109dc0
 * 238 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141109e09 (indirect)
 *   0x141109e85 sub_1410db950
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f415b0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141109dc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x8d_8, f0xbc_32, f0xc4_32 */

// 0x141109dc0 sub_141109dc0 (238 bytes)
// likely: the result (heuristic)
int32_t sub_141109dc0(struct class_141f41560 *this)
{
    uint32_t v1, v4, v6, v7, v8, v10;
    void *v2, *v5;
    uint64_t v3, v9;

    v1 = this->f0xc4_32 >> 1;
    if (this->f0x8d_8 == 0) {
        return 1;
    }
    v2 = (void *)this->f0x10_64;
    v3 = VCALL(v2, 1)(v2, (uint64_t)this->f0xbc_32 * 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPitchShifter\\AkPitchShifterFX.cpp", 156) /* likely */;
    this->f0x58_64 = v3;
    if (v3 == 0) {
        return 52;
    }
    if (this->f0xbc_32 == 0) {
        return 1;
    }
    v4 = 0;
    do {
        v5 = (void *)(v3 + (uint64_t)v4 * 24);
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = 0;
            *(uint32_u *)(v5 + 16) = 0;
            v3 = this->f0x58_64;
        }
        v6 = this->f0xbc_32;
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 < v6);
    if (v6 != 0) {
        v8 = 0;
        do {
            v9 = sub_1410db950(this->f0x58_64 + (uint64_t)v8 * 24, this->f0x10_64, v1);
            if ((uint32_t)v9 != 1) {
                return v9;
            }
            v10 = v8 + 1;
            v8 = v10;
        } while (v8 < this->f0xbc_32);
    }
    return 1;
}
