/* sub_1410febd0 @ 0x1410febd0
 * 253 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fec20 (indirect)
 *   0x1410fec8b sub_1410db950
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410febd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb0_8, f0xb4_32, f0x118_64 */

// 0x1410febd0 sub_1410febd0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_1410febd0(struct class_141f40670 *this, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint32_t v7, v9;

    if (a2 == 0) {
        this->f0xb4_32 = 0;
    } else {
        v1 = this->f0xb0_8;
        v2 = (void *)this->f0x118_64;
        v3 = VCALL(v2, 1)(v2, (uint64_t)v1 * 24, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 394) /* likely */;
        this->f0x90_64 = v3;
        if (v3 == 0) {
            return 2;
        }
        if (v1 == 0) {
            this->f0xb4_32 = v1;
        } else {
            v4 = 0;
            v5 = v1;
            do {
                v6 = v4 + v3;
                if (v6 != 0) {
                    *(uint32_u *)v6 = 0;
                    *(uint64_u *)(v6 + 8) = 0;
                    *(uint32_u *)(v6 + 16) = 0;
                    v3 = this->f0x90_64;
                }
                v4 = v4 + 24;
                v5 = v5 - 1;
            } while (v5 != 0);
            this->f0xb4_32 = v1;
            v7 = 0;
            do {
                v8 = sub_1410db950(this->f0x90_64 + (uint64_t)v7 * 24, this->f0x118_64, a2);
                if ((uint32_t)v8 != 1) {
                    return v8;
                }
                v9 = v7 + 1;
                v7 = v9;
            } while (v7 < v1);
        }
    }
    return 1;
}
