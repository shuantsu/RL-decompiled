/* sub_1410fdfa0 @ 0x1410fdfa0
 * 610 bytes, 37 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fe19e (indirect)
 *   0x1410fe1d5 sub_1410fd310
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410fdfa0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x48_32, f0xb0_8, f0xb0_32, f0xc8_32, f0xd0_64, f0x118_64 */

// 0x1410fdfa0 sub_1410fdfa0 (610 bytes)
// likely: the result (heuristic)
int32_t sub_1410fdfa0(struct class_141f40670 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18;
    uint64_t v4, v9, v13, v19;
    void *v20, *v21;

    v1 = (a2 >> 8) & 0xf;
    v2 = (a3 >> 8) & 0xf;
    if (v2 != v1 && v2 != 0 && (uint8_t)a3 >= 2 && (uint8_t)a2 > 1) {
        return 78;
    }
    if (this->f0x48_32 == 1) {
        this->f0xb0_32 = a2;
        return 1;
    }
    if (v1 == 0) {
        return 78;
    }
    if (v2 == 0 && (uint8_t)a3 > 1) {
        return 78;
    }
    this->f0xb0_32 = a3;
    if (v1 == 1) {
        if ((uint8_t)(a3 - ((a3 >> 15) & 1)) == 1 && (uint8_t)a2 >= 2) {
            v3 = 0;
            v4 = 3;
            do {
                v5 = v3 + 1;
                v6 = (uint32_t)v4 & (uint32_t)(v4 - 1);
                v3 = v5;
                v4 = v6;
            } while (v6 != 0);
            this->f0xb0_8 = v5;
            this->f0xb0_32 = (uint32_t)(uint8_t)v5 | 0x3100;
            return 1;
        }
        v7 = (a2 >> 12) & (a3 >> 12);
        if (v7 == 0) {
            v8 = 0;
            v9 = 4;
            do {
                v10 = v8 + 1;
                v11 = (uint32_t)v9 & (uint32_t)(v9 - 1);
                v8 = v10;
                v9 = v11;
            } while (v11 != 0);
            this->f0xb0_8 = v10;
            this->f0xb0_32 = (uint32_t)(uint8_t)v10 | 0x4100;
            return 1;
        }
        v12 = 0;
        v13 = v7;
        do {
            v14 = v12 + 1;
            v15 = (uint32_t)v13 & (uint32_t)(v13 - 1);
            v12 = v14;
            v13 = v15;
        } while (v15 != 0);
        this->f0xb0_8 = v14;
        this->f0xb0_32 = (uint8_t)v14 | (v7 << 12) | 0x100;
        return 1;
    }
    if ((uint8_t)a3 != 1) {
        v16 = (uint8_t)a2 <= (uint8_t)a3 ? (uint32_t)(uint8_t)a2 : (uint32_t)(uint8_t)a3;
        this->f0xb0_8 = v16;
        v17 = (this->f0xb0_32 & 0xfffff2ff) | 0x200;
        v18 = v16;
    } else {
        this->f0xb0_8 = a2;
        v17 = this->f0xb0_32 & 0xfffff0ff;
        v18 = (uint8_t)a2;
    }
    this->f0xb0_32 = v17 & 0xfff;
    if (v18 == 4 || v18 == 1) {
        v19 = 4;
    } else if (v18 != 9) {
        if (v18 != 16) {
            return 78;
        }
        v19 = v18;
    } else {
        v19 = v18;
    }
    v20 = (void *)this->f0x118_64;
    v21 = (void *)VCALL(v20, 1)(v20, (((uint32_t)(v19 + 7) >> 3) * (uint32_t)v19) << 5, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 605) /* likely */;
    this->f0xd0_64 = (uint64_t)v21;
    if (v21 != NULL) {
        sub_1410fd310(this->f0x30_32, this->f0x34_32, (uint32_t)v19, v21);
        this->f0xc8_32 = v19;
        return 1;
    }
    return 2;
}
