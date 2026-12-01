/* class_141f41080::vf5 @ 0x141100e60
 * name: class_141f41080::vf5 (vtable); C name class_141f41080__vf5
 * 222 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100e78 sub_1411010c0
 *   0x141100e99 (indirect)
 *   0x141100eb6 memset (import)
 *   0x141100eee (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f410c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f41080 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f41080 vtable_141f41080 [code]
 * interface:
 *   signature: i32@rax class_141f41080__vf5(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f40670::vf6 at 0x1410fd900, through class_141f41080::vf5 (vf5__purecall)
 */
struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x34_16, f0x58_64, f0x64_32 */

// 0x141100e60 class_141f41080__vf5 (222 bytes)
// likely: the result (heuristic)
int32_t class_141f41080__vf5(struct class_141f41080 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    sub_1411010c0(this, a2);
    this->f0x64_32 = a3;
    v1 = VCALL(a2, 1)(a2, (uint64_t)a3 << 3, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkPartitionedConvolutionEngine.cpp", 228) /* likely */;
    this->f0x58_64 = v1;
    if (v1 == 0) {
        return 52;
    }
    memset(v1, 0, this->f0x64_32 << 3) /* likely */;
    if (this->f0x2c_32 != 0 && this->f0x64_32 != 0) {
        v2 = 0;
        do {
            v3 = VCALL(a2, 1)(a2, (this->f0x34_16 * this->f0x2c_32) << 3, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkPartitionedConvolutionEngine.cpp", 237) /* likely */;
            v4 = v2 << 3;
            *(uint64_u *)(v4 + this->f0x58_64) = v3;
            if (*(uint64_u *)(v4 + this->f0x58_64) == 0) {
                return 52;
            }
            v5 = (uint32_t)v2 + 1;
            v2 = v5;
        } while (v5 < this->f0x64_32);
    }
    return 1;
}
