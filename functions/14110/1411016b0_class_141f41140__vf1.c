/* class_141f41140::vf1 @ 0x1411016b0
 * name: class_141f41140::vf1 (vtable); C name class_141f41140__vf1
 * 649 bytes, 21 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141101724 (indirect)
 *   0x14110178b sub_1410dc8c0
 *   0x1411017ad (indirect)
 *   0x1411017d0 sub_1410dca90
 *   0x1411017ef (indirect)
 *   0x141101817 (indirect)
 *   0x141101829 sub_1410dc970
 *   0x141101840 (indirect)
 *   0x141101907 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41180 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f41140 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41140 vtable_141f41140 [code]
 * interface:
 *   signature: i32@rax class_141f41140__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x1c_8, f0x2c_32, f0x30_32, f0x40_64, f0x48_64, f0x50_64, f0x78_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64 */

struct s_1410dc970_0; /* likely: accessed elsewhere (types.h) */

// 0x1411016b0 class_141f41140__vf1 (649 bytes)
// likely: the result (heuristic)
int32_t class_141f41140__vf1(struct class_141f41140 *this, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v10, v14;
    uint8_t v3;
    void *v4, *v9, *v17;
    uint64_t v5, v6, v7, v8, v11, v13, v15, v18, v19, v20;
    struct s_1410dc970_0 *v12, *v16;

    v1 = a5;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)a3;
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)(a3 + 16);
    *(uint128_u *)&this->f0x30_32 = *(uint128_u *)(a3 + 32);
    if (a4 < 49) {
        return 31;
    }
    v2 = this->f0x2c_32;
    if (v2 == 0) {
        return 31;
    }
    v3 = this->f0x1c_8;
    v4 = a3 + 48;
    this->f0x78_64 = (uint64_t)v4;
    v5 = VCALL(a2, 1)(a2, (uint64_t)v3 << 3, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 85) /* likely */;
    this->f0x50_64 = v5;
    if (v5 == 0) {
        return 52;
    }
    *(ptr_u *)v5 = v4 + ((((uint64_t)v2 << 1) + 15) & 0xfffffffffffffff0);
    if (v3 >= 2) {
        v6 = 8;
        v7 = 0;
        v8 = (uint32_t)((uint64_t)v3 - 1);
        do {
            v9 = (void *)this->f0x50_64;
            v6 = v6 + 8;
            v7 = v7 + 8;
            *(uint64_u *)(v9 + v6 - 8) = *(uint64_u *)(v9 + v7 - 8) + ((uint64_t)this->f0x30_32 << 2);
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v10 = (uint32_t)sub_1410dc8c0(1, this->f0x14_32);
    if (v10 == 0) {
        v11 = this->f0x50_64;
        if (v11 == 0) {
            return 31;
        }
        VCALL(a2, 2)(a2, v11) /* likely */;
        this->f0x50_64 = 0;
        return 31;
    }
    v12 = (struct s_1410dc970_0 *)VCALL(a2, 1)(a2, v10, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 105) /* likely */;
    this->f0x40_64 = (uint64_t)v12;
    if (v12 == NULL) {
        return 52;
    }
    sub_1410dca90(v12, 1, this->f0x14_32, (uint8_t)v1);
    v13 = VCALL(a2, 1)(a2, (uint64_t)this->f0x14_32 << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 111) /* likely */;
    v14 = this->f0x14_32 >> 1;
    this->f0x88_64 = v13;
    v15 = VCALL(a2, 1)(a2, (uint64_t)(v14 + 1) << 3, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 112) /* likely */;
    v16 = (struct s_1410dc970_0 *)this->f0x40_64;
    this->f0x90_64 = v15;
    v17 = *(ptr_u *)a2;
    v18 = sub_1410dc970(v16);
    v19 = VTCALL(v17, 1)(a2, (uint32_t)v18, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\ConvolutionEngine\\AkHalfPrecisionConvolutionEngine.cpp", 113) /* likely */;
    v20 = this->f0x90_64;
    this->f0x48_64 = v19;
    if (v20 == 0 || this->f0x88_64 == 0 || v19 == 0) {
        return 52;
    }
    this->f0x98_64 = (uint64_t)sub_141103380;
    this->f0xa0_64 = (uint64_t)sub_141103110;
    this->f0xa8_64 = (uint64_t)sub_1411032c0;
    if ((uint8_t)(v1 & 0x60) == 96) {
        this->f0x98_64 = (uint64_t)sub_141103800;
        this->f0xa0_64 = (uint64_t)sub_1411035c0;
        this->f0xa8_64 = (uint64_t)sub_141103770;
    }
    if ((uint8_t)(v1 & 0xc0) == 192) {
        this->f0x98_64 = (uint64_t)sub_141103800;
        this->f0xa0_64 = (uint64_t)sub_141103960;
        this->f0xa8_64 = (uint64_t)sub_141103770;
    }
    return 1;
}
