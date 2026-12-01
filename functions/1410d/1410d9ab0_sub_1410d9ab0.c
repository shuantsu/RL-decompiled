/* sub_1410d9ab0 @ 0x1410d9ab0
 * 257 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9ae9 (indirect)
 *   0x1410d9b88 sub_1410db950
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f380 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410d9ab0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xf8_64, f0x144_32, f0x149_8, f0x1a4_32, f0x1ac_8 */

// 0x1410d9ab0 sub_1410d9ab0 (257 bytes)
// likely: the result (heuristic)
int32_t sub_1410d9ab0(struct class_141f3f330 *this)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v13;
    void *v3, *v7;
    uint64_t v4, v12;

    v1 = this->f0x1a4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = VCALL(v3, 1)(v3, (uint64_t)v1 * 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkHarmonizer\\AkHarmonizerFX.cpp", 178) /* likely */;
        this->f0xf8_64 = v4;
        if (v4 == 0) {
            return 52;
        }
        v5 = this->f0x1a4_32;
        if (v5 == 0) {
            v2 = v5;
        } else {
            v6 = 0;
            do {
                v7 = (void *)(v4 + (uint64_t)v6 * 24);
                if (v7 != NULL) {
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)(v7 + 8) = 0;
                    *(uint32_u *)(v7 + 16) = 0;
                    v4 = this->f0xf8_64;
                }
                v8 = this->f0x1a4_32;
                v9 = v6 + 1;
                v6 = v9;
            } while (v6 < v8);
            v2 = v8;
        }
    }
    if (this->f0x149_8 == 0 || this->f0x1ac_8 == 0) {
        return 1;
    }
    v10 = this->f0x144_32;
    if (v2 != 0) {
        v11 = 0;
        do {
            v12 = sub_1410db950(this->f0xf8_64 + (uint64_t)v11 * 24, this->f0x10_64, v10);
            if ((uint32_t)v12 != 1) {
                return v12;
            }
            v13 = v11 + 1;
            v11 = v13;
        } while (v11 < this->f0x1a4_32);
    }
    return 1;
}
