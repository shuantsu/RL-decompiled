/* class_141f41140::vf5 @ 0x141101940
 * name: class_141f41140::vf5 (vtable); C name class_141f41140__vf5
 * 340 bytes, 8 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141101958 sub_141101be0
 *   0x141101979 (indirect)
 *   0x141101996 memset (import)
 *   0x1411019c3 (indirect)
 *   0x1411019e5 memset (import)
 *   0x141101a0f (indirect)
 *   0x141101a53 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41180 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f41140 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f41140 vtable_141f41140 [code]
 * interface:
 *   signature: i32@rax class_141f41140__vf5(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x2c_32, f0x34_16, f0x58_64, f0x60_64, f0x70_32, f0x80_64 */

// 0x141101940 class_141f41140__vf5 (340 bytes)
// likely: the result (heuristic)
int32_t class_141f41140__vf5(struct class_141f41140 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    uint32_t v2, v7;

    sub_141101be0(this, a2);
    this->f0x70_32 = a3;
    v1 = VCALL(a2, 1)(a2, (uint64_t)a3 << 3, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 253) /* likely */;
    this->f0x58_64 = v1;
    if (v1 == 0) {
        return 52;
    }
    memset(v1, 0, this->f0x70_32 << 3) /* likely */;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = VCALL(a2, 1)(a2, (uint64_t)(v2 * this->f0x70_32) << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 259) /* likely */;
        this->f0x60_64 = v3;
        if (v3 == 0) {
            return 52;
        }
        memset(v3, 0, (this->f0x70_32 * this->f0x2c_32) << 2) /* likely */;
        if (this->f0x70_32 != 0) {
            v4 = 0;
            do {
                v5 = VCALL(a2, 1)(a2, (this->f0x34_16 * this->f0x2c_32) << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 266) /* likely */;
                v6 = v4 << 3;
                *(uint64_u *)(v6 + this->f0x58_64) = v5;
                if (*(uint64_u *)(v6 + this->f0x58_64) == 0) {
                    return 52;
                }
                v7 = (uint32_t)v4 + 1;
                v4 = v7;
            } while (v7 < this->f0x70_32);
        }
    }
    v8 = VCALL(a2, 1)(a2, (this->f0x10_16 * this->f0x70_32) << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 272) /* likely */;
    this->f0x80_64 = v8;
    return v8 == 0 ? (uint32_t)52 : 1;
}
